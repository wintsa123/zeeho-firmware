// 功能：功能未能确认；可见对 L_sub、L_Extract 的调用。
// rea decompile_all
// name: isp2aw
// address: 0x108f50
// body: available
// range: 0x108f50-0x1090e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void isp2aw(long param_1,undefined2 *param_2)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined8 local_88 [17];
  
  puVar1 = local_88 + 8;
  FUN_00108e48(param_1,puVar1,8);
  FUN_00108e48(param_1 + 2,local_88,7);
  puVar4 = local_88 + 7;
  do {
    uVar3 = L_sub(*puVar4,puVar4[-2]);
    puVar5 = puVar4 + -1;
    *puVar4 = uVar3;
    puVar4 = puVar5;
  } while (puVar5 != local_88 + 1);
  lVar6 = 0;
  do {
    L_Extract(puVar1[lVar6],&local_8c,&local_8a);
    uVar3 = Mpy_32_16(local_8c,local_8a,*(undefined2 *)(param_1 + 0x1e));
    uVar3 = L_add(puVar1[lVar6],uVar3);
    puVar1[lVar6] = uVar3;
    L_Extract(local_88[lVar6],&local_8c,&local_8a);
    uVar3 = Mpy_32_16(local_8c,local_8a,*(undefined2 *)(param_1 + 0x1e));
    uVar3 = L_sub(local_88[lVar6],uVar3);
    local_88[lVar6] = uVar3;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 8);
  lVar7 = 0xf;
  lVar6 = 1;
  *param_2 = 0x1000;
  do {
    uVar3 = L_add(puVar1[lVar6],local_88[lVar6]);
    L_shr_r(uVar3,0xc);
    uVar2 = extract_l();
    param_2[lVar6] = uVar2;
    puVar4 = local_88 + lVar6;
    puVar5 = puVar1 + lVar6;
    lVar6 = lVar6 + 1;
    uVar3 = L_sub(*puVar5,*puVar4);
    L_shr_r(uVar3,0xc);
    uVar2 = extract_l();
    param_2[lVar7] = uVar2;
    lVar7 = lVar7 + -1;
  } while (lVar6 != 9);
  L_Extract(local_88[0x10],&local_8c,&local_8a);
  uVar3 = Mpy_32_16(local_8c,local_8a,*(undefined2 *)(param_1 + 0x1e));
  uVar3 = L_add(local_88[0x10],uVar3);
  L_shr_r(uVar3,0xc);
  uVar2 = extract_l();
  param_2[8] = uVar2;
  uVar2 = shr(*(undefined2 *)(param_1 + 0x1e),3);
  param_2[0x10] = uVar2;
  return;
}

