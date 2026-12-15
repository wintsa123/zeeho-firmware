// 功能：功能未能确认；函数体调用了 FUN_0035e96c。
// rea decompile_all
// name: FUN_0035eadc
// address: 0x35eadc
// body: available
// range: 0x35eadc-0x35ec5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035eadc(long param_1,long param_2,ulong param_3,undefined8 *param_4,code *param_5)

{
  undefined8 uVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  code *local_28 [2];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar7 = param_2;
  local_28[0] = param_5;
  while (pcVar2 = local_28[0], lVar7 < (long)(param_3 - 1) / 2) {
    puVar6 = (undefined8 *)(param_1 + lVar7 * 0x14);
    lVar4 = (lVar7 + 1) * 0x28;
    cVar3 = FUN_0035e96c(local_28,param_1 + lVar4,param_1 + lVar4 + -0x14);
    lVar7 = (lVar7 + 1) * 2 - (ulong)(cVar3 != '\0');
    puVar5 = (undefined8 *)(param_1 + lVar7 * 0x14);
    uVar1 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar1;
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar5 + 2);
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar7)) {
    puVar5 = (undefined8 *)(param_1 + lVar7 * 0x14);
    lVar4 = param_1 + (lVar7 + 1) * 0x28;
    uVar1 = *(undefined8 *)(lVar4 + -0xc);
    *puVar5 = *(undefined8 *)(lVar4 + -0x14);
    puVar5[1] = uVar1;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(lVar4 + -4);
    lVar7 = (lVar7 + 1) * 2 + -1;
  }
  local_18 = *param_4;
  uStack_10 = param_4[1];
  local_8 = *(undefined4 *)(param_4 + 2);
  while( true ) {
    lVar4 = (lVar7 + -1) / 2;
    puVar5 = (undefined8 *)(param_1 + lVar7 * 0x14);
    if (lVar7 <= param_2) break;
    puVar6 = (undefined8 *)(param_1 + lVar4 * 0x14);
    cVar3 = (*pcVar2)(puVar6,&local_18);
    if (cVar3 == '\0') break;
    uVar1 = puVar6[1];
    *puVar5 = *puVar6;
    puVar5[1] = uVar1;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar6 + 2);
    lVar7 = lVar4;
  }
  *puVar5 = local_18;
  puVar5[1] = uStack_10;
  *(undefined4 *)(puVar5 + 2) = local_8;
  return;
}

