// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CRYPTO_ocb128_setiv
// address: 0x2335f8
// body: available
// range: 0x2335f8-0x23374b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_ocb128_setiv(undefined8 *param_1,void *param_2,size_t param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulong uStack_30;
  byte local_28;
  undefined7 uStack_27;
  undefined1 uStack_20;
  undefined4 local_1f;
  undefined2 local_1b;
  byte local_19;
  undefined8 local_18;
  undefined8 uStack_10;
  byte abStack_8 [8];
  
  if ((0xe < param_3 - 1) || (0xf < param_4 - 1U)) {
    return 0xffffffff;
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  local_28 = (byte)(((uint)param_4 & 0xf) << 4);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uStack_27 = 0;
  uStack_20 = 0;
  local_1f = 0;
  local_1b = 0;
  local_19 = 0;
  memcpy(abStack_8 + (-0x10 - param_3),param_2,param_3);
  pcVar5 = (code *)*param_1;
  abStack_8[-param_3 + -0x11] = abStack_8[-param_3 + -0x11] | 1;
  local_38 = CONCAT71(uStack_27,local_28);
  uStack_30 = CONCAT17(local_19,CONCAT25(local_1b,CONCAT41(local_1f,uStack_20))) &
              0xc0ffffffffffffff;
  (*pcVar5)(&local_38,&local_48,param_1[2]);
  puVar8 = &local_18;
  local_18 = local_48;
  uStack_10 = uStack_40;
  FUN_00233198(&local_48,(long)&local_48 + 1,8,abStack_8);
  uVar7 = 0;
  uVar6 = (ulong)(local_19 >> 3) & 7;
  uVar2 = 8 - (local_19 & 7);
  lVar4 = 0xf;
  do {
    bVar1 = *(byte *)((long)puVar8 + lVar4 + uVar6);
    *(byte *)((long)param_1 + lVar4 + 0x90) = bVar1 << (ulong)(local_19 & 7) | (byte)uVar7;
    bVar3 = lVar4 != 0;
    uVar7 = (int)(uint)bVar1 >> (uVar2 & 0x1f) & 0xff;
    lVar4 = lVar4 + -1;
  } while (bVar3);
  *(byte *)((long)param_1 + 0x9f) =
       (byte)((int)(0xff << (ulong)(uVar2 & 0x1f) & (uint)abStack_8[uVar6]) >> (uVar2 & 0x1f)) |
       *(byte *)((long)param_1 + 0x9f);
  return 1;
}

