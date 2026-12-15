// 功能：功能未能确认；可见对 function、open 的调用。
// rea decompile_all
// name: FUN_001b529c
// address: 0x1b529c
// body: available
// range: 0x1b529c-0x1b529f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001b529c(char *param_1)

{
  int iVar1;
  size_t sVar2;
  long lVar3;
  int iStack_b4;
  void *pvStack_b0;
  long lStack_a8;
  function<void()> afStack_a0 [16];
  code *pcStack_90;
  code *pcStack_88;
  void **ppvStack_80;
  int *piStack_78;
  code *pcStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  __dev_t _Stack_58;
  size_t sStack_50;
  __blksize_t _Stack_48;
  __blkcnt_t _Stack_40;
  __time_t _Stack_38;
  long lStack_30;
  __time_t _Stack_28;
  long lStack_20;
  __time_t _Stack_18;
  long lStack_10;
  long lStack_8;
  
  piStack_78 = &iStack_b4;
  ppvStack_80 = &pvStack_b0;
  pvStack_b0 = (void *)0x0;
  iStack_b4 = -1;
  pcStack_70 = FUN_001b49f0;
  uStack_68._0_4_ = 0x1b4e10;
  uStack_68._4_4_ = 0;
  std::function<void()>::function(afStack_a0,(function *)&ppvStack_80);
  if (pcStack_70 != (code *)0x0) {
    (*pcStack_70)((stat *)&ppvStack_80,(stat *)&ppvStack_80,3);
  }
  ppvStack_80 = (void **)0x0;
  piStack_78 = (int *)0x0;
  pcStack_70 = (code *)0x0;
  uStack_68._0_4_ = 0;
  uStack_68._4_4_ = 0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  _Stack_58 = 0;
  sStack_50 = 0;
  _Stack_48 = 0;
  _Stack_40 = 0;
  _Stack_38 = 0;
  lStack_30 = 0;
  _Stack_28 = 0;
  lStack_20 = 0;
  _Stack_18 = 0;
  lStack_10 = 0;
  lStack_8 = 0;
  iStack_b4 = open(param_1,0);
  if (iStack_b4 < 1) {
    imux_log(6,"Failed to read plist at path \'%s\'",param_1);
  }
  else {
    iVar1 = __fxstat(0,iStack_b4,(stat *)&ppvStack_80);
    sVar2 = sStack_50;
    if (iVar1 == 0) {
      pvStack_b0 = malloc(sStack_50);
      if (pvStack_b0 == (void *)0x0) {
        imux_log(6,"line = %d occur error",0x37);
      }
      else {
        sVar2 = read(iStack_b4,pvStack_b0,sVar2);
        if (sStack_50 == sVar2) {
          lStack_a8 = 0;
          plist_from_memory(pvStack_b0);
          lVar3 = lStack_a8;
          if (lStack_a8 == 0) {
            imux_log(6,"failed to parse plist at path \'%s\'",param_1);
          }
          goto LAB_001b53a4;
        }
        imux_log(6,"line = %d occur error",0x39);
      }
    }
    else {
      imux_log(6,"line = %d occur error",0x35);
    }
  }
  lVar3 = 0;
LAB_001b53a4:
  if (pcStack_90 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*pcStack_88)(afStack_a0);
  if (pcStack_90 != (code *)0x0) {
    (*pcStack_90)(afStack_a0,afStack_a0,3);
  }
  return lVar3;
}

