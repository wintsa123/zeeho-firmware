// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00444f40
// address: 0x444f40
// body: available
// range: 0x444f40-0x4458c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00444f40(char *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char cVar7;
  undefined1 uVar8;
  
  if (param_2 == 0) {
    return 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_00444f90:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x95;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_00444f90;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_00444fc4:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 2;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_00444fc4;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (0x3f3 < uVar2) {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
      goto LAB_00445020;
    }
    *(undefined4 *)(puVar4 + 1) = 0;
    *puVar4 = 0;
    *(undefined8 **)puVar5[3] = puVar4;
    puVar5[3] = puVar4;
    uVar2 = *(uint *)(puVar4 + 1);
  }
  *(uint *)(puVar4 + 1) = uVar2 + 1;
  *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x13;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
LAB_00445020:
  if (*param_1 == '\0') {
    return 0;
  }
  bVar1 = true;
  uVar8 = 0xf6;
  do {
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    puVar4 = (undefined8 *)puVar5[3];
    uVar2 = *(uint *)(puVar4 + 1);
    if (uVar2 < 0x3f4) {
LAB_00445038:
      *(uint *)(puVar4 + 1) = uVar2 + 1;
      *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = uVar8;
      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
    }
    else {
      puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
      if (puVar4 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *puVar4 = 0;
        *(undefined8 **)puVar5[3] = puVar4;
        puVar5[3] = puVar4;
        uVar2 = *(uint *)(puVar4 + 1);
        goto LAB_00445038;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    uVar8 = 1;
    if (!bVar1) break;
    bVar1 = false;
  } while( true );
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_004450f0:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0xd;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_004450f0;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  pcVar6 = *(char **)(param_2 + 8);
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_00445130:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 8;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_00445130;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  if ((pcVar6 != (char *)0x0) && (cVar7 = *pcVar6, cVar7 != '\0')) {
    do {
      puVar5 = (undefined8 *)puVar4[3];
      uVar2 = *(uint *)(puVar5 + 1);
      if (uVar2 < 0x3f4) {
LAB_00445174:
        *(uint *)(puVar5 + 1) = uVar2 + 1;
        *(char *)((long)puVar5 + (ulong)uVar2 + 0xc) = cVar7;
        *(int *)(puVar4 + 4) = *(int *)(puVar4 + 4) + 1;
      }
      else {
        puVar5 = (undefined8 *)(*(code *)*puVar4)(0x400);
        if (puVar5 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar5 + 1) = 0;
          *puVar5 = 0;
          *(undefined8 **)puVar4[3] = puVar5;
          puVar4[3] = puVar5;
          uVar2 = *(uint *)(puVar5 + 1);
          goto LAB_00445174;
        }
        *(undefined1 *)((long)puVar4 + 0x24) = 1;
      }
      pcVar6 = pcVar6 + 1;
    } while ((pcVar6 != (char *)0x0) && (cVar7 = *pcVar6, cVar7 != '\0'));
    puVar4 = *(undefined8 **)(param_1 + 0x10);
  }
  puVar5 = (undefined8 *)puVar4[3];
  uVar2 = *(uint *)(puVar5 + 1);
  if (uVar2 < 0x3f4) {
LAB_004451b4:
    *(uint *)(puVar5 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar2 + 0xc) = 0;
    *(int *)(puVar4 + 4) = *(int *)(puVar4 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar4)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar4[3] = puVar5;
      puVar4[3] = puVar5;
      uVar2 = *(uint *)(puVar5 + 1);
      goto LAB_004451b4;
    }
    *(undefined1 *)((long)puVar4 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (0x3f3 < uVar2) {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
      goto LAB_0044520c;
    }
    *(undefined4 *)(puVar4 + 1) = 0;
    *puVar4 = 0;
    *(undefined8 **)puVar5[3] = puVar4;
    puVar5[3] = puVar4;
    uVar2 = *(uint *)(puVar4 + 1);
  }
  *(uint *)(puVar4 + 1) = uVar2 + 1;
  *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0xe;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
LAB_0044520c:
  if (*param_1 == '\0') {
    return 0;
  }
  bVar1 = true;
  uVar8 = 0xf9;
  do {
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    puVar4 = (undefined8 *)puVar5[3];
    uVar2 = *(uint *)(puVar4 + 1);
    if (uVar2 < 0x3f4) {
LAB_00445224:
      *(uint *)(puVar4 + 1) = uVar2 + 1;
      *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = uVar8;
      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
    }
    else {
      puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
      if (puVar4 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar4 + 1) = 0;
        *puVar4 = 0;
        *(undefined8 **)puVar5[3] = puVar4;
        puVar5[3] = puVar4;
        uVar2 = *(uint *)(puVar4 + 1);
        goto LAB_00445224;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    uVar8 = 1;
    if (!bVar1) break;
    bVar1 = false;
  } while( true );
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_004453fc:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0xd;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_004453fc;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  iVar3 = FUN_0043d800(param_1,3,*(undefined2 *)(param_2 + 0x10),0,0,0);
  if (iVar3 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_00445458:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0xe;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_00445458;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_00445494:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x9a;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_00445494;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_004454c8:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 2;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_004454c8;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_00445504:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0xd;
    *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
  }
  else {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      *(undefined8 **)puVar5[3] = puVar4;
      puVar5[3] = puVar4;
      uVar2 = *(uint *)(puVar4 + 1);
      goto LAB_00445504;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  iVar3 = FUN_0043d800(param_1,3,*(undefined2 *)(param_2 + 0x12),0,0,0);
  if (iVar3 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (0x3f3 < uVar2) {
    puVar4 = (undefined8 *)(*(code *)*puVar5)(0x400);
    if (puVar4 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
      goto LAB_00445580;
    }
    *(undefined4 *)(puVar4 + 1) = 0;
    *puVar4 = 0;
    *(undefined8 **)puVar5[3] = puVar4;
    puVar5[3] = puVar4;
    uVar2 = *(uint *)(puVar4 + 1);
  }
  *(uint *)(puVar4 + 1) = uVar2 + 1;
  *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0xe;
  *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
LAB_00445580:
  if ((((((*param_1 == '\0') || (iVar3 = FUN_0043d660(param_1,0xeb), iVar3 == 0)) ||
        (*param_1 == '\0')) ||
       (((iVar3 = FUN_0043d660(param_1,0xd), iVar3 == 0 ||
         (iVar3 = FUN_0043d800(param_1,3,*(undefined4 *)(param_2 + 0x14),1,0,0), iVar3 == 0)) ||
        ((*param_1 == '\0' ||
         ((iVar3 = FUN_0043d660(param_1,0xe), iVar3 == 0 || (*param_1 == '\0')))))))) ||
      (((iVar3 = FUN_0043d660(param_1,0xf4), iVar3 == 0 ||
        ((((((*param_1 == '\0' || (iVar3 = FUN_0043d660(param_1,0xd), iVar3 == 0)) ||
            (iVar3 = FUN_0043d800(param_1,3,*(undefined2 *)(param_2 + 0x18),0,0,0), iVar3 == 0)) ||
           ((*param_1 == '\0' || (iVar3 = FUN_0043d660(param_1,0xe), iVar3 == 0)))) ||
          ((*param_1 == '\0' ||
           ((iVar3 = FUN_0043d660(param_1,0x109), iVar3 == 0 || (*param_1 == '\0')))))) ||
         (iVar3 = FUN_0043d660(param_1,0xd), iVar3 == 0)))) ||
       (((iVar3 = FUN_0043d800(param_1,3,*(undefined4 *)(param_2 + 0x1c),0,0,0), iVar3 == 0 ||
         (*param_1 == '\0')) || (iVar3 = FUN_0043d660(param_1,0xe), iVar3 == 0)))))) ||
     (((iVar3 = FUN_00443200(param_1,param_2 + 0x20), iVar3 == 0 || (*param_1 == '\0')) ||
      (iVar3 = FUN_0043d660(param_1,0x14), iVar3 == 0)))) {
    return 0;
  }
  return 1;
}

