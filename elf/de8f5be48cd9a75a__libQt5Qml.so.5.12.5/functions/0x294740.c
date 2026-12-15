// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_00294740
// address: 0x294740
// body: available
// range: 0x294740-0x2948db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00294740(long param_1,ulong param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  char cVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
LAB_00294778:
  lVar2 = param_2 - param_1;
  if (0x80 < lVar2) {
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_0028c40c(param_1,param_1 + 8U,param_1 + (lVar2 >> 4) * 8,param_2 - 8,param_4,param_5);
      uVar4 = param_1 + 8U;
      uVar5 = param_2;
      local_10 = param_4;
      uStack_8 = param_5;
      do {
        cVar1 = FUN_0028c3a0(&local_10,uVar4,param_1);
        if (cVar1 == '\0') {
          do {
            uVar5 = uVar5 - 8;
            cVar1 = FUN_0028c3a0(&local_10,param_1,uVar5);
          } while (cVar1 != '\0');
          if (uVar5 <= uVar4) goto code_r0x0029488c;
          std::
          iter_swap<__gnu_cxx::__normal_iterator<QUrl*,std::vector<QUrl,std::allocator<QUrl>>>,__gnu_cxx::__normal_iterator<QUrl*,std::vector<QUrl,std::allocator<QUrl>>>>
                    (uVar4,uVar5);
        }
        uVar4 = uVar4 + 8;
      } while( true );
    }
    lVar3 = (lVar2 >> 3) + -2 >> 1;
    local_20 = param_4;
    uStack_18 = param_5;
    while( true ) {
      uStack_28 = *(undefined8 *)(param_1 + lVar3 * 8);
      *(undefined8 *)(param_1 + lVar3 * 8) = 0;
      local_30 = 0;
      FUN_00294538(param_1,lVar3,lVar2 >> 3,(QUrl *)&uStack_28,param_4,param_5);
      QUrl::~QUrl((QUrl *)&uStack_28);
      if (lVar3 == 0) break;
      lVar3 = lVar3 + -1;
      QUrl::~QUrl((QUrl *)&local_30);
    }
    QUrl::~QUrl((QUrl *)&local_30);
    while (lVar2 = param_2 - param_1, param_2 = param_2 - 8, 8 < lVar2) {
      FUN_002946e4(param_1,param_2,param_2,&local_20);
    }
  }
  return;
code_r0x0029488c:
  FUN_00294740(uVar4,param_2,param_3,param_4,param_5);
  param_2 = uVar4;
  goto LAB_00294778;
}

