// 功能：功能未能确认；可见对 CsrBtLeBrowserAppStartWriteValue、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00551008
// address: 0x551008
// body: available
// range: 0x551008-0x55118b inclusive
// range: 0x5512ac-0x5513cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00551008(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  char *__format;
  char *pcVar4;
  uint unaff_w19;
  undefined4 unaff_w20;
  undefined4 unaff_w21;
  long unaff_x29;
  
  if ((int)unaff_w19 < param_1) {
    if (*(char *)((&leBrowserAppInstData)[(int)unaff_w19] + 0x1a) != '\0') {
      uVar1 = CsrBtLeBrowserAppStartWriteValue
                        ((&leBrowserAppInstData)[(int)unaff_w19],unaff_w20,unaff_w21);
      return uVar1;
    }
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      *(undefined8 *)(unaff_x29 + 0xb0) = 0;
      *(undefined8 *)(unaff_x29 + 0xb8) = 0;
      *(undefined8 *)(unaff_x29 + 0xc0) = 0;
      *(undefined8 *)(unaff_x29 + 200) = 0;
      *(undefined8 *)(unaff_x29 + 0xd0) = 0;
      *(undefined8 *)(unaff_x29 + 0xd8) = 0;
      *(undefined8 *)(unaff_x29 + 0xe0) = 0;
      *(undefined8 *)(unaff_x29 + 0xe8) = 0;
      memset((void *)(unaff_x29 + 0xf0),0,0x200);
      gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
      localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
      snprintf((char *)(unaff_x29 + 0xb0),0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               *(int *)(unaff_x29 + 0x8c) + 0x76c,*(int *)(unaff_x29 + 0x88) + 1,
               *(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),*(int *)(unaff_x29 + 0x7c),
               *(int *)(unaff_x29 + 0x78),*(long *)(unaff_x29 + 0x70) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s %d not connected%s",(char *)(unaff_x29 + 0xb0),"goc Stack"
              ,"le_browser_write",unaff_w19,"\n");
      pcVar4 = "le_browser_write";
      __format = "[%s]: [E][%s] : %s %d not connected";
LAB_005513b4:
      snprintf((char *)(unaff_x29 + 0xf0),0x200,__format,unaff_x29 + 0xb0,"goc Stack",pcVar4,
               (ulong)unaff_w19);
      printf_file_limit_size((char *)(unaff_x29 + 0xf0));
      return 0;
    }
  }
  else {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      *(undefined8 *)(unaff_x29 + 0xb0) = 0;
      *(undefined8 *)(unaff_x29 + 0xb8) = 0;
      *(undefined8 *)(unaff_x29 + 0xc0) = 0;
      *(undefined8 *)(unaff_x29 + 200) = 0;
      *(undefined8 *)(unaff_x29 + 0xd0) = 0;
      *(undefined8 *)(unaff_x29 + 0xd8) = 0;
      *(undefined8 *)(unaff_x29 + 0xe0) = 0;
      *(undefined8 *)(unaff_x29 + 0xe8) = 0;
      memset((void *)(unaff_x29 + 0xf0),0,0x200);
      gettimeofday((timeval *)(unaff_x29 + 0x68),(__timezone_ptr_t)0x0);
      localtime_r((time_t *)(unaff_x29 + 0x68),(tm *)(unaff_x29 + 0x78));
      snprintf((char *)(unaff_x29 + 0xb0),0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               *(int *)(unaff_x29 + 0x8c) + 0x76c,*(int *)(unaff_x29 + 0x88) + 1,
               *(int *)(unaff_x29 + 0x84),*(int *)(unaff_x29 + 0x80),*(int *)(unaff_x29 + 0x7c),
               *(int *)(unaff_x29 + 0x78),*(long *)(unaff_x29 + 0x70) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s connection:%d error%s",(char *)(unaff_x29 + 0xb0),
              "goc Stack","le_browser_write",unaff_w19,"\n");
      pcVar4 = "le_browser_write";
      __format = "[%s]: [E][%s] : %s connection:%d error";
      goto LAB_005513b4;
    }
  }
  return 0;
}

