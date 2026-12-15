// 功能：功能未能确认；检查条件 param_3 == 0xc。
// rea decompile_all
// name: CRYPTO_gcm128_setiv
// address: 0x231af0
// body: available
// range: 0x231af0-0x231c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CRYPTO_gcm128_setiv(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  code *pcVar6;
  
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x2e] = 0;
  pcVar6 = (code *)param_1[0x2c];
  if (param_3 == 0xc) {
    uVar4 = 1;
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)((long)param_1 + 0xc) = 0x1000000;
  }
  else {
    param_1[8] = 0;
    param_1[9] = 0;
    for (uVar5 = param_3; 0xf < uVar5; uVar5 = uVar5 - 0x10) {
      lVar2 = 0;
      do {
        lVar3 = lVar2 + 1;
        *(byte *)((long)param_1 + lVar2 + 0x40) =
             *(byte *)((long)param_1 + lVar2 + 0x40) ^
             *(byte *)((long)param_2 + lVar2 + (param_3 - uVar5));
        lVar2 = lVar3;
      } while (lVar3 != 0x10);
      (*pcVar6)(param_1 + 8,param_1 + 0xc);
    }
    lVar2 = param_3 + (param_3 >> 4) * -0x10;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        lVar1 = lVar3 + 1;
        *(byte *)((long)param_1 + lVar3 + 0x40) =
             *(byte *)((long)param_1 + lVar3 + 0x40) ^
             *(byte *)((long)param_2 + lVar3 + (param_3 >> 4) * 0x10);
        lVar3 = lVar1;
      } while (lVar1 != lVar2);
      (*pcVar6)(param_1 + 8,param_1 + 0xc);
    }
    uVar5 = (param_3 << 3 & 0xff00ff00ff00ff00) >> 8 | (param_3 << 3 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    param_1[9] = param_1[9] ^ (uVar5 >> 0x20 | uVar5 << 0x20);
    (*pcVar6)(param_1 + 8,param_1 + 0xc);
    *param_1 = param_1[8];
    uVar4 = (*(uint *)((long)param_1 + 0x4c) & 0xff00ff00) >> 8 |
            (*(uint *)((long)param_1 + 0x4c) & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    param_1[1] = param_1[9];
  }
  param_1[8] = 0;
  param_1[9] = 0;
  (*(code *)param_1[0x2f])(param_1,param_1 + 4,param_1[0x30]);
  uVar4 = (uVar4 + 1 & 0xff00ff00) >> 8 | (uVar4 + 1 & 0xff00ff) << 8;
  *(uint *)((long)param_1 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
  return;
}

