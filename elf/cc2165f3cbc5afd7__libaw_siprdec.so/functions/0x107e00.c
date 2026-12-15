// 功能：功能未能确认；可见对 L_Extract、Mpy_32_16 的调用。
// rea decompile_all
// name: d_gain_code
// address: 0x107e00
// body: available
// range: 0x107e00-0x107fb3 inclusive
// range: 0x107fb8-0x10802f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void d_gain_code(short param_1,long param_2,short param_3,undefined8 *param_4,undefined8 *param_5,
                short *param_6,short param_7)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  double __x;
  short local_4;
  undefined2 local_2;
  
  if (param_7 != 0) {
    L_Extract(*param_5,&local_4,&local_2);
    uVar4 = Mpy_32_16(local_4,local_2,0x6666);
    sVar1 = param_6[1];
    sVar2 = *param_6;
    *param_5 = uVar4;
    *param_4 = uVar4;
    uVar4 = add((long)sVar2,(long)sVar1);
    uVar4 = shr(uVar4,1);
    lVar7 = sub(uVar4,0x1000);
    if (lVar7 < -0x3800) {
      lVar7 = -0x3800;
    }
    param_6[1] = *param_6;
    *param_6 = (short)lVar7;
    return;
  }
  uVar4 = 0;
  lVar7 = 0;
  if (0 < (long)param_3) {
    do {
      uVar6 = (ulong)*(short *)(param_2 + lVar7 * 2);
      lVar7 = lVar7 + 1;
      uVar4 = L_mac(uVar4,uVar6,uVar6 & 0xffffffff);
    } while (lVar7 != param_3);
  }
  Log2(uVar4,&local_4,&local_2);
  uVar4 = Mpy_32_16(local_4,local_2,0x6054);
  uVar4 = L_msu(uVar4,0x5e4a,0x20);
  uVar4 = L_shl(uVar4,10);
  uVar4 = L_msu(uVar4,0x2600,0x4000);
  uVar4 = L_msu(uVar4,0x199a,*param_6);
  L_msu(uVar4,0x1333,param_6[1]);
  __x = (double)L_negate();
  round(__x);
  uVar4 = L_mult();
  uVar4 = L_shr(uVar4,8);
  L_Extract(uVar4,&local_4,&local_2);
  Pow2(0xe,local_2);
  uVar3 = extract_l();
  uVar4 = sub((long)local_4,0xe);
  sVar1 = *(short *)(&DAT_0010c900 + (long)(int)param_1 * 2);
  uVar5 = L_mult((int)sVar1,uVar3);
  uVar3 = add(uVar4,4);
  uVar4 = L_shl(uVar5,uVar3);
  *param_4 = uVar4;
  uVar4 = L_deposit_l((int)sVar1);
  Log2(uVar4,&local_4,&local_2);
  local_4 = sub((long)local_4,0xb);
  uVar4 = Mpy_32_16((int)local_4,local_2,0x6054);
  L_shr(uVar4,3);
  sVar2 = extract_l();
  sVar1 = *param_6;
  uVar4 = *param_4;
  *param_6 = sVar2;
  param_6[1] = sVar1;
  *param_5 = uVar4;
  return;
}

