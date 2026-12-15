// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0042e91c
// address: 0x42e91c
// body: available
// range: 0x42e91c-0x42edbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042e91c(long param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined2 local_5b0;
  undefined1 local_5ae;
  undefined1 local_5ad;
  undefined1 local_5ac;
  undefined1 local_5ab;
  byte local_5aa;
  byte local_5a9 [9];
  undefined1 auStack_5a0 [488];
  undefined1 auStack_3b8 [488];
  int local_1d0;
  long local_1c8;
  undefined8 local_1c0;
  undefined1 auStack_1b8 [40];
  long local_190;
  undefined2 local_188;
  undefined2 uStack_186;
  undefined2 uStack_184;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined2 local_148;
  uint local_144;
  undefined8 local_140;
  undefined4 local_138;
  undefined1 auStack_134 [28];
  size_t local_118;
  undefined4 local_110;
  int local_10c;
  long *local_108;
  undefined1 *local_100;
  code *local_f8;
  undefined1 *local_f0;
  code *local_e8;
  code *local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  undefined1 *local_c0;
  undefined1 *local_b8;
  code *local_b0;
  undefined1 *local_a8;
  undefined1 *local_a0;
  code *local_98;
  code *local_90;
  undefined1 *local_88;
  code *local_80;
  code *local_78;
  undefined1 *local_70;
  code *local_68;
  undefined1 *local_60;
  code *local_58;
  code *local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  undefined *local_18;
  code *local_10;
  undefined1 *local_8;
  
  if (*(int *)(param_2[0x1c] + 0x2dc) != 0) {
    return 0;
  }
  if (((uint)param_2[0x76] >> 0xb & 1) == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    return 0;
  }
  memset(&local_5b0,0,0x5b0);
  local_100 = &LAB_00427da8;
  local_f8 = FUN_00429ae0;
  local_e8 = FUN_0042b0d0;
  local_e0 = FUN_00428d70;
  local_a0 = &LAB_0042d06c;
  local_a8 = &LAB_00429118;
  local_c0 = &LAB_00428e74;
  local_b8 = &LAB_00428e18;
  local_b0 = FUN_00428dc4;
  local_d8 = FUN_0042b014;
  local_d0 = FUN_0042b5a8;
  local_f0 = &LAB_0042b304;
  local_98 = FUN_004367a4;
  local_90 = FUN_004361ac;
  local_88 = &LAB_0042e2a4;
  local_80 = FUN_0042e0e0;
  local_78 = FUN_004310b8;
  local_70 = &LAB_0042bc68;
  local_68 = FUN_0042fcd4;
  local_60 = &LAB_00433ccc;
  local_c8 = FUN_004289ac;
  local_58 = FUN_0042e7a8;
  local_50 = FUN_0042a698;
  local_48 = &LAB_00427bd4;
  local_40 = &LAB_00432e5c;
  local_38 = FUN_00433bfc;
  local_30 = FUN_00429420;
  local_28 = FUN_00433aa4;
  local_20 = FUN_00432fcc;
  local_18 = &DAT_0042f5fc;
  local_10 = FUN_0042b8f4;
  local_8 = &LAB_00427c0c;
  lVar4 = *param_2;
  *(int *)(lVar4 + 0xd8) = (int)param_2[9];
  *(undefined4 *)(lVar4 + 0xda) = *(undefined4 *)((long)param_2 + 0x4a);
  local_188 = (undefined2)*(undefined4 *)(*param_2 + 0xd8);
  uVar2 = *(undefined4 *)(*param_2 + 0xda);
  uStack_186 = (undefined2)uVar2;
  uStack_184 = (undefined2)((uint)uVar2 >> 0x10);
  lVar4 = param_2[0x1c];
  local_180 = *(undefined8 *)(lVar4 + 0xc0);
  local_178 = *(undefined8 *)(lVar4 + 200);
  local_170 = *(undefined8 *)(lVar4 + 0xd0);
  local_168 = *(undefined8 *)(lVar4 + 0xd8);
  local_160 = *(undefined8 *)(lVar4 + 0xe0);
  lVar4 = param_2[0x82];
  if (lVar4 != 0) {
    local_158 = *(undefined8 *)(lVar4 + 0x18);
    uStack_150 = *(undefined8 *)(lVar4 + 0x20);
    local_148 = *(undefined2 *)(lVar4 + 0x138);
  }
  local_108 = param_2;
  iVar3 = FUN_0042a224(param_2,auStack_5a0,auStack_3b8);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2[0x1c] + 0x130);
    if ((iVar3 == 0) || (iVar1 = *(int *)(param_2[0x1c] + 0x134), iVar1 == 0)) {
      iVar3 = FUN_0043824c(&local_5b0,&local_5ad,&local_5ac);
      if (iVar3 != 0) {
        FUN_004161dc(3,"P2P: No social channels supported by the driver - do not enable P2P");
        return 0;
      }
      local_5ab = 0;
    }
    else {
      local_5ad = (undefined1)iVar3;
      local_5ac = (undefined1)iVar1;
      local_5ab = 1;
    }
    FUN_004161dc(2,"P2P: Own listen channel: %d:%d",local_5ad,local_5ac);
    uVar6 = *(uint *)(param_2[0x1c] + 0x138);
    if ((uVar6 == 0) || (uVar7 = *(uint *)(param_2[0x1c] + 0x13c), uVar7 == 0)) {
      iVar3 = FUN_0043824c(&local_5b0,&local_5aa,local_5a9);
      if (iVar3 != 0) {
        pcVar5 = "P2P: Failed to select random social channel as operation channel";
        goto LAB_0042eb84;
      }
      pcVar5 = "P2P: Random operating channel: %d:%d";
      local_5a9[1] = 0;
      uVar7 = (uint)local_5a9[0];
      uVar6 = (uint)local_5aa;
    }
    else {
      local_5aa = (byte)uVar6;
      pcVar5 = "P2P: Configured operating channel: %d:%d";
      local_5a9[0] = (byte)uVar7;
      uVar6 = uVar6 & 0xff;
      uVar7 = uVar7 & 0xff;
      local_5a9[1] = 1;
    }
    FUN_004161dc(2,pcVar5,uVar6,uVar7);
    lVar4 = param_2[0x1c];
    if ((*(long *)(lVar4 + 0x160) != 0) && (*(int *)(lVar4 + 0x158) != 0)) {
      local_1d0 = *(int *)(lVar4 + 0x158);
      local_1c8 = *(long *)(lVar4 + 0x160);
    }
    if ((*(char *)(lVar4 + 0xfc) == '\0') || (*(char *)(lVar4 + 0xfd) == '\0')) {
      local_5b0 = 0x5858;
    }
    else {
      local_5b0 = *(undefined2 *)(lVar4 + 0xfc);
    }
    local_5ae = 4;
    local_1c0 = *(undefined8 *)(lVar4 + 0xe8);
    local_190 = (long)*(int *)(lVar4 + 300);
    memcpy(auStack_1b8,(void *)(lVar4 + 0x104),local_190 << 3);
    pcVar5 = *(char **)(lVar4 + 0x148);
    local_144 = (uint)param_2[0x76] >> 9 & 1;
    local_140 = 100;
    if (pcVar5 != (char *)0x0) {
      local_118 = strlen(pcVar5);
      if (0x17 < local_118) {
        local_118 = 0x17;
      }
      memcpy(auStack_134,pcVar5,local_118);
    }
    local_138 = *(undefined4 *)(lVar4 + 0x154);
    local_110 = (undefined4)param_2[0x7f];
    local_10c = *(int *)(lVar4 + 0x1e8);
    if (0x37 < local_10c - 8U) {
      local_10c = 8;
    }
    lVar4 = FUN_0043ba38(&local_5b0);
    *(long *)(param_1 + 0xb8) = lVar4;
    if (lVar4 != 0) {
      iVar3 = 0;
      *(long **)(param_1 + 0xc0) = param_2;
      do {
        if (*(long *)(param_2[0x1c] + (long)iVar3 * 8 + 400) != 0) {
          FUN_00437bb0(*(undefined8 *)(param_1 + 0xb8));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 10);
      FUN_0043d100(*(undefined8 *)(param_1 + 0xb8),param_2[0x1c] + 0x168);
      return 0;
    }
  }
  else {
    pcVar5 = "P2P: Failed to configure supported channel list";
LAB_0042eb84:
    FUN_004161dc(5,pcVar5);
  }
  return 0xffffffff;
}

