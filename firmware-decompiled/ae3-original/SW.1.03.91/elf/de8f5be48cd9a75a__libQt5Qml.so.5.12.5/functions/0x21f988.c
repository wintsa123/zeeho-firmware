// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0021f988
// address: 0x21f988
// body: available
// range: 0x21f988-0x21fb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0021f988(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  char local_29;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar5 = FUN_002183c0(param_2,local_10);
  puVar8 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar8 + 1;
  *puVar8 = uVar5;
  local_28 = puVar8;
  lVar6 = FUN_002127a0(&local_28);
  if (lVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar3 = FUN_0021e234(puVar8);
    if (param_4 != 0) {
      bVar2 = FUN_00218404(param_3);
      if (bVar2 != 0) {
        if (param_4 < 2) {
          local_18 = (undefined8 *)0x0;
        }
        else {
          local_18 = *(undefined8 **)(param_3 + 8);
        }
        FUN_00223590(&local_20,&local_10,&local_18);
        FUN_00223574(&local_18,&local_10);
        puVar8 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar8 + 3;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        uVar4 = (uint)bVar2;
        for (uVar9 = 0; puVar1 = local_28, uVar9 < uVar3 && uVar4 == 1; uVar9 = uVar9 + 1) {
          uVar5 = FUN_0022361c(local_28,uVar9,&local_29,0);
          *puVar8 = uVar5;
          uVar4 = (uint)bVar2;
          if (local_29 != '\0') {
            uVar5 = FUN_0022352c((double)uVar9);
            puVar8[1] = uVar5;
            puVar8[2] = *puVar1;
            uVar5 = FUN_00218594(param_3,local_20,puVar8,3);
            *local_18 = uVar5;
            uVar4 = FUN_0022350c(local_18);
            uVar4 = uVar4 & 0xff;
          }
        }
        uVar7 = (ulong)uVar4 | 0x3000000000000;
        goto LAB_0021fa18;
      }
    }
    uVar7 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
LAB_0021fa18:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar7;
}

