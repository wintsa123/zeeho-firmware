// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_008c3efc
// address: 0x8c3efc
// body: available
// range: 0x8c3efc-0x8c444b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008c4430) */
/* WARNING: Removing unreachable block (ram,0x008c43d4) */

undefined1 FUN_008c3efc(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  switch(param_3) {
  case 2:
    uVar2 = 0;
    if ((*(uint *)((long)param_2 + 0x14) & 0xfffffff) == 1) {
      local_10._0_8_ = param_2[-3];
      lVar9 = FUN_00804cbc(param_1[4] + 0x30);
      FUN_008c0e68(param_1,*(undefined8 *)(lVar9 + 8),param_2 + 6);
      uVar2 = 1;
    }
    break;
  default:
    uVar2 = 0;
    break;
  case 7:
    if ((*(byte *)(param_1[10] + 0x2b0) >> 4 & 1) != 0) {
      if (*(code **)(*param_1 + 0x38) == (code *)&UNK_008c0788) {
        return false;
      }
      iVar7 = (**(code **)(*param_1 + 0x38))(param_1,1,1,0xe7);
      return iVar7 != 0;
    }
    goto LAB_008c416c;
  case 0xc:
    uVar2 = FUN_008c79d0(param_1,param_2,0x35);
    break;
  case 0xd:
    uVar2 = FUN_008c79d0(param_1,param_2,0x52);
    break;
  case 0xe:
    uVar2 = FUN_008c79d0(param_1,param_2,0x36);
    break;
  case 0xf:
    cVar3 = FUN_008c742c(param_1,param_2);
    if (cVar3 == '\0') {
      uVar2 = FUN_008c79d0(param_1,param_2,0x53);
      return uVar2;
    }
    goto LAB_008c416c;
  case 0x10:
    uVar2 = FUN_008c79d0(param_1,param_2,0x37);
    break;
  case 0x11:
    uVar2 = FUN_008c79d0(param_1,param_2,0x54);
    break;
  case 0x12:
    uVar2 = FUN_008c79d0(param_1,param_2,0x39);
    break;
  case 0x13:
    uVar2 = FUN_008c79d0(param_1,param_2,0x38);
    break;
  case 0x14:
    uVar2 = FUN_008c79d0(param_1,param_2,0x55);
    break;
  case 0x15:
    uVar2 = FUN_008c79d0(param_1,param_2,0x3b);
    break;
  case 0x16:
    uVar2 = FUN_008c79d0(param_1,param_2,0x3a);
    break;
  case 0x17:
    uVar2 = FUN_008c79d0(param_1,param_2,0x56);
    break;
  case 0x18:
    uVar2 = FUN_008c79d0(param_1,param_2,0x86);
    break;
  case 0x19:
    uVar2 = FUN_008c79d0(param_1,param_2,0x88);
    break;
  case 0x1a:
    uVar2 = FUN_008c79d0(param_1,param_2,0x87);
    break;
  case 0x1b:
    uVar2 = FUN_008c79d0(param_1,param_2,0x82);
    break;
  case 0x1c:
    uVar2 = FUN_008c79d0(param_1,param_2,0x83);
    break;
  case 0x1d:
    uVar2 = FUN_008c79d0(param_1,param_2,0x84);
    break;
  case 0x1e:
    local_30._0_8_ = param_2;
    uVar2 = FUN_007ff0e4(param_1[4] + 0x110,local_30,local_10);
    break;
  case 0x21:
    uVar2 = FUN_008c7d90(param_1,param_2);
    break;
  case 0x25:
switchD_008c3f54_caseD_25:
    uVar2 = FUN_008c6ccc(param_1,param_2,0x9f);
    break;
  case 0x26:
switchD_008c3f54_caseD_26:
    uVar2 = FUN_008c6ccc(param_1,param_2,0x9d);
    break;
  case 0x27:
    uVar2 = FUN_008c6ccc(param_1,param_2,0x9c);
    break;
  case 0x29:
    uVar2 = FUN_008c6ccc(param_1,param_2,0xa6);
    break;
  case 0x2b:
    uVar2 = FUN_008c6ccc(param_1,param_2,0xa0);
    break;
  case 0x2e:
  case 0x2f:
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar10 = (undefined8 *)param_2[-1];
    }
    auVar11 = FUN_007f5b48(param_1[0xd],param_1[0xb],*(undefined8 *)*puVar10,0);
    bVar1 = auVar11[0];
    local_30 = FUN_007f5b48(param_1[0xd],param_1[0xb],*param_2,0);
    uVar8 = local_30._0_8_;
    uVar6 = local_30._0_4_;
    local_20 = auVar11;
    local_10 = auVar11;
    if (bVar1 == local_30[0]) {
      if (bVar1 == 0) {
        if (auVar11._8_8_ != local_30._8_8_) goto LAB_008c40cc;
LAB_008c43e4:
        if (auVar11._8_8_ != local_30._8_8_) {
LAB_008c410c:
          uVar6 = FUN_00b44b5c(local_30);
          goto LAB_008c4118;
        }
      }
      else {
LAB_008c43dc:
        if ((uVar8 & 0xff) == 0) goto LAB_008c43e4;
      }
    }
    else {
      if (local_30[0] == 0) {
LAB_008c40cc:
        uVar4 = FUN_00b44b5c(local_30);
      }
      else {
        uVar4 = FUN_005c814c(local_30);
      }
      if (bVar1 == 0) {
        uVar5 = FUN_00b44b5c();
      }
      else {
        uVar5 = FUN_005c814c(local_20);
      }
      if (uVar5 < uVar4) goto switchD_008c3f54_caseD_26;
      if ((uVar6 & 0xff) == (uint)bVar1) goto LAB_008c43dc;
      if ((uVar8 & 0xff) == 0) goto LAB_008c410c;
      uVar6 = FUN_005c814c(local_30);
LAB_008c4118:
      if (bVar1 == 0) {
        uVar4 = FUN_00b44b5c();
      }
      else {
        uVar4 = FUN_005c814c(local_10);
      }
      auVar11 = local_10;
      if (uVar6 < uVar4) goto switchD_008c3f54_caseD_25;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar10 = (undefined8 *)param_2[-1];
    }
    local_10 = auVar11;
    iVar7 = FUN_008c49cc(param_1,*puVar10);
    if (iVar7 == 0) {
      return false;
    }
    FUN_008c37f8(param_1,param_2);
LAB_008c416c:
    uVar2 = 1;
    break;
  case 0x30:
  case 0x36:
    uVar2 = FUN_008c6fb8(param_1,param_2);
    break;
  case 0x37:
    uVar2 = FUN_008c6b28(param_1,param_2);
    break;
  case 0x3f:
    uVar2 = FUN_008c3ab0(param_1,param_2);
  }
  return uVar2;
}

