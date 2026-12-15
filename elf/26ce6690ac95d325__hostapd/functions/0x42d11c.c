// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042d11c
// address: 0x42d11c
// body: available
// range: 0x42d11c-0x42d513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042d11c(undefined8 param_1,ulong param_2,undefined8 *param_3,undefined8 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined8 param_7,void *param_8,
            undefined8 *param_9,uint param_10,undefined4 param_11)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x1;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_190;
  char *local_188;
  undefined8 *local_180;
  undefined8 *puStack_178;
  undefined4 *local_170;
  undefined4 *puStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined2 local_f0;
  undefined2 uStack_ee;
  undefined2 uStack_ec;
  undefined2 local_ea;
  undefined2 uStack_e8;
  undefined2 uStack_e6;
  undefined1 auStack_e0 [224];
  
  pcVar1 = "SHA384";
  if ((param_10 & 0x12a0000) == 0) {
    pcVar1 = "SHA256";
  }
  FUN_00427ff0(2,"FT: Derive PTK using KDF-%s",pcVar1);
  FUN_004280bc(2,"FT: PMK-R1",param_1,param_2);
  FUN_00428090(2,"FT: SNonce",param_3,0x20);
  FUN_00428090(2,"FT: ANonce",param_4,0x20);
  FUN_00427ff0(2,"FT: BSSID=%02x:%02x:%02x:%02x:%02x:%02x STA-ADDR=%02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)param_6,*(undefined1 *)((long)param_6 + 1),
               *(undefined1 *)((long)param_6 + 2),*(undefined1 *)((long)param_6 + 3),
               *(undefined1 *)(param_6 + 1),*(undefined1 *)((long)param_6 + 5),
               *(undefined1 *)param_5,*(undefined1 *)((long)param_5 + 1),
               *(undefined1 *)((long)param_5 + 2),*(undefined1 *)((long)param_5 + 3),
               *(undefined1 *)(param_5 + 1),*(undefined1 *)((long)param_5 + 5));
  local_130 = *param_3;
  uStack_128 = param_3[1];
  local_120 = param_3[2];
  uStack_118 = param_3[3];
  local_110 = *param_4;
  uStack_108 = param_4[1];
  local_100 = param_4[2];
  uStack_f8 = param_4[3];
  local_f0 = (undefined2)*param_6;
  uStack_ee = (undefined2)*(undefined4 *)((long)param_6 + 2);
  uStack_ec = (undefined2)((uint)*(undefined4 *)((long)param_6 + 2) >> 0x10);
  local_ea = (undefined2)*param_5;
  uStack_e8 = (undefined2)*(undefined4 *)((long)param_5 + 2);
  uStack_e6 = (undefined2)((uint)*(undefined4 *)((long)param_5 + 2) >> 0x10);
  uVar3 = FUN_0042ba48(param_10,0x20);
  *(ulong *)((long)param_8 + 0xe0) = uVar3 & 0xffffffff;
  if (param_10 == 0x100000) {
    uVar7 = 0x10;
  }
  else {
    uVar7 = 0x18;
    if (param_10 != 0x200000) {
      uVar7 = 0;
    }
  }
  uVar8 = (ulong)uVar7;
  *(ulong *)((long)param_8 + 0xf8) = uVar8;
  uVar4 = FUN_0042b7a8(param_10,0x20);
  *(ulong *)((long)param_8 + 0xe8) = uVar4 & 0xffffffff;
  lVar6 = uVar8 + (uVar4 & 0xffffffff);
  if (param_10 == 0x100000) {
    lVar5 = 0x10;
  }
  else {
    lVar5 = (ulong)(param_10 == 0x200000) << 5;
  }
  *(long *)((long)param_8 + 0x100) = lVar5;
  iVar2 = FUN_0042cd58(param_11,lVar5,lVar6);
  *(long *)((long)param_8 + 0xf0) = (long)iVar2;
  lVar6 = extraout_x1 + iVar2 + lVar6 + (uVar3 & 0xffffffff);
  if ((param_10 & 0x12a0000) == 0) {
    if (param_2 != 0x20) {
      FUN_00427ff0(5,"FT: Unexpected PMK-R1 length %d (expected %d)",param_2 & 0xffffffff,0x20);
      return 0xffffffff;
    }
    iVar2 = FUN_0045c44c(param_1,0x20,"FT-PTK",&local_130,0x4c,auStack_e0,lVar6);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  FUN_004280bc(2,"FT: PTK",auStack_e0,lVar6);
  FUN_00428090(2,"FT: PMKR1Name",param_7,0x10);
  local_160 = 0x10;
  local_188 = "FT-PTKN";
  local_158 = 7;
  local_150 = 0x20;
  uStack_148 = 0x20;
  local_140 = 6;
  uStack_138 = 6;
  local_190 = param_7;
  local_180 = param_3;
  puStack_178 = param_4;
  local_170 = param_6;
  puStack_168 = param_5;
  iVar2 = FUN_0045a23c(6,&local_190,&local_160,&local_1b0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  *param_9 = local_1b0;
  param_9[1] = uStack_1a8;
  memcpy(param_8,auStack_e0,*(size_t *)((long)param_8 + 0xe0));
  lVar6 = *(long *)((long)param_8 + 0xe0);
  memcpy((void *)((long)param_8 + 0x20),auStack_e0 + lVar6,*(size_t *)((long)param_8 + 0xe8));
  lVar6 = lVar6 + *(long *)((long)param_8 + 0xe8);
  memcpy((void *)((long)param_8 + 0x60),auStack_e0 + lVar6,*(size_t *)((long)param_8 + 0xf0));
  memcpy((void *)((long)param_8 + 0x80),auStack_e0 + lVar6 + *(long *)((long)param_8 + 0xf0),
         *(size_t *)((long)param_8 + 0xf8));
  memcpy((void *)((long)param_8 + 0xa0),auStack_e0 + *(long *)((long)param_8 + 0xf8),
         *(size_t *)((long)param_8 + 0x100));
  FUN_004280bc(2,"FT: KCK",param_8,*(undefined8 *)((long)param_8 + 0xe0));
  FUN_004280bc(2,"FT: KEK",(void *)((long)param_8 + 0x20),*(undefined8 *)((long)param_8 + 0xe8));
  if (*(long *)((long)param_8 + 0xf8) != 0) {
    FUN_004280bc(2,"FT: KCK2",(void *)((long)param_8 + 0x80));
  }
  if (*(long *)((long)param_8 + 0x100) != 0) {
    FUN_004280bc(2,"FT: KEK2",(void *)((long)param_8 + 0xa0));
  }
  FUN_004280bc(2,"FT: TK",(void *)((long)param_8 + 0x60),*(undefined8 *)((long)param_8 + 0xf0));
  FUN_00428090(2,"FT: PTKName",param_9,0x10);
  return 0;
}

