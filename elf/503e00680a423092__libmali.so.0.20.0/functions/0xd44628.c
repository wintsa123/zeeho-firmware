// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d44628
// address: 0xd44628
// body: available
// range: 0xd44628-0xd44bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00d44628(undefined8 *param_1,long param_2,long param_3,int *param_4,int *param_5,
            undefined8 param_6,int param_7,undefined8 param_8,undefined8 param_9,byte *param_10,
            byte *param_11)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int iVar13;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  
  if (param_7 == 6) {
LAB_00d44804:
    FUN_00c98460(param_2,1);
    FUN_00c98460(param_3,0);
    return param_1;
  }
  cVar4 = *(char *)(param_1 + 2);
  if (cVar4 == '\r') {
    FUN_00fda758(&local_10,param_1 + 3,*(undefined4 *)(param_3 + 8));
    FUN_00fd8f54(param_3,&local_10);
    if ((0x40 < local_8) && ((void *)CONCAT44(uStack_c,local_10) != (void *)0x0)) {
      operator_delete__((void *)CONCAT44(uStack_c,local_10));
    }
    return param_1;
  }
  if ((0x11 < (byte)(cVar4 - 0x24U)) || (*(char *)(param_1[-3] + 0x10) != '\r')) {
    if ((byte)(cVar4 - 0x3eU) < 2) {
      puVar12 = (undefined8 *)param_1[-3];
      iVar6 = FUN_00f04b50(*param_1);
      iVar7 = FUN_00f04b50(*puVar12);
      iVar8 = *param_4;
      iVar13 = *param_5;
      puVar9 = (undefined8 *)
               FUN_00d44628(puVar12,param_2,param_3,param_4,param_5,param_6,param_7 + 1,param_8,
                            param_9,param_10,param_11);
      if ((*(char *)(param_1 + 2) != '?') || (*param_4 != 0)) {
        if (*param_11 == 0) {
          FUN_00c98460(param_2,1);
          FUN_00c98460(param_3,0);
          *param_4 = iVar8;
          *param_5 = iVar13;
          puVar9 = puVar12;
        }
        *param_4 = *param_4 + (iVar6 - iVar7);
        return puVar9;
      }
      if (*param_10 == 0) {
        FUN_00c98460(param_2,1);
        FUN_00c98460(param_3,0);
        *param_4 = iVar8;
      }
      else {
        uVar10 = *(undefined4 *)(param_3 + 8);
        FUN_00fda330(&local_30,param_3,iVar7);
        FUN_00fda408(&local_20,&local_30,iVar6);
        FUN_00fda758(&local_10,&local_20,uVar10);
        FUN_007c43d0(param_3,&local_10);
        if ((0x40 < local_8) && ((void *)CONCAT44(uStack_c,local_10) != (void *)0x0)) {
          operator_delete__((void *)CONCAT44(uStack_c,local_10));
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        iVar13 = *param_5;
        puVar12 = puVar9;
      }
      *param_5 = iVar13 + (iVar6 - iVar7);
      return puVar12;
    }
    goto LAB_00d44804;
  }
  lVar1 = param_1[-3] + 0x18;
  FUN_00fda758(&local_10,lVar1,*(undefined4 *)(param_3 + 8));
  switch(*(undefined1 *)(param_1 + 2)) {
  default:
switchD_00d44838_caseD_25:
    FUN_00c98460(param_2,1);
    FUN_00c98460(param_3,0);
    puVar12 = param_1;
    goto LAB_00d44788;
  case 0x26:
    puVar12 = (undefined8 *)
              FUN_00d44628(param_1[-6],param_2,param_3,param_4,param_5,param_6,param_7 + 1,param_8,
                           param_9,param_10,param_11);
    FUN_00fd90d4(param_3,&local_10);
    break;
  case 0x28:
    puVar12 = (undefined8 *)
              FUN_00d44628(param_1[-6],param_2,param_3,param_4,param_5,param_6,param_7 + 1,param_8,
                           param_9,param_10,param_11);
    FUN_00fdd970(param_3,&local_10);
    FUN_00fdd970(param_2,&local_10);
    break;
  case 0x30:
    puVar12 = (undefined8 *)
              FUN_00d44628(param_1[-6],param_2,param_3,param_4,param_5,param_6,param_7 + 1,param_8,
                           param_9,param_10,param_11);
    uVar3 = local_8;
    uVar2 = *(uint *)(param_3 + 8);
    if (local_8 < 0x41) {
      uVar11 = CONCAT44(uStack_c,local_10);
LAB_00d44964:
      if ((uVar11 <= uVar2) && (uVar11 <= *(uint *)(param_2 + 8))) {
        FUN_007c441c(param_3);
        uVar2 = local_8;
        if (local_8 < 0x41) {
          uVar10 = local_10;
        }
        else {
          iVar8 = FUN_00fd9f6c(&local_10);
          uVar10 = 0xffffffff;
          if (uVar2 - iVar8 < 0x41) {
            uVar10 = *(undefined4 *)CONCAT44(uStack_c,local_10);
          }
        }
        FUN_007c441c(param_2,uVar10);
        *param_11 = 0;
        *param_10 = 0;
        goto LAB_00d44788;
      }
    }
    else {
      iVar8 = FUN_007c48c8(&local_10);
      if (uVar3 - iVar8 < 0x41) {
        uVar11 = *(ulong *)CONCAT44(uStack_c,local_10);
        goto LAB_00d44964;
      }
    }
    FUN_00c98460(param_2,1);
    FUN_00c98460(param_3,0);
    goto LAB_00d44788;
  case 0x34:
    cVar4 = FUN_00e5534c(param_1[-6],lVar1,param_6,0,param_8,param_1,param_9,1);
    if (cVar4 == '\0') goto switchD_00d44838_caseD_25;
  case 0x24:
    puVar12 = (undefined8 *)
              FUN_00d44628(param_1[-6],param_2,param_3,param_4,param_5,param_6,param_7 + 1,param_8,
                           param_9,param_10,param_11);
    FUN_00fd8f54(param_3,&local_10);
  }
  if (((*(byte *)(param_1 + 2) - 0x28 & 0xf7) == 0) || ((*(byte *)(param_1 + 2) & 0xfd) == 0x24)) {
    bVar5 = FUN_00ecdee8(param_1);
    *param_11 = bVar5 & *param_11;
    bVar5 = FUN_00ecdef4(param_1);
    *param_10 = bVar5 & *param_10;
  }
LAB_00d44788:
  if ((0x40 < local_8) && ((void *)CONCAT44(uStack_c,local_10) != (void *)0x0)) {
    operator_delete__((void *)CONCAT44(uStack_c,local_10));
  }
  return puVar12;
}

