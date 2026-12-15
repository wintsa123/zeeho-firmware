// 功能：功能未能确认；可见对 snprintf、open 的调用。
// rea decompile_all
// name: mixer_open
// address: 0x401d40
// body: available
// range: 0x401d40-0x402017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9033250fbc99593defe805497cb2704fbfea35973b0eb00222fb75f6bac72aa2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


mixer * mixer_open(uint card)

{
  int __fd;
  int iVar1;
  mixer_ctl *pmVar2;
  snd_ctl_elem_info *psVar3;
  uint card_local;
  char fn [256];
  snd_ctl_elem_list elist;
  mixer_ctl *ctl;
  int fd;
  uint n;
  mixer *mixer;
  snd_ctl_elem_id *eid;
  
  eid = (snd_ctl_elem_id *)0x0;
  mixer = (mixer *)0x0;
  snprintf(fn,0x100,"/dev/snd/controlC%u",card);
  __fd = open(fn,2);
  if (-1 < __fd) {
    memset(&elist,0,0x50);
    iVar1 = ioctl(__fd,0xc0505510,&elist);
    if ((-1 < iVar1) && (mixer = calloc(1,0x198), mixer != (mixer *)0x0)) {
      pmVar2 = calloc((ulong)elist.count,0x20);
      mixer->ctl = pmVar2;
      psVar3 = calloc((ulong)elist.count,0x110);
      mixer->elem_info = psVar3;
      if ((mixer->ctl != (mixer_ctl *)0x0) &&
         (((mixer->elem_info != (snd_ctl_elem_info *)0x0 &&
           (iVar1 = ioctl(__fd,0x81785501,&mixer->card_info), -1 < iVar1)) &&
          (eid = calloc((ulong)elist.count,0x40), eid != (snd_ctl_elem_id *)0x0)))) {
        mixer->count = elist.count;
        mixer->fd = __fd;
        elist.space = mixer->count;
        elist.pids = eid;
        iVar1 = ioctl(__fd,0xc0505510,&elist);
        if (-1 < iVar1) {
          for (n = 0; n < mixer->count; n = n + 1) {
            pmVar2 = mixer->ctl + n;
            pmVar2->mixer = mixer;
            pmVar2->info = mixer->elem_info + n;
            (pmVar2->info->id).numid = eid[n].numid;
            strncpy((char *)(pmVar2->info->id).name,(char *)eid[n].name,0x2c);
            (pmVar2->info->id).name[0x2b] = '\0';
          }
          free(eid);
          return mixer;
        }
      }
    }
    if (eid != (snd_ctl_elem_id *)0x0) {
      free(eid);
    }
    if (mixer == (mixer *)0x0) {
      if (-1 < __fd) {
        close(__fd);
      }
    }
    else {
      mixer_close(mixer);
    }
  }
  return (mixer *)0x0;
}

