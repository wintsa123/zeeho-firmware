// 功能：功能未能确认；可见对 L_sub、L_Extract 的调用。
// rea decompile_all
// name: isp2a
// address: 0x10b608
// body: available
// range: 0x10b608-0x10b7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void isp2a(long param_1,undefined2 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined8 local_58 [5];
  undefined8 local_30 [5];
  undefined8 local_8;
  
  lVar6 = 2;
  FUN_0010b4f8(param_1,local_30,5);
  lVar5 = 4;
  FUN_0010b4f8(param_1 + 2,local_58,4);
  do {
    puVar1 = local_58 + lVar6;
    lVar6 = lVar6 + -1;
    uVar4 = L_sub(local_58[lVar5],*puVar1);
    local_58[lVar5] = uVar4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 1);
  lVar5 = 0;
  do {
    L_Extract(local_30[lVar5],&local_5c,&local_5a);
    uVar4 = Mpy_32_16(local_5c,local_5a,*(undefined2 *)(param_1 + 0x12));
    uVar4 = L_add(local_30[lVar5],uVar4);
    local_30[lVar5] = uVar4;
    L_Extract(local_58[lVar5],&local_5c,&local_5a);
    uVar4 = Mpy_32_16(local_5c,local_5a,*(undefined2 *)(param_1 + 0x12));
    uVar4 = L_sub(local_58[lVar5],uVar4);
    local_58[lVar5] = uVar4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 5);
  lVar6 = 9;
  *param_2 = 0x1000;
  lVar5 = 1;
  do {
    uVar4 = L_add(local_30[lVar5],local_58[lVar5]);
    L_shr_r(uVar4,0xd);
    uVar3 = extract_l();
    param_2[lVar5] = uVar3;
    puVar1 = local_58 + lVar5;
    puVar2 = local_30 + lVar5;
    lVar5 = lVar5 + 1;
    uVar4 = L_sub(*puVar2,*puVar1);
    L_shr_r(uVar4,0xd);
    uVar3 = extract_l();
    param_2[lVar6] = uVar3;
    lVar6 = lVar6 + -1;
  } while (lVar5 != 5);
  L_Extract(local_8,&local_5c,&local_5a);
  uVar4 = Mpy_32_16(local_5c,local_5a,*(undefined2 *)(param_1 + 0x12));
  uVar4 = L_add(local_8,uVar4);
  L_shr_r(uVar4,0xd);
  uVar3 = extract_l();
  param_2[5] = uVar3;
  uVar3 = shr(*(undefined2 *)(param_1 + 0x12),3);
  param_2[10] = uVar3;
  return;
}

