// 功能：功能未能确认；可见对 __ctype_b_loc、mixer_get_ctl_by_name 的调用。
// rea decompile_all
// name: tinymix_detail_control
// address: 0x401314
// body: available
// range: 0x401314-0x4015ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dfa981db7fe191520cf0e3b842feebb9e9ce1d5617ac74abb14043837bec9d3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tinymix_detail_control(mixer *mixer,char *control,int print_all)

{
  uint uVar1;
  mixer_ctl_type mVar2;
  int iVar3;
  uint uVar4;
  int param2;
  ushort **ppuVar5;
  char *pcVar6;
  undefined *puVar7;
  int print_all_local;
  char *control_local;
  mixer *mixer_local;
  int max;
  int min;
  int ret;
  uint num_values;
  mixer_ctl_type type;
  char *buf;
  uint i;
  mixer_ctl *ctl;
  
  buf = (char *)0x0;
  ppuVar5 = __ctype_b_loc();
  if (((*ppuVar5)[(byte)*control] & 0x800) == 0) {
    ctl = mixer_get_ctl_by_name(mixer,control);
  }
  else {
    uVar1 = atoi(control);
    ctl = mixer_get_ctl(mixer,uVar1);
  }
  if (ctl == (mixer_ctl *)0x0) {
    fwrite("Invalid mixer control\n",1,0x16,stderr);
    return;
  }
  mVar2 = mixer_ctl_get_type(ctl);
  uVar1 = mixer_ctl_get_num_values(ctl);
  if ((mVar2 == MIXER_CTL_TYPE_BYTE) && (uVar1 != 0)) {
    buf = calloc(1,(ulong)uVar1);
    if (buf == (char *)0x0) {
      fprintf(stderr,"Failed to alloc mem for bytes %u\n",uVar1);
      return;
    }
    iVar3 = mixer_ctl_get_array(ctl,buf,(ulong)uVar1);
    if (iVar3 < 0) {
      fwrite("Failed to mixer_ctl_get_array\n",1,0x1e,stderr);
      free(buf);
      return;
    }
  }
  if (print_all != 0) {
    pcVar6 = mixer_ctl_get_name(ctl);
    printf("%s:",pcVar6);
  }
  for (i = 0; i < uVar1; i = i + 1) {
    switch(mVar2) {
    case MIXER_CTL_TYPE_BOOL:
      iVar3 = mixer_ctl_get_value(ctl,i);
      if (iVar3 == 0) {
        puVar7 = &DAT_004065c8;
      }
      else {
        puVar7 = &DAT_004065c0;
      }
      printf(" %s",puVar7);
      break;
    case MIXER_CTL_TYPE_INT:
      uVar4 = mixer_ctl_get_value(ctl,i);
      printf(" %d",(ulong)uVar4);
      break;
    case MIXER_CTL_TYPE_ENUM:
      tinymix_print_enum(ctl,print_all);
      break;
    case MIXER_CTL_TYPE_BYTE:
      printf("%02x",(ulong)(byte)buf[i]);
      break;
    default:
      printf(" unknown");
    }
  }
  if ((print_all != 0) && (mVar2 == MIXER_CTL_TYPE_INT)) {
    iVar3 = mixer_ctl_get_range_min(ctl);
    param2 = mixer_ctl_get_range_max(ctl);
    printf(" (range %d->%d)",iVar3,param2);
  }
  free(buf);
  putchar(10);
  return;
}

