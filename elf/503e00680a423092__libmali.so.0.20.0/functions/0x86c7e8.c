// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0086c7e8
// address: 0x86c7e8
// body: available
// range: 0x86c7e8-0x86cb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086c7e8(undefined8 *param_1,long param_2)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 in_x7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  byte local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  plVar6 = *(long **)(param_2 + 0x20);
  local_30 = *(long *)(param_2 + 0x40);
  sVar2 = *(short *)(param_2 + 0x18);
  lVar8 = *plVar6;
  uVar11 = (ulong)*(uint *)(plVar6 + 1);
  uVar9 = plVar6[1];
  lVar12 = plVar6[6];
  lVar13 = *(long *)*(undefined1 (*) [16])(plVar6 + 5);
  auVar14 = *(undefined1 (*) [16])(plVar6 + 5);
  bVar1 = *(byte *)(*(long *)(lVar8 + 0x28) + uVar11 * 0x10);
  local_38 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + uVar11 * 0x10 + 8);
  local_40 = bVar1;
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  if (bVar1 == 0) {
    cVar3 = FUN_00b44b3c(&local_40);
    if (cVar3 != '\0') goto LAB_0086c928;
  }
  else if ((byte)(bVar1 - 0xe) < 0x69) {
LAB_0086c928:
    cVar3 = FUN_007c6358(lVar13);
    if (cVar3 != '\0') {
      auVar14._8_8_ = uVar9 & 0xffffffff00000000 | uVar11;
      auVar14._0_8_ = lVar8;
      goto LAB_0086c8e4;
    }
    cVar3 = FUN_007c6358(lVar8);
    if (cVar3 != '\0') goto LAB_0086c8e4;
  }
  if ((*(short *)(lVar8 + 0x18) != 0x31) && (*(short *)(lVar13 + 0x18) != 0x31)) {
    uVar11 = uVar9 & 0xffffffff00000000 | uVar11;
    auVar14._8_8_ = uVar11;
    auVar14._0_8_ = lVar8;
    lVar7 = FUN_007d25b8(*param_1,lVar8,uVar11);
    if (lVar7 == 0) {
      cVar3 = FUN_007c8ad4(lVar13,lVar12);
      if (cVar3 == '\0') {
        if ((sVar2 == 0x4e) &&
           (iVar5 = FUN_007cf864(*param_1,lVar8,uVar11,lVar13,lVar12), iVar5 == 0)) {
          auVar14 = FUN_007e3d8c(*param_1,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar8
                                 ,uVar11,in_x7,lVar13,lVar12,0);
        }
        else {
          auVar14 = ZEXT816(0);
        }
      }
    }
    else {
      lVar7 = FUN_007d25b8(*param_1,lVar13,lVar12);
      if (lVar7 == 0) {
        auVar14 = FUN_007e3d8c(*param_1,sVar2,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar13
                               ,lVar12,in_x7,lVar8,uVar11,0);
      }
      else {
        auVar14 = FUN_007e61a4(*param_1,sVar2,&local_30,CONCAT71(uStack_3f,local_40),local_38,lVar8,
                               lVar13);
      }
    }
    goto LAB_0086c8e4;
  }
  local_20 = CONCAT71(uStack_3f,local_40);
  local_18 = local_38;
  uVar10 = *param_1;
  if (bVar1 == 0) {
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 == '\0') {
LAB_0086c964:
      local_8 = local_18;
      cVar3 = (char)local_20;
    }
    else {
      cVar3 = FUN_00b45f20(&local_20);
      local_8 = extraout_x1;
    }
  }
  else {
    if (0x68 < (byte)(bVar1 - 0xe)) goto LAB_0086c964;
    switch(bVar1) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      cVar3 = '\x03';
      local_8 = 0;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      cVar3 = '\x04';
      local_8 = 0;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      cVar3 = '\x05';
      local_8 = 0;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      cVar3 = '\x06';
      local_8 = 0;
      break;
    case 0x3b:
      cVar3 = '\a';
      local_8 = 0;
      break;
    default:
      cVar3 = '\x02';
      local_8 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      cVar3 = '\b';
      local_8 = 0;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      cVar3 = '\t';
      local_8 = 0;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      cVar3 = '\n';
      local_8 = 0;
    }
  }
  local_10 = (void *)CONCAT71(local_10._1_7_,cVar3);
  if (cVar3 == '\0') {
    uVar4 = FUN_00b44b5c(&local_10);
    local_8 = CONCAT44(local_8._4_4_,uVar4);
    if (0x40 < uVar4) goto LAB_0086c990;
LAB_0086ca1c:
    local_10 = (void *)(0xffffffffffffffff >> (-uVar4 & 0x3f));
  }
  else {
    uVar4 = FUN_005c814c(&local_10);
    local_8 = CONCAT44(local_8._4_4_,uVar4);
    if (uVar4 < 0x41) goto LAB_0086ca1c;
LAB_0086c990:
    FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
  }
  auVar14 = FUN_007e2c9c(uVar10,&local_10,&local_30,local_20,local_18,0,0);
  if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
LAB_0086c8e4:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return auVar14;
}

