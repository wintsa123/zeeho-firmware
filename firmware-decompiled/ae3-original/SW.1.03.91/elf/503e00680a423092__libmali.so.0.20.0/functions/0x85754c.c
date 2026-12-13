// 功能：功能未能确认；根据 local_20 分派处理分支。
// rea decompile_all
// name: FUN_0085754c
// address: 0x85754c
// body: available
// range: 0x85754c-0x857a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0085754c(long param_1,long param_2,undefined1 (*param_3) [12],undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 extraout_x1;
  undefined8 in_x7;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_20 = **(byte **)(param_2 + 0x28);
  local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_8 = local_18;
  if (local_20 == 0) {
    cVar6 = FUN_00b44b3c(&local_20);
    if (cVar6 == '\0') {
      local_10 = local_10 & 0xffffffffffffff00;
    }
    else {
      cVar6 = FUN_00b45f20(&local_20);
      local_10 = CONCAT71(local_10._1_7_,cVar6);
      local_8 = extraout_x1;
      if (cVar6 != '\0') goto LAB_008575a8;
    }
    iVar8 = FUN_00b44b5c(&local_10);
  }
  else {
    if ((byte)(local_20 - 0xe) < 0x69) {
      switch(local_20) {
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
        uVar7 = 3;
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
        uVar7 = 4;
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
        uVar7 = 5;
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
        uVar7 = 6;
        break;
      case 0x3b:
        uVar7 = 7;
        break;
      default:
        uVar7 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar7 = 8;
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
        uVar7 = 9;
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
        uVar7 = 10;
      }
      local_10 = CONCAT71(local_10._1_7_,uVar7);
      local_8 = 0;
    }
    else {
      local_10 = CONCAT71(local_10._1_7_,local_20);
    }
LAB_008575a8:
    iVar8 = FUN_005c814c(&local_10);
  }
  puVar11 = *(undefined8 **)(param_2 + 0x20);
  local_10 = *(ulong *)(param_2 + 0x40);
  bVar5 = *(short *)(param_2 + 0x18) != 0x89;
  uVar18 = puVar11[6];
  uVar1 = *puVar11;
  uVar2 = puVar11[1];
  lVar16 = puVar11[5];
  uVar17 = (ulong)*(uint *)(puVar11 + 6);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  uVar7 = *(undefined1 *)(*(long *)(lVar16 + 0x28) + uVar17 * 0x10);
  uVar14 = *(undefined8 *)(*(long *)(lVar16 + 0x28) + uVar17 * 0x10 + 8);
  auVar19 = FUN_007e2ee4(param_4,iVar8,&local_10,uVar7,uVar14,0,0);
  uVar4 = local_18;
  uVar10 = 0x8a;
  if (bVar5) {
    uVar10 = 0x89;
  }
  uVar9 = (uint)local_20;
  if (local_20 == 1) {
LAB_008576a0:
    if (*(char *)(param_1 + (ulong)uVar9 * 0x113 + (ulong)uVar10 + 0xa20) == '\0') {
      uVar15 = 1;
      auVar19 = FUN_007e3d8c(param_4,0x36,&local_10,uVar7,uVar14,auVar19._0_8_,auVar19._8_8_,in_x7,
                             lVar16,uVar18 & 0xffffffff00000000 | uVar17,0);
      auVar22 = FUN_007e3d8c(param_4,uVar10,&local_10,CONCAT71(uStack_1f,local_20),local_18,uVar1,
                             uVar2,in_x7,auVar19,0);
      *param_3 = auVar22;
      goto LAB_00857858;
    }
LAB_008576c0:
    uVar10 = (uint)local_20;
    if ((uVar10 - 0xe & 0xff) < 0x69) {
      if (((uVar10 != 1) &&
          ((uVar10 == 0 || (*(long *)(param_1 + ((long)(int)uVar10 + 0xe) * 8) == 0)))) ||
         ((*(byte *)(param_1 + (ulong)uVar9 * 0x113 + 0xaa6) & 0xfb) != 0)) {
        uVar15 = 0;
        goto LAB_00857858;
      }
      uVar3 = CONCAT71(uStack_1f,local_20);
      cVar6 = FUN_007f5ac4(param_1,0x88);
      uVar15 = 0;
      if ((((cVar6 == '\0') ||
           (cVar6 = FUN_007f5ac4(param_1,0x36,uVar3,uVar4), uVar15 = 0, cVar6 == '\0')) ||
          (cVar6 = FUN_00847b04(param_1,0x83,uVar3,uVar4), uVar15 = 0, cVar6 == '\0')) ||
         (cVar6 = FUN_00847b04(param_1,0x82,uVar3,uVar4), uVar15 = 0, cVar6 == '\0'))
      goto LAB_00857858;
    }
  }
  else {
    if (local_20 != 0) {
      if (*(long *)(param_1 + ((long)(int)uVar9 + 0xe) * 8) != 0) goto LAB_008576a0;
      goto LAB_008576c0;
    }
    uVar15 = 0;
    cVar6 = FUN_00b44b3c(&local_20);
    if (cVar6 != '\0') goto LAB_00857858;
  }
  uVar12 = 0x88;
  if (!bVar5) {
    uVar12 = 0x86;
  }
  uVar13 = 0x86;
  if (!bVar5) {
    uVar13 = 0x88;
  }
  uVar17 = uVar18 & 0xffffffff00000000 | uVar17;
  auVar20 = FUN_007e2ee4(param_4,iVar8 + -1,&local_10,uVar7,uVar14,0,0);
  uVar15 = 1;
  auVar19 = FUN_007e3d8c(param_4,0x36,&local_10,uVar7,uVar14,auVar19._0_8_,auVar19._8_8_,in_x7,
                         lVar16,uVar17,0);
  auVar21 = FUN_007e3d8c(param_4,0x82,&local_10,uVar7,uVar14,lVar16,uVar17,in_x7,auVar20,0);
  auVar19 = FUN_007e3d8c(param_4,0x82,&local_10,uVar7,uVar14,auVar19._0_8_,auVar19._8_8_,in_x7,
                         auVar20,0);
  auVar20 = FUN_007e3d8c(param_4,uVar12,&local_10,CONCAT71(uStack_1f,local_20),local_18,uVar1,uVar2,
                         in_x7,auVar21,0);
  auVar19 = FUN_007e3d8c(param_4,uVar13,&local_10,CONCAT71(uStack_1f,local_20),local_18,uVar1,uVar2,
                         in_x7,auVar19,0);
  auVar22 = FUN_007e3d8c(param_4,0x83,&local_10,CONCAT71(uStack_1f,local_20),local_18,auVar20._0_8_,
                         auVar20._8_8_,in_x7,auVar19,0);
  *param_3 = auVar22;
LAB_00857858:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return uVar15;
}

