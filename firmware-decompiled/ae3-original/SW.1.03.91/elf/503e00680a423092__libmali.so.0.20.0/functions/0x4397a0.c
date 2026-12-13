// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_004397a0
// address: 0x4397a0
// body: available
// range: 0x4397a0-0x439d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004397a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,uint param_7,char param_8)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong unaff_x27;
  byte local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined5 uStack_1d;
  undefined8 uStack_18;
  undefined8 local_10;
  long local_8;
  
  uVar7 = *(undefined4 *)(param_6 + 0x44);
  cVar2 = FUN_004c0960();
  if (cVar2 == '\0') {
    lVar8 = FUN_004d1660(param_1,param_2,0x2b,0x10102,param_4);
    if (lVar8 == 0) {
      return 0;
    }
    lVar9 = FUN_004ca5a0(param_1,param_2,0x10,1);
    if (lVar9 == 0) {
      return 0;
    }
    lVar8 = FUN_004d1720(param_1,param_2,0xc,*(undefined4 *)(lVar8 + 0x44),lVar8,lVar9);
    if (lVar8 == 0) {
      return 0;
    }
    lVar8 = FUN_0043bbe0(param_1,param_2,4,lVar8,0x30102);
    if (lVar8 == 0) {
      return 0;
    }
    iVar5 = FUN_0050b460(param_3);
    if ((iVar5 == 2) && (lVar8 = FUN_004d1660(param_1,param_2,0x3f,0x30202,lVar8), lVar8 == 0)) {
      return 0;
    }
  }
  else {
    lVar8 = FUN_004c09a0(param_1,param_2,3,param_5);
    if (lVar8 == 0) {
      return 0;
    }
    uVar3 = FUN_0050b380(param_3,3);
    lVar8 = FUN_0052dd60(param_1,param_2,uVar3,param_4,lVar8,param_7,param_8);
    if (lVar8 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
  uVar4 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
  lVar9 = FUN_004ca5a0(param_1,param_2,1,uVar3,uVar4);
  if (lVar9 == 0) {
    return 0;
  }
  lVar8 = FUN_004d1720(param_1,param_2,0,*(undefined4 *)(lVar8 + 0x44),lVar8,lVar9);
  if (lVar8 == 0) {
    return 0;
  }
  iVar5 = FUN_0050b460(uVar7);
  iVar6 = FUN_0050b460(param_3);
  if (iVar5 != iVar6) {
    iVar5 = FUN_0050b460(uVar7);
    uVar7 = 0x38;
    if (iVar5 != 2) {
      uVar7 = 0x3c;
    }
    uVar3 = FUN_0050b460(param_3,0x38);
    uVar3 = FUN_0050b420(2,uVar3,1);
    param_6 = FUN_004d1660(param_1,param_2,uVar7,uVar3,param_6);
    if (param_6 == 0) {
      return 0;
    }
  }
  if ((*(int *)(param_6 + 0x48) == 0x43) && (lVar9 = FUN_004cea40(param_6,0), lVar9 == 0)) {
    iVar5 = FUN_0050b4a0(param_3);
    if (iVar5 == 3) {
      return lVar8;
    }
    iVar5 = FUN_0050b4a0(param_3);
    FUN_004cd4e0(&local_10,1);
    if (iVar5 == 2) {
      uVar1 = 2;
      if (param_8 == '\0') {
        uVar1 = 1;
      }
      local_10._0_2_ = CONCAT11(uVar1,(undefined1)local_10);
    }
    lVar8 = FUN_004d1400(param_1,param_2,param_3,local_10,local_8,lVar8);
    return lVar8;
  }
  uVar7 = *(undefined4 *)(param_6 + 0x44);
  uVar3 = FUN_0050b460(uVar7);
  uVar10 = FUN_004ca5a0(param_1,param_2,0,1,uVar3);
  lVar9 = FUN_004d1720(param_1,param_2,0x80,uVar7,param_6,uVar10);
  if (lVar9 == 0) {
    return 0;
  }
  FUN_004cd4e0(&local_20,param_7);
  uVar7 = FUN_0050b460(param_3);
  uVar7 = FUN_0050b420(2,uVar7,param_7);
  lVar11 = FUN_004d1400(param_1,param_2,uVar7,
                        CONCAT53(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))),
                        uStack_18,lVar8);
  if (lVar11 == 0) {
    return 0;
  }
  if ((1 < param_7) && (uStack_1f = 0, param_7 != 2)) {
    uStack_1e = 0;
  }
  lVar9 = FUN_004d1400(param_1,param_2,uVar7,
                       CONCAT53(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))),
                       uStack_18,lVar9);
  if (lVar9 == 0) {
    return 0;
  }
  lVar9 = FUN_004d1720(param_1,param_2,0xa4,uVar7,lVar11,lVar9);
  if (lVar9 == 0) {
    return 0;
  }
  iVar5 = FUN_0050b460(param_3);
  if (iVar5 == 1) {
    local_10 = CONCAT26(local_10._6_2_,0x100010001);
    uVar3 = FUN_0050b4a0(uVar7);
    lVar11 = FUN_004cca80(param_1,param_2,uVar7,uVar3,&local_10);
  }
  else {
    local_10 = 0x100000001;
    local_8 = CONCAT44(local_8._4_4_,1);
    uVar3 = FUN_0050b4a0(uVar7);
    lVar11 = FUN_004ccce0(param_1,param_2,uVar7,uVar3,&local_10);
  }
  if (lVar11 == 0) {
    return 0;
  }
  lVar9 = FUN_004d1720(param_1,param_2,0x80,uVar7,lVar9,lVar11);
  if (lVar9 == 0) {
    return 0;
  }
  if (param_8 == '\0') {
    return lVar9;
  }
  if (param_7 == 1) {
    uStack_1f = 0;
    lVar9 = FUN_004d1400(param_1,param_2,param_3,
                         CONCAT53(uStack_1d,CONCAT12(uStack_1e,(ushort)local_20)),uStack_18,lVar9);
    if (lVar9 == 0) {
      return 0;
    }
  }
  else {
    uStack_1e = 0;
    uStack_1f = 1;
    lVar9 = FUN_004d1400(param_1,param_2,param_3,CONCAT53(uStack_1d,(uint3)CONCAT11(1,local_20)),
                         uStack_18,lVar9);
    if (lVar9 == 0) {
      return 0;
    }
    local_20 = 2;
    uStack_1f = 2;
    if (1 < param_7) {
      uStack_1e = 2;
      local_8 = FUN_004d1400(param_1,param_2,param_3,CONCAT53(uStack_1d,0x20202),uStack_18,lVar8);
      if (local_8 == 0) {
        return 0;
      }
      unaff_x27 = 0x10000;
      lVar8 = 0;
      goto LAB_00439b98;
    }
  }
  uStack_1f = 2;
  local_20 = 2;
  uStack_1e = 0xff;
  local_8 = FUN_004d1400(param_1,param_2,param_3,CONCAT53(uStack_1d,0xff0202),uStack_18,lVar8);
  if (local_8 == 0) {
    return 0;
  }
  lVar8 = 1;
LAB_00439b98:
  local_10 = lVar9;
  lVar8 = FUN_004d0fa0(param_1,param_2,param_3,unaff_x27 & 0xffffffffffff0000 | lVar8 << 8,0,2,
                       &local_10);
  if (lVar8 == 0) {
    return 0;
  }
  return lVar8;
}

