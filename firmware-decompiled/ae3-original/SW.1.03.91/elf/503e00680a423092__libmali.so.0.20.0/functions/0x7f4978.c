// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_007f3464。
// rea decompile_all
// name: FUN_007f4978
// address: 0x7f4978
// body: available
// range: 0x7f4978-0x7f4ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007f4978(long param_1,undefined8 param_2,long *param_3,undefined4 param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,undefined4 *param_8,
                 undefined4 *param_9)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar8;
  int iVar9;
  uint uVar6;
  undefined4 uVar7;
  long lVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined8 local_50;
  long local_48;
  undefined1 local_40 [16];
  undefined8 local_30;
  long local_28;
  undefined1 local_20 [16];
  undefined4 local_10;
  char local_c;
  long local_8;
  
  bVar2 = (byte)param_5;
  uVar11 = (uint)param_5 & 0xff;
  local_50 = param_5;
  local_48 = param_6;
  if (bVar2 == 0) {
    cVar3 = FUN_00b44b3c(&local_50);
  }
  else {
    cVar3 = (byte)(bVar2 - 0xe) < 0x69;
  }
  lVar10 = local_48;
  if (cVar3 != '\0') {
    local_c = *(char *)(param_8 + 1);
    if (local_c != '\0') {
      local_10 = *param_8;
    }
    lVar10 = FUN_007f3464(param_1,param_2,param_3,1,param_4,local_50,local_48,param_7,&local_10);
    return lVar10;
  }
  lVar14 = *param_3;
  uVar16 = (ulong)*(uint *)(param_3 + 1);
  uVar15 = param_3[1];
  bVar1 = *(byte *)(*(long *)(lVar14 + 0x28) + uVar16 * 0x10);
  uVar12 = (uint)bVar1;
  local_40[0] = bVar1;
  local_40._8_8_ = *(long *)(*(long *)(lVar14 + 0x28) + uVar16 * 0x10 + 8);
  if (bVar2 == bVar1) {
    if ((bVar2 != 0) || (local_40._8_8_ == local_48)) {
      return lVar14;
    }
LAB_007f4a68:
    cVar3 = FUN_00b44b00(local_40);
  }
  else {
    if (bVar1 == 0) goto LAB_007f4a68;
    cVar3 = (byte)(bVar1 - 0xe) < 0x4c || (byte)(bVar1 - 2) < 6;
  }
  auVar17._8_8_ = local_40._8_8_;
  auVar17._0_8_ = local_40._0_8_;
  if (cVar3 == '\0') {
LAB_007f4b30:
    local_40 = auVar17;
    if (uVar12 == 0) goto LAB_007f4b34;
    iVar8 = FUN_005c814c(local_40);
  }
  else {
    if (bVar2 == 0) {
      cVar3 = FUN_00b44abc(&local_50);
    }
    else {
      cVar3 = (byte)(bVar2 + 0xa6) < 0x1d || (byte)(bVar2 - 8) < 6;
    }
    auVar17._8_8_ = local_40._8_8_;
    auVar17._0_8_ = local_40._0_8_;
    if (cVar3 == '\0') goto LAB_007f4b30;
    local_30 = local_40._0_8_;
    local_28 = local_40._8_8_;
    if (bVar2 != bVar1) {
      if (bVar2 == 0) {
LAB_007f4ab0:
        uVar5 = FUN_00b44b5c(&local_50);
      }
      else {
        uVar5 = FUN_005c814c(&local_50);
      }
      if (bVar1 == 0) {
        uVar6 = FUN_00b44b5c();
      }
      else {
        uVar6 = FUN_005c814c(&local_30);
      }
      auVar17._8_8_ = local_40._8_8_;
      auVar17._0_8_ = local_40._0_8_;
      if (uVar5 < uVar6) {
        uVar13 = *(undefined8 *)(param_1 + 0x30);
        if (bVar2 == 0) {
          uVar7 = FUN_00b44b5c();
        }
        else {
          uVar7 = FUN_005c814c(&local_50);
        }
        uVar15 = uVar15 & 0xffffffff00000000 | uVar16;
        local_40 = FUN_007f2b6c(uVar13,uVar7);
        auVar17 = FUN_007df47c(param_1,0x9f,param_2,local_40._0_8_,local_40._8_8_,lVar14,uVar15,0);
        lVar14 = auVar17._0_8_;
        uVar12 = (uint)local_40[0];
        uVar11 = (uint)(byte)local_50;
        uVar16 = auVar17._8_8_ & 0xffffffff;
        auVar17 = local_40;
      }
      goto LAB_007f4b30;
    }
    auVar17 = local_40;
    if (bVar2 != 0) goto LAB_007f4b30;
    if (lVar10 != local_40._8_8_) goto LAB_007f4ab0;
LAB_007f4b34:
    uVar12 = 0;
    iVar8 = FUN_00b44b5c(local_40);
  }
  if (uVar11 == 0) {
    iVar9 = FUN_00b44b5c();
  }
  else {
    iVar9 = FUN_005c814c(&local_50);
  }
  if (iVar8 == iVar9) {
    lVar10 = FUN_007df47c(param_1,0xac,param_2,local_50,local_48,lVar14,
                          uVar15 & 0xffffffff00000000 | uVar16,0);
    return lVar10;
  }
  if (uVar12 == 0) {
    cVar3 = FUN_00b44b00(local_40);
    if (cVar3 != '\0') {
LAB_007f4ca8:
      if (uVar11 == 0) {
        cVar3 = FUN_00b44b00(&local_50);
      }
      else {
        cVar3 = (uVar11 - 0xe & 0xff) < 0x4c || (uVar11 - 2 & 0xff) < 6;
      }
      if (cVar3 != '\0') {
        local_20 = local_40;
        if (uVar11 == uVar12) {
          if ((uVar12 != 0) || (local_40._8_8_ == local_48)) goto LAB_007f4e44;
LAB_007f4cd4:
          uVar11 = FUN_00b44b5c(&local_50);
        }
        else {
          if (uVar11 == 0) goto LAB_007f4cd4;
          uVar11 = FUN_005c814c(&local_50);
        }
        if (uVar12 == 0) {
          uVar12 = FUN_00b44b5c();
        }
        else {
          uVar12 = FUN_005c814c(local_20);
        }
        if (uVar11 < uVar12) {
          if (*(char *)(param_9 + 1) != '\0') {
            uVar15 = uVar15 & 0xffffffff00000000 | uVar16;
            uVar7 = *param_9;
            FUN_007dcf54(param_1,local_50,local_48);
            auVar17 = FUN_007e3d8c(param_1,uVar7,param_2,local_40._0_8_,local_40._8_8_,lVar14,uVar15
                                  );
            lVar14 = auVar17._0_8_;
            uVar16 = auVar17._8_8_ & 0xffffffff;
          }
          lVar10 = FUN_007df47c(param_1,0x9f,param_2,local_50,local_48,lVar14,
                                uVar15 & 0xffffffff00000000 | uVar16,0);
          return lVar10;
        }
LAB_007f4e44:
        lVar10 = FUN_007df47c(param_1,0x9e,param_2,local_50,local_48,lVar14,
                              uVar15 & 0xffffffff00000000 | uVar16,0);
        return lVar10;
      }
    }
  }
  else if (((uVar12 - 0xe & 0xff) < 0x4c) || ((uVar12 - 2 & 0xff) < 6)) goto LAB_007f4ca8;
  bVar2 = *(byte *)(*(long *)(lVar14 + 0x28) + uVar16 * 0x10);
  local_8 = *(long *)(*(long *)(lVar14 + 0x28) + uVar16 * 0x10 + 8);
  local_10 = CONCAT31(local_10._1_3_,bVar2);
  if (uVar11 == bVar2) {
    if ((bVar2 != 0) || (local_8 == local_48)) goto LAB_007f4db8;
LAB_007f4b94:
    uVar11 = FUN_00b44b5c(&local_50);
  }
  else {
    if (uVar11 == 0) goto LAB_007f4b94;
    uVar11 = FUN_005c814c(&local_50);
  }
  if (bVar2 == 0) {
    uVar12 = FUN_00b44b5c();
  }
  else {
    uVar12 = FUN_005c814c(&local_10);
  }
  if (uVar11 < uVar12) {
    FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
    uVar4 = FUN_007effb4();
    FUN_007e2ee4(param_1,1,param_2,uVar4,0,1,0);
    lVar10 = FUN_007e3d8c(param_1,0xa8,param_2,local_50,local_48,lVar14,
                          uVar15 & 0xffffffff00000000 | uVar16);
    return lVar10;
  }
LAB_007f4db8:
  lVar10 = FUN_007df47c(param_1,0xab,param_2,local_50,local_48,lVar14,
                        uVar15 & 0xffffffff00000000 | uVar16,0);
  return lVar10;
}

