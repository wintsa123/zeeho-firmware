// 功能：功能未能确认；可见对 add、L_mac 的调用。
// rea decompile_all
// name: d_gain2
// address: 0x109fc0
// body: available
// range: 0x109fc0-0x10a11b inclusive
// range: 0x10a120-0x10a34b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void d_gain2(short param_1,long param_2,short param_3,short *param_4,undefined2 *param_5,
            short param_6,short param_7,undefined2 *param_8,undefined2 *param_9,short *param_10,
            short *param_11)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  short local_6;
  undefined2 local_4;
  short local_2;
  
  if (param_6 == 0) {
    lVar11 = (long)param_1;
    lVar7 = add(lVar11,lVar11);
    *param_4 = *(short *)(t_qua_gain + lVar7 * 2);
    uVar10 = L_mac(0,0x28f6,0x10);
    if (0 < (long)param_3) {
      lVar7 = 0;
      do {
        uVar9 = (ulong)*(short *)(param_2 + lVar7 * 2);
        lVar7 = lVar7 + 1;
        uVar10 = L_mac(uVar10,uVar9,uVar9 & 0xffffffff);
      } while (param_3 != lVar7);
    }
    lVar7 = 0;
    Log2(uVar10,&local_6,&local_4);
    uVar10 = Mpy_32_16(local_6,local_4,0xffff9fac);
    uVar10 = L_mac(uVar10,0x3f09,0x40);
    uVar10 = L_shl(uVar10,10);
    do {
      puVar1 = param_8 + lVar7;
      puVar2 = &DAT_0011eaa0 + lVar7;
      lVar7 = lVar7 + 1;
      uVar10 = L_mac(uVar10,*puVar2,*puVar1);
    } while (lVar7 != 4);
    uVar10 = extract_h();
    uVar10 = L_mult(uVar10,0x153f);
    uVar10 = L_shr(uVar10,8);
    L_Extract(uVar10,&local_2,&local_4);
    Pow2(0xe,local_4);
    uVar6 = extract_l();
    uVar10 = add(lVar11,lVar11);
    lVar7 = add(uVar10,1);
    uVar10 = L_mult(*(undefined2 *)(t_qua_gain + lVar7 * 2),uVar6);
    uVar6 = sub(10,(long)local_2);
    L_shr(uVar10,uVar6);
    uVar4 = extract_h();
    *param_5 = uVar4;
    param_8[3] = param_8[2];
    param_8[2] = param_8[1];
    param_8[1] = *param_8;
    uVar10 = add(lVar11,lVar11);
    lVar7 = add(uVar10,1);
    uVar10 = L_deposit_l(*(undefined2 *)(t_qua_gain + lVar7 * 2));
    Log2(uVar10,&local_6,&local_4);
    local_6 = sub((long)local_6,0xc);
    uVar10 = Mpy_32_16((int)local_6,local_4,0x6054);
    L_shr(uVar10,3);
    uVar4 = extract_l();
    *param_8 = uVar4;
    *param_10 = *param_4;
    *param_9 = *param_5;
    return;
  }
  if (param_6 == 1) {
    if (param_7 == 0) {
      lVar7 = add((long)param_1);
      uVar10 = sub((long)*(short *)(t_qua_gain + lVar7 * 2),(long)*param_10);
      sVar3 = mult(uVar10,0x2aab);
      *param_11 = sVar3;
    }
    else {
      sVar3 = *param_11;
    }
    sVar3 = add((long)*param_10,(long)sVar3);
    *param_10 = sVar3;
    *param_4 = sVar3;
    lVar7 = sub((long)sVar3,0x4000);
    if (0 < lVar7) {
      *param_4 = 0x4000;
    }
  }
  else {
    sVar3 = mult(*param_10,0x7333);
    *param_10 = sVar3;
    lVar7 = sub((long)sVar3,0x4000);
    if (lVar7 < 1) {
      *param_4 = *param_10;
    }
    else {
      *param_10 = 0x4000;
      *param_4 = 0x4000;
    }
  }
  uVar10 = 0;
  lVar7 = 0;
  uVar4 = mult(*param_9,0x6666);
  *param_9 = uVar4;
  *param_5 = uVar4;
  do {
    puVar1 = param_8 + lVar7;
    lVar7 = lVar7 + 1;
    uVar8 = L_deposit_l(*puVar1);
    uVar10 = L_add(uVar10,uVar8);
  } while (lVar7 != 4);
  L_shr(uVar10,2);
  uVar10 = extract_l();
  sVar3 = mult(uVar10,0x6666);
  uVar5 = sub((long)sVar3,0xb33);
  uVar4 = *param_8;
  param_8[3] = param_8[2];
  *param_8 = uVar5;
  param_8[2] = param_8[1];
  param_8[1] = uVar4;
  return;
}

