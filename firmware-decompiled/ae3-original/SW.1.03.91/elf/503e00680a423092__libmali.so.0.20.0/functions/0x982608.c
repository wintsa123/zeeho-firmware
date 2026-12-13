// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00982608
// address: 0x982608
// body: available
// range: 0x982608-0x982c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00982608(long param_1,char *param_2,ulong param_3,char param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  long extraout_x1;
  undefined8 uVar9;
  code *pcVar10;
  char *pcVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  undefined1 auVar17 [16];
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  if ((param_4 == '\0') || (*(char *)(*(long *)(param_1 + 0x50) + 0x31) != '\0')) {
    bVar2 = false;
    cVar3 = FUN_00983df8(param_1,param_2,param_3);
    if (cVar3 != '\0') {
      return;
    }
  }
  else {
    bVar2 = true;
  }
  if ((*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) != 0) &&
     (FUN_00ef0c6c(), extraout_x1 != 0)) {
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) == 0) {
      auVar17 = ZEXT816(0);
    }
    else {
      auVar17 = FUN_00ef0c6c();
    }
    FUN_009813d8(param_1,param_3,3,auVar17._0_8_,auVar17._8_8_);
  }
  if (!bVar2) {
    if (*param_2 == '\x0f') {
      pcVar11 = param_2;
    }
    else {
      pcVar11 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      FUN_0097ec28(param_1,param_3,*(int *)(param_2 + 0x18),pcVar11);
    }
  }
  if (param_4 != '\0') {
    return;
  }
  if (((*(uint *)(param_2 + 0x28) >> 8 & 1) != 0) &&
     ((uVar8 = *(uint *)(*(long *)(param_1 + 0x50) + 0x18) & 0xffff, (uVar8 - 0xc & 0xfffb) == 0 ||
      (uVar8 == 1)))) {
    FUN_00980090(param_1,param_3,0x27);
  }
  lVar5 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20);
  if (lVar5 == 0) {
    lVar16 = 0;
  }
  else {
    lVar16 = *(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8 + 0x18);
    if (1 < *(byte *)(lVar5 + 0x34)) {
      local_10 = CONCAT53(local_10._3_5_,0x10000);
      local_10 = CONCAT62(local_10._2_6_,0xb);
      FUN_0097e9e0(param_1,param_3 + 8,0x36,&local_10,*(byte *)(lVar5 + 0x34));
    }
    if (((lVar16 != 0) && (*(uint *)(lVar16 + 8) != 0)) &&
       (*(long *)(lVar16 + (ulong)*(uint *)(lVar16 + 8) * -8) != 0)) {
      FUN_00982f3c(param_1,param_3);
    }
  }
  uVar8 = *(uint *)(param_2 + 0x2c);
  if ((uVar8 & 3) != 0) {
    local_10 = CONCAT53(local_10._3_5_,0x10000);
    local_10 = CONCAT62(local_10._2_6_,0xb);
    FUN_0097e9e0(param_1,param_3 + 8,0x4c,&local_10,uVar8 & 3);
    if (*(int *)(param_2 + 0x20) != -1) {
      puVar6 = (undefined8 *)FUN_0097e1d0(param_1 + 0x58);
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      local_10 = CONCAT53(local_10._3_5_,0x10000);
      local_10 = CONCAT62(local_10._2_6_,0xb);
      FUN_0097e9e0(param_1,puVar6,0,&local_10,0x10);
      local_10 = CONCAT53(local_10._3_5_,0x10000);
      local_10 = CONCAT62(local_10._2_6_,0xf);
      FUN_0097e9e0(param_1,puVar6,0,&local_10,*(undefined4 *)(param_2 + 0x20));
      FUN_00980788(param_1,param_3,0x4d,puVar6);
    }
    local_8 = 0;
    if (8 < *(uint *)(param_2 + 8)) {
      local_8 = *(ulong *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x40);
    }
    uVar8 = *(uint *)(param_1 + 0x140);
    lVar5 = *(long *)(param_1 + 0x130);
    local_10 = param_3;
    if (uVar8 == 0) {
LAB_00982b9c:
      uVar8 = uVar8 * 2;
LAB_00982ba0:
      FUN_0098246c(param_1 + 0x130,uVar8);
      FUN_00981dd0(param_1 + 0x130,&local_10,&local_18);
      iVar4 = *(int *)(param_1 + 0x138) + 1;
      puVar12 = local_18;
    }
    else {
      uVar7 = (ulong)(uVar8 - 1 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
      puVar12 = (ulong *)(lVar5 + uVar7 * 0x10);
      uVar14 = *(ulong *)(lVar5 + uVar7 * 0x10);
      if (param_3 == uVar14) {
LAB_009829e8:
        uVar8 = *(uint *)(param_2 + 0x2c);
        goto joined_r0x009829ec;
      }
      if (uVar14 != 0xfffffffffffffff8) {
        iVar4 = 1;
        puVar13 = (ulong *)0x0;
        puVar15 = puVar12;
        do {
          uVar7 = (ulong)((int)uVar7 + iVar4 & uVar8 - 1);
          if ((puVar13 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar13 = puVar15;
          }
          iVar4 = iVar4 + 1;
          puVar15 = (ulong *)(lVar5 + uVar7 * 0x10);
          uVar14 = *(ulong *)(lVar5 + uVar7 * 0x10);
          if (param_3 == uVar14) goto LAB_009829e8;
        } while (uVar14 != 0xfffffffffffffff8);
        puVar12 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar12 = puVar15;
        }
      }
      iVar4 = *(int *)(param_1 + 0x138) + 1;
      if (uVar8 * 3 <= (uint)(iVar4 * 4)) goto LAB_00982b9c;
      if ((uVar8 - *(int *)(param_1 + 0x13c)) - iVar4 <= uVar8 >> 3) goto LAB_00982ba0;
    }
    *(int *)(param_1 + 0x138) = iVar4;
    if (*puVar12 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
    }
    *puVar12 = local_10;
    puVar12[1] = local_8;
    uVar8 = *(uint *)(param_2 + 0x2c);
  }
joined_r0x009829ec:
  if ((uVar8 >> 3 & 1) == 0) {
    FUN_00980090(param_1,param_3,0x3c);
    FUN_00983a00(param_1,param_3,lVar16);
  }
  uVar9 = 0;
  if (10 < *(uint *)(param_2 + 8)) {
    uVar9 = *(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x50);
  }
  FUN_0098397c(param_1,param_3,uVar9);
  if ((*(uint *)(param_2 + 0x28) >> 6 & 1) != 0) {
    FUN_00980090(param_1,param_3,0x34);
  }
  if ((*(uint *)(param_2 + 0x2c) >> 2 & 1) == 0) {
    FUN_00980090(param_1,param_3,0x3f);
  }
  if (*(char *)(*(long *)(param_1 + 0xd0) + 0xedc) != '\0') {
    if ((*(uint *)(param_2 + 0x2c) >> 4 & 1) != 0) {
      FUN_00980090(param_1,param_3,0x3fe1);
    }
    pcVar10 = *(code **)(**(long **)(param_1 + 0xc0) + 0x148);
    if ((pcVar10 != (code *)&LAB_005b81a4) && (iVar4 = (*pcVar10)(), iVar4 != 0)) {
      local_10 = CONCAT53(local_10._3_5_,0x10000);
      local_10 = CONCAT62(local_10._2_6_,0xc);
      FUN_0097e9e0(param_1,param_3 + 8,0x3fe3,&local_10,iVar4);
    }
  }
  uVar8 = *(uint *)(param_2 + 0x28);
  if ((uVar8 >> 0xd & 1) != 0) {
    FUN_00980090(param_1,param_3,0x77);
    uVar8 = *(uint *)(param_2 + 0x28);
  }
  if ((uVar8 >> 0xe & 1) != 0) {
    FUN_00980090(param_1,param_3,0x78);
    uVar8 = *(uint *)(param_2 + 0x28);
  }
  if ((uVar8 >> 0x14 & 1) != 0) {
    FUN_00980090(param_1,param_3,0x87);
    uVar8 = *(uint *)(param_2 + 0x28);
  }
  uVar1 = uVar8 & 3;
  if (uVar1 == 2) {
    uVar9 = 2;
  }
  else {
    if (uVar1 == 1) {
      local_10 = CONCAT53(local_10._3_5_,0x10000);
      local_10 = CONCAT62(local_10._2_6_,0xb);
      FUN_0097e9e0(param_1,param_3 + 8,0x32,&local_10,3);
      uVar8 = *(uint *)(param_2 + 0x28);
      goto joined_r0x00982a5c;
    }
    if (uVar1 != 3) goto joined_r0x00982a5c;
    uVar9 = 1;
  }
  local_10 = CONCAT53(local_10._3_5_,0x10000);
  local_10 = CONCAT62(local_10._2_6_,0xb);
  FUN_0097e9e0(param_1,param_3 + 8,0x32,&local_10,uVar9);
  uVar8 = *(uint *)(param_2 + 0x28);
joined_r0x00982a5c:
  if ((uVar8 >> 7 & 1) != 0) {
    FUN_00980090(param_1,param_3,99);
    uVar8 = *(uint *)(param_2 + 0x28);
  }
  if ((uVar8 >> 0x15 & 1) == 0) {
    return;
  }
  FUN_00980090(param_1,param_3,0x6a);
  return;
}

