// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004496a0
// address: 0x4496a0
// body: available
// range: 0x4496a0-0x44a033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004496a0(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  long lVar7;
  undefined1 *puVar8;
  uint *puVar9;
  ulong uVar10;
  
  plVar1 = param_1 + 1;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  switch(uVar3) {
  case 0x10b:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),4);
    *param_2 = (long)puVar5;
    goto joined_r0x00449e64;
  case 0x10c:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x60);
    param_2[1] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *puVar5 = (int)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    iVar4 = FUN_004496a0(param_1,puVar5 + 2);
    goto joined_r0x00449d00;
  case 0x10d:
    lVar7 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x1c);
    param_2[2] = lVar7;
    if (lVar7 == 0) {
      return 0;
    }
    iVar4 = FUN_004485e0(param_1,lVar7);
    if (iVar4 == 0) {
      return 0;
    }
    goto switchD_004496f4_caseD_115;
  case 0x10e:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x20);
    param_2[3] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *puVar5 = (int)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    switch(uVar3) {
    case 0xef:
      puVar5[1] = 0;
      break;
    case 0xf0:
      puVar5[1] = 1;
      break;
    case 0xf1:
      puVar5[1] = 2;
      break;
    case 0xf2:
      puVar5[1] = 3;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    puVar5[2] = (int)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    puVar5[3] = (int)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    lVar7 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),(ulong)(uint)puVar5[3] * 0x78);
    *(long *)(puVar5 + 4) = lVar7;
    if (lVar7 == 0) {
      return 0;
    }
    if (puVar5[3] != 0) {
      uVar10 = 0;
      while( true ) {
        iVar4 = FUN_0044a040(param_1,lVar7 + uVar10 * 0x78);
        if (iVar4 == 0) {
          return 0;
        }
        uVar2 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar2;
        if ((uint)puVar5[3] <= uVar2) break;
        if (uVar2 == 0) {
          lVar7 = *(long *)(puVar5 + 4);
        }
        else {
          uVar3 = FUN_0044d7e0(plVar1);
          *(undefined4 *)(param_1 + 9) = uVar3;
          lVar7 = *(long *)(puVar5 + 4);
        }
      }
    }
    iVar4 = FUN_0044d7e0(plVar1);
    *(int *)(param_1 + 9) = iVar4;
    if (iVar4 == 0xec) {
      uVar3 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar3;
      uVar3 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar3;
      puVar9 = (uint *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x10);
      *(uint **)(puVar5 + 6) = puVar9;
      if (puVar9 == (uint *)0x0) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 8);
      uVar10 = (ulong)uVar2;
      pvVar6 = (void *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),uVar10 + 1);
      if (pvVar6 == (void *)0x0) {
        return 0;
      }
      memcpy(pvVar6,(void *)param_1[7],uVar10);
      *(undefined1 *)((long)pvVar6 + uVar10) = 0;
      *(void **)(puVar9 + 2) = pvVar6;
      *puVar9 = uVar2;
      uVar3 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar3;
    }
    goto LAB_00449758;
  case 0x10f:
    puVar8 = (undefined1 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x20);
    param_2[4] = (long)puVar8;
    if (puVar8 == (undefined1 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *puVar8 = (char)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    iVar4 = FUN_0044d7e0(plVar1);
    *(int *)(param_1 + 9) = iVar4;
    puVar8[1] = iVar4 == 0x32;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *(short *)(puVar8 + 2) = (short)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    iVar4 = FUN_004485e0(param_1,puVar8 + 4);
    goto joined_r0x00449d00;
  case 0x110:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x60);
    param_2[5] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    switch(uVar3) {
    case 0x100:
      *puVar5 = 0;
      break;
    case 0x101:
      *puVar5 = 1;
      break;
    case 0x102:
      *puVar5 = 2;
      break;
    case 0x103:
      *puVar5 = 3;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    switch(uVar3) {
    case 0xe4:
      puVar5[1] = 0;
      break;
    case 0xe5:
      puVar5[1] = 1;
      break;
    case 0xe6:
      puVar5[1] = 2;
      break;
    case 0xe7:
      puVar5[1] = 3;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    iVar4 = FUN_004496a0(param_1,puVar5 + 2);
joined_r0x00449d00:
    if (iVar4 == 0) {
      return 0;
    }
    goto LAB_00449758;
  case 0x111:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),4);
    param_2[7] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    switch(uVar3) {
    case 0x100:
switchD_00449dd8_caseD_100:
      *puVar5 = 0;
      break;
    case 0x101:
switchD_00449dd8_caseD_101:
      *puVar5 = 1;
      break;
    case 0x102:
switchD_00449dd8_caseD_102:
      *puVar5 = 2;
      break;
    case 0x103:
switchD_00449dd8_caseD_103:
      *puVar5 = 3;
    }
    break;
  case 0x112:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),4);
    param_2[8] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    switch(uVar3) {
    case 0x100:
      goto switchD_00449dd8_caseD_100;
    case 0x101:
      goto switchD_00449dd8_caseD_101;
    case 0x102:
      goto switchD_00449dd8_caseD_102;
    case 0x103:
      goto switchD_00449dd8_caseD_103;
    }
    break;
  case 0x113:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),4);
    param_2[6] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    switch(uVar3) {
    case 0x100:
      goto switchD_00449dd8_caseD_100;
    case 0x101:
      goto switchD_00449dd8_caseD_101;
    case 0x102:
      goto switchD_00449dd8_caseD_102;
    case 0x103:
      goto switchD_00449dd8_caseD_103;
    }
    break;
  case 0x114:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),4);
    param_2[9] = (long)puVar5;
joined_r0x00449e64:
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *puVar5 = (int)param_1[5];
    break;
  default:
    goto switchD_004496f4_caseD_115;
  case 0x116:
    puVar5 = (undefined4 *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x20);
    param_2[10] = (long)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    *puVar5 = (int)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    puVar5[1] = (int)param_1[5];
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    uVar2 = *(uint *)(param_1 + 8);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar10 = (ulong)uVar2;
    pvVar6 = (void *)FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),uVar10 + 1);
    if (pvVar6 == (void *)0x0) {
      return 0;
    }
    memcpy(pvVar6,(void *)param_1[7],uVar10);
    *(undefined1 *)((long)pvVar6 + uVar10) = 0;
    *(void **)(puVar5 + 4) = pvVar6;
    puVar5[2] = uVar2;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    uVar3 = FUN_0044d7e0(plVar1);
    *(undefined4 *)(param_1 + 9) = uVar3;
    lVar7 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),(ulong)(uint)puVar5[1] * 0x78);
    *(long *)(puVar5 + 6) = lVar7;
    if (lVar7 == 0) {
      return 0;
    }
    if (puVar5[1] != 0) {
      uVar10 = 0;
      while( true ) {
        iVar4 = FUN_0044a040(param_1,lVar7 + uVar10 * 0x78);
        if (iVar4 == 0) {
          return 0;
        }
        uVar2 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar2;
        if ((uint)puVar5[1] <= uVar2) break;
        if (uVar2 == 0) {
          lVar7 = *(long *)(puVar5 + 6);
        }
        else {
          uVar3 = FUN_0044d7e0(plVar1);
          *(undefined4 *)(param_1 + 9) = uVar3;
          lVar7 = *(long *)(puVar5 + 6);
        }
      }
    }
    goto LAB_00449758;
  }
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
LAB_00449758:
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
switchD_004496f4_caseD_115:
  uVar3 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar3;
  return 1;
}

