// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b3c。
// rea decompile_all
// name: FUN_00637650
// address: 0x637650
// body: available
// range: 0x637650-0x637d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00637650(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar7;
  uint uVar6;
  ulong uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 extraout_x1;
  byte *pbVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  long local_50;
  undefined4 local_48;
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  ulong local_28;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  local_50 = *(long *)(param_2 + 0x40);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  lVar3 = (param_3 & 0xffffffff) * 0x10;
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  local_40 = *(byte *)(*(long *)(param_2 + 0x28) + lVar3);
  local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar3 + 8);
  local_38 = local_8;
  if (local_40 == 0) {
    cVar4 = FUN_00b44b3c(&local_40);
    if (cVar4 != '\0') {
      local_10[0] = FUN_00b45f20(&local_40);
      local_8 = extraout_x1;
      goto LAB_00637bb8;
    }
    local_10[0] = 0;
LAB_006378f8:
    iVar5 = FUN_00b44b5c(local_10);
    lVar3 = **(long **)(param_2 + 0x20);
    local_28 = (*(long **)(param_2 + 0x20))[1];
    bVar2 = local_40;
  }
  else {
    if ((byte)(local_40 - 0xe) < 0x69) {
      local_10[0] = FUN_0062d624(&local_40);
      local_8 = 0;
LAB_00637bb8:
      if (local_10[0] == 0) goto LAB_006378f8;
    }
    else {
      local_10[0] = local_40;
    }
    iVar5 = FUN_005c814c(local_10);
    lVar3 = **(long **)(param_2 + 0x20);
    local_28 = (*(long **)(param_2 + 0x20))[1];
    bVar2 = local_40;
  }
  local_40 = bVar2;
  local_30 = lVar3;
  if (iVar5 != 0x40) {
    if (bVar2 == 0) {
      cVar4 = FUN_00b44b3c(&local_40);
      if (cVar4 == '\0') goto LAB_00637a8c;
    }
    else if (0x68 < (byte)(bVar2 - 0xe)) {
LAB_00637a8c:
      cVar4 = '\x1c';
      if (iVar5 != 8) {
        cVar4 = '$';
      }
      auVar15 = FUN_007df47c(param_4,0x9d,&local_50,5,0,local_30,local_28,0);
      uVar13 = auVar15._8_8_;
      auVar15 = FUN_007df47c(param_4,0x91,&local_50,5,0,auVar15._0_8_,uVar13,0);
      uVar8 = uVar13 & 0xffffffff00000000;
      if (**(char **)(auVar15._0_8_ + 0x28) != cVar4) {
        uVar8 = uVar13 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff;
        auVar15 = FUN_007df47c(param_4,0x118,&local_50,cVar4,0,auVar15._0_8_,uVar8,0);
      }
      uVar1 = 3;
      if (iVar5 != 8) {
        uVar1 = 1;
      }
      FUN_007e2ee4(param_4,uVar1,&local_50,5,0,0,0);
      auVar15 = FUN_007e3d8c(param_4,0x76,&local_50,CONCAT71(uStack_3f,local_40),local_38,
                             auVar15._0_8_,uVar8 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff);
      goto LAB_00637a48;
    }
    iVar10 = 5;
    if (iVar5 == 8) {
      if (bVar2 == 0) {
        iVar7 = FUN_00b44b50();
      }
      else {
        iVar7 = FUN_005c80c4(&local_40);
      }
      iVar10 = 5;
      if (iVar7 == 2) {
        iVar10 = 4;
      }
    }
    auVar18 = FUN_007df47c(param_4,0xac,&local_50,iVar10,0,local_30,local_28,0);
    local_30 = auVar18._0_8_;
    local_28 = CONCAT44(local_28._4_4_,auVar18._8_4_);
    if (iVar10 != 5) {
      local_8 = 0;
      local_10[0] = 5;
      auVar18 = FUN_0062fef0(param_4,&local_50,local_10,&local_30);
      local_30 = auVar18._0_8_;
      local_28 = CONCAT44(local_28._4_4_,auVar18._8_4_);
    }
    auVar16 = FUN_007df47c(param_4,0x91,&local_50,5,0,local_30,local_28,0);
    uVar13 = auVar16._8_8_;
    uVar8 = uVar13 & 0xffffffff;
    if (iVar5 == 8) {
      auVar15 = FUN_007df47c(param_4,0x8d,&local_50,5,0,auVar16._0_8_,uVar13,0);
      auVar16._8_8_ = uVar13 & 0xffffffff00000000;
      auVar16._0_8_ = auVar15._0_8_;
      uVar8 = auVar15._8_8_ & 0xffffffff;
      if (iVar10 != 5) {
        auVar15 = FUN_007df47c(param_4,0x9f,&local_50,iVar10,0,auVar15._0_8_,
                               uVar13 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff,0);
        auVar16._8_8_ = uVar13 & 0xffffffff00000000;
        auVar16._0_8_ = auVar15._0_8_;
        uVar8 = auVar15._8_8_ & 0xffffffff;
      }
    }
    uVar13 = auVar16._8_8_;
    auVar16 = FUN_007df47c(param_4,0xac,&local_50,CONCAT71(uStack_3f,local_40),local_38,
                           auVar16._0_8_,uVar13 & 0xffffffff00000000 | uVar8,0);
    uVar8 = uVar13 & 0xffffffff00000000;
    if (iVar5 == 0x10) {
      puVar12 = *(undefined1 **)(auVar16._0_8_ + 0x28);
      uVar8 = uVar13 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
      auVar16 = FUN_007df47c(param_4,0x126,&local_50,*puVar12,*(undefined8 *)(puVar12 + 8),
                             auVar16._0_8_,uVar8,0);
    }
    auVar15._8_8_ = uVar8 & 0xffffffff00000000 | auVar16._8_8_ & 0xffffffff;
    auVar15._0_8_ = auVar16._0_8_;
    goto LAB_00637a48;
  }
  local_20 = 5;
  local_18 = 0;
  bVar2 = **(byte **)(lVar3 + 0x28);
  local_8 = *(undefined8 *)(*(byte **)(lVar3 + 0x28) + 8);
  local_10[0] = bVar2;
  if (bVar2 == 0) {
    uVar6 = FUN_00b44b5c();
    if (0x20 < uVar6) goto LAB_00637be8;
LAB_00637730:
    auVar14 = FUN_007df47c(param_4,0x118,&local_50,CONCAT71(uStack_1f,local_20),local_18,local_30,
                           local_28,0);
  }
  else {
    uVar6 = FUN_005c814c(local_10);
    if (uVar6 < 0x21) {
      if (bVar2 != 5) goto LAB_00637730;
      auVar14._8_8_ = local_28 & 0xffffffff;
      auVar14._0_8_ = lVar3;
    }
    else {
LAB_00637be8:
      uVar6 = FUN_005c814c(&local_20);
      if (uVar6 < 0x21) {
        uVar9 = 3;
      }
      else {
        uVar9 = 5;
      }
      FUN_007e2ee4(param_4,uVar9,&local_50,5,0,1,0);
      auVar14 = FUN_007e3d8c(param_4,0x116,&local_50,CONCAT71(uStack_1f,local_20),local_18,local_30,
                             local_28);
    }
  }
  auVar15 = FUN_007df47c(param_4,0x91,&local_50,5,0,auVar14._0_8_,auVar14._8_8_ & 0xffffffff,0);
  auVar15 = FUN_007df47c(param_4,0x9d,&local_50,6,0,auVar15._0_8_,auVar15._8_8_ & 0xffffffff,0);
  auVar16 = FUN_007df47c(param_4,0x9f,&local_50,5,0,local_30,local_28,0);
  auVar14 = FUN_007df47c(param_4,0x91,&local_50,5,0,auVar16._0_8_,auVar16._8_8_,0);
  pbVar11 = *(byte **)(auVar14._0_8_ + 0x28);
  local_10[0] = *pbVar11;
  local_8 = *(undefined8 *)(pbVar11 + 8);
  if (local_10[0] == 0) {
    uVar6 = FUN_00b44b5c(local_10);
  }
  else {
    uVar6 = FUN_005c814c(local_10);
  }
  if (uVar6 < 0x21) {
    uVar9 = 3;
  }
  else {
    uVar9 = 5;
  }
  auVar17 = FUN_007e2ee4(param_4,uVar9,&local_50,5,0,1,0);
  puVar12 = *(undefined1 **)(auVar15._0_8_ + 0x28);
  uVar8 = auVar17._8_8_ & 0xffffffff;
  auVar16 = FUN_007e15d4(param_4,0x117,&local_50,*puVar12,*(undefined8 *)(puVar12 + 8),auVar15._0_8_
                         ,auVar15._8_8_ & 0xffffffff,uVar8,auVar14._0_8_,
                         auVar16._8_8_ & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff,
                         auVar17._0_8_,uVar8,0);
  auVar15._8_8_ = auVar16._8_8_ & 0xffffffff;
  auVar15._0_8_ = auVar16._0_8_;
LAB_00637a48:
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return auVar15;
}

