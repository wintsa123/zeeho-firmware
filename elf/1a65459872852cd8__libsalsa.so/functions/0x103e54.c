// 功能：功能未能确认；可见对 _snd_dev_get_device、snprintf 的调用。
// rea decompile_all
// name: snd_ctl_open
// address: 0x103e54
// body: available
// range: 0x103e54-0x10400f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_ctl_open(snd_ctl_t **ctlp,char *name,int mode)

{
  int iVar1;
  int __fd;
  int *piVar2;
  snd_ctl_t *psVar3;
  int mode_local;
  char *name_local;
  snd_ctl_t **ctlp_local;
  int ver;
  int card;
  char filename [33];
  snd_ctl_t *ctl;
  int fd;
  int err;
  int fmode;
  
  *ctlp = (snd_ctl_t *)0x0;
  iVar1 = _snd_dev_get_device(name,&card,(int *)0x0,(int *)0x0);
  if (-1 < iVar1) {
    snprintf(filename,0x21,"%s/controlC%d","/dev/snd",card);
    if ((mode & 4U) == 0) {
      fmode = 2;
    }
    else {
      fmode = 0;
    }
    if ((mode & 1U) != 0) {
      fmode = fmode | 0x800;
    }
    if ((mode & 2U) != 0) {
      fmode = fmode | 0x2000;
    }
    __fd = open(filename,fmode);
    if (__fd < 0) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
    else {
      iVar1 = ioctl(__fd,0x80045500,&ver);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        iVar1 = -*piVar2;
        close(__fd);
      }
      else {
        psVar3 = calloc(1,0x28);
        if (psVar3 == (snd_ctl_t *)0x0) {
          close(__fd);
          iVar1 = -0xc;
        }
        else {
          psVar3->card = card;
          psVar3->fd = __fd;
          psVar3->protocol = ver;
          (psVar3->pollfd).fd = __fd;
          (psVar3->pollfd).events = 0x29;
          *ctlp = psVar3;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}

