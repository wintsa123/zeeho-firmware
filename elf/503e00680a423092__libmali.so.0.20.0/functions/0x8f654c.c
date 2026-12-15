// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f654c
// address: 0x8f654c
// body: available
// range: 0x8f654c-0x8f6b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_008f654c(undefined8 *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  ulong unaff_x21;
  ulong unaff_x22;
  ulong unaff_x23;
  ulong uVar12;
  ulong unaff_x26;
  ulong local_90 [3];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  long *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  ulong local_38;
  undefined1 local_30;
  byte local_2f;
  undefined2 local_2e;
  long local_28;
  undefined4 local_20;
  undefined8 *local_18;
  long local_10;
  long local_8;
  
  lVar10 = *(long *)(param_1[1] + 0xa8);
  uVar1 = *(undefined4 *)(param_1[1] + 0xb0);
  local_90[0] = 0;
  local_50 = FUN_007d7150(1,0);
  local_3e = 1;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0xe4;
  local_5c = 0xffffffff;
  local_58 = (long *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = local_90[0];
  if (local_90[0] != 0) {
    FUN_00ef4ba0(local_90,local_90[0],&local_38);
  }
  local_2f = local_2f & 0xf0;
  local_2e = 0xffff;
  local_30 = 0;
  local_10 = lVar10 + 0x30;
  local_5e = 0;
  local_8 = *(long *)(lVar10 + 0x30);
  if (local_8 != 0) {
    *(long **)(local_8 + 0x18) = &local_8;
  }
  local_58 = &local_28;
  *(long **)(lVar10 + 0x30) = local_58;
  local_40 = 1;
  lVar6 = param_1[1];
  local_5c = 0xfffffffe;
  *(undefined8 *)(lVar6 + 0xa8) = 0;
  *(undefined4 *)(lVar6 + 0xb0) = 0;
  lVar6 = param_1[1] + 0xb8;
  lVar11 = *(long *)(param_1[1] + 0xc0);
  local_28 = lVar10;
  local_20 = uVar1;
  local_18 = &local_78;
  if (lVar6 != lVar11) {
    do {
      if (lVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x8f67f8);
        (*pcVar4)();
      }
      if (*(short *)(lVar11 + 0x30) == 0) {
        *(undefined4 *)(lVar11 + 0x14) = 0;
        uVar7 = *(uint *)(param_1 + 0xa2);
        if (*(uint *)((long)param_1 + 0x514) <= uVar7) {
          FUN_00ffe354(param_1 + 0xa1,param_1 + 0xa3,0,8);
          uVar7 = *(uint *)(param_1 + 0xa2);
        }
        *(long *)(param_1[0xa1] + (ulong)uVar7 * 8) = lVar11 + -8;
        *(int *)(param_1 + 0xa2) = *(int *)(param_1 + 0xa2) + 1;
      }
      else {
        *(undefined4 *)(lVar11 + 0x14) = 0xfffffffe;
      }
      lVar11 = *(long *)(lVar11 + 8);
    } while (lVar6 != lVar11);
  }
  uVar9 = 0;
LAB_008f66ac:
  uVar7 = *(uint *)(param_1 + 0xa2);
  if (uVar7 == 0) {
    if (DAT_013e6f08 != '\0') {
      FUN_008f4b50(param_1);
    }
    uVar1 = local_20;
    lVar10 = local_28;
    lVar6 = param_1[1];
    if (local_28 == 0) {
      *(undefined8 *)(lVar6 + 0xa8) = 0;
      *(undefined4 *)(lVar6 + 0xb0) = local_20;
    }
    else {
      FUN_007d286c(local_28,lVar6,0);
      *(long *)(lVar6 + 0xa8) = lVar10;
      *(undefined4 *)(lVar6 + 0xb0) = uVar1;
      FUN_007d2870(lVar6,0);
    }
    FUN_007db378(param_1[1]);
    FUN_007c8fc0(&local_78);
    return uVar9;
  }
  if (DAT_013e6f08 != '\0') {
    FUN_008f4b50(param_1);
    uVar7 = *(uint *)(param_1 + 0xa2);
  }
  lVar10 = *(long *)(param_1[0xa1] + (ulong)uVar7 * 8 + -8);
  *(uint *)(param_1 + 0xa2) = uVar7 - 1;
  if (((*(short *)(lVar10 + 0x18) != 0x21) && (*(short *)(lVar10 + 0x18) != 8)) &&
     (uVar2 = *(ushort *)(lVar10 + 0x3a), uVar2 != 0)) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      unaff_x26 = unaff_x26 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(lVar10 + 0x28) + lVar6);
      FUN_00b2b05c(local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),unaff_x26,
                   *(undefined8 *)(*(long *)(lVar10 + 0x28) + lVar6 + 8));
      switch((undefined1)local_90[0]) {
      case 1:
        uVar9 = 1;
        FUN_0094402c(param_1,lVar10);
        goto switchD_008f67ec_default;
      case 2:
        uVar9 = 1;
        FUN_00942be0(param_1,lVar10);
        goto switchD_008f67ec_default;
      case 3:
        cVar5 = FUN_0092b4ac(param_1,lVar10);
        uVar9 = 0;
        if (cVar5 != '\0') goto LAB_008f685c;
        goto LAB_008f675c;
      case 4:
        uVar9 = 1;
        FUN_00924ab8(param_1,lVar10);
        goto switchD_008f67ec_default;
      case 5:
        uVar9 = 1;
        FUN_0091b2b8(param_1,lVar10);
        goto switchD_008f67ec_default;
      case 6:
        uVar9 = 1;
        FUN_0090c368(param_1,lVar10);
        goto switchD_008f67ec_default;
      case 7:
        uVar9 = 1;
        FUN_009187bc(param_1,lVar10);
        goto switchD_008f67ec_default;
      case 8:
        uVar9 = 1;
        FUN_0092d1d0(param_1,lVar10,uVar7);
        goto switchD_008f67ec_default;
      }
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 != uVar2);
  }
LAB_008f675c:
  uVar2 = *(ushort *)(lVar10 + 0x38);
  lVar6 = 0;
  uVar7 = 0;
  if (uVar2 != 0) goto LAB_008f6774;
  goto switchD_008f67ec_default;
LAB_008f6774:
  lVar11 = *(long *)(*(long *)(lVar10 + 0x20) + lVar6);
  sVar3 = *(short *)(lVar11 + 0x18);
  if ((sVar3 == 0x21) || (sVar3 == 8)) goto switchD_008f67ec_caseD_0;
  lVar8 = *(long *)(lVar11 + 0x28);
  lVar11 = (ulong)*(uint *)(*(long *)(lVar10 + 0x20) + lVar6 + 8) * 0x10;
  unaff_x23 = unaff_x23 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar8 + lVar11);
  FUN_00b2b05c(local_90,*param_1,*(undefined8 *)(param_1[1] + 0x30),unaff_x23,
               *(undefined8 *)(lVar8 + lVar11 + 8));
  switch(local_90[0] & 0xff) {
  case 0:
    goto switchD_008f67ec_caseD_0;
  case 1:
    cVar5 = FUN_009423bc(param_1,lVar10,uVar7);
    break;
  case 2:
    cVar5 = FUN_00939dd4(param_1,lVar10,uVar7);
    goto joined_r0x008f697c;
  case 3:
    cVar5 = FUN_0092ab44(param_1,lVar10,uVar7);
    goto joined_r0x008f697c;
  case 4:
    cVar5 = FUN_00925d8c(param_1,lVar10,uVar7);
    goto joined_r0x008f697c;
  case 5:
    cVar5 = FUN_0091c200(param_1,lVar10,uVar7);
joined_r0x008f697c:
    if (cVar5 != '\0') goto LAB_008f68ec;
    goto LAB_008f685c;
  case 6:
    cVar5 = FUN_0090b0f4(param_1,lVar10,uVar7);
    break;
  case 7:
    cVar5 = FUN_00917f34(param_1,lVar10,uVar7);
    break;
  case 8:
    cVar5 = FUN_0092c2ec(param_1,lVar10,uVar7);
    break;
  default:
    goto switchD_008f67ec_default;
  }
  if (cVar5 == '\0') goto LAB_008f685c;
LAB_008f68ec:
  *(undefined4 *)(lVar10 + 0x1c) = 0xffffffff;
  lVar6 = FUN_008f2a4c(param_1,lVar10);
  if ((lVar6 != lVar10) && (uVar2 = *(ushort *)(lVar10 + 0x3a), uVar2 != 0)) {
    uVar12 = 0;
    do {
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | uVar12;
      unaff_x21 = unaff_x21 & 0xffffffff00000000 | uVar12;
      uVar7 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar7;
      FUN_008f5d78(param_1,lVar10,unaff_x22,lVar6,unaff_x21);
    } while (uVar2 != uVar7);
  }
  uVar9 = 1;
  goto LAB_008f66ac;
LAB_008f685c:
  uVar9 = 1;
switchD_008f67ec_default:
  lVar6 = *(long *)(lVar10 + 0x30);
  *(undefined4 *)(lVar10 + 0x1c) = 0xfffffffd;
  if (lVar6 != 0) {
    do {
      local_90[0] = *(ulong *)(lVar6 + 0x10);
      uVar7 = *(uint *)(local_90[0] + 0x1c);
      if ((int)uVar7 < 1) {
        if (uVar7 != 0xffffffff) {
          uVar7 = (uint)*(ushort *)(local_90[0] + 0x38);
          *(uint *)(local_90[0] + 0x1c) = uVar7 - 1;
          goto joined_r0x008f6884;
        }
      }
      else {
        *(uint *)(local_90[0] + 0x1c) = uVar7 - 1;
joined_r0x008f6884:
        if (uVar7 == 1) {
          uVar7 = *(uint *)(param_1 + 0xa2);
          if (*(uint *)((long)param_1 + 0x514) <= uVar7) {
            FUN_00ffe354(param_1 + 0xa1,param_1 + 0xa3,0,8);
            uVar7 = *(uint *)(param_1 + 0xa2);
          }
          *(ulong *)(param_1[0xa1] + (ulong)uVar7 * 8) = local_90[0];
          *(int *)(param_1 + 0xa2) = *(int *)(param_1 + 0xa2) + 1;
        }
      }
      lVar6 = *(long *)(lVar6 + 0x20);
    } while (lVar6 != 0);
  }
  goto LAB_008f66ac;
switchD_008f67ec_caseD_0:
  uVar7 = uVar7 + 1;
  lVar6 = lVar6 + 0x28;
  if (uVar7 == uVar2) goto switchD_008f67ec_default;
  goto LAB_008f6774;
}

