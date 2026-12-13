// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_0043f660
// address: 0x43f660
// body: available
// range: 0x43f660-0x4400a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043f660(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043f6b0:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x8d;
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
      goto LAB_0043f6b0;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043f6e4:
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
      goto LAB_0043f6e4;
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
LAB_0043f720:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x13;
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
      goto LAB_0043f720;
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
LAB_0043f75c:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x84;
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
      goto LAB_0043f75c;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043f790:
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
      goto LAB_0043f790;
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
LAB_0043f7cc:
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
      goto LAB_0043f7cc;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  switch(*param_2) {
  case 1:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x105);
    break;
  case 2:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x106);
    break;
  case 3:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x107);
    break;
  case 4:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x108);
    break;
  default:
    goto switchD_0043fa08_default;
  }
  if (iVar3 == 0) {
    return 0;
  }
switchD_0043fa08_default:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043f818:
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
      goto LAB_0043f818;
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
LAB_0043f854:
    *(uint *)(puVar4 + 1) = uVar2 + 1;
    *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = 0x99;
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
      goto LAB_0043f854;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  puVar4 = (undefined8 *)puVar5[3];
  uVar2 = *(uint *)(puVar4 + 1);
  if (uVar2 < 0x3f4) {
LAB_0043f888:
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
      goto LAB_0043f888;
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
LAB_0043f8c4:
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
      goto LAB_0043f8c4;
    }
    *(undefined1 *)((long)puVar5 + 0x24) = 1;
  }
  iVar3 = FUN_0043d800(param_1,3,*(undefined1 *)(param_2 + 1),0,0,0);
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
      goto LAB_0043f940;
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
LAB_0043f940:
  if (*param_1 == '\0') {
    return 0;
  }
  bVar1 = true;
  uVar6 = 0xff;
  do {
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    puVar4 = (undefined8 *)puVar5[3];
    uVar2 = *(uint *)(puVar4 + 1);
    if (uVar2 < 0x3f4) {
LAB_0043f958:
      *(uint *)(puVar4 + 1) = uVar2 + 1;
      *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = uVar6;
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
        goto LAB_0043f958;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    uVar6 = 1;
    if (!bVar1) break;
    bVar1 = false;
  } while( true );
  if (*param_1 == '\0') {
    return 0;
  }
  iVar3 = FUN_0043d660(param_1,0xd);
  if (iVar3 == 0) {
    return 0;
  }
  switch(param_2[2]) {
  case 0:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x100);
    break;
  case 1:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x101);
    break;
  case 2:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x102);
    break;
  case 3:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0x103);
    break;
  default:
    goto switchD_0043ff64_default;
  }
  if (iVar3 == 0) {
    return 0;
  }
switchD_0043ff64_default:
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
      goto LAB_0043fe3c;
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
LAB_0043fe3c:
  if (*param_1 == '\0') {
    return 0;
  }
  bVar1 = true;
  uVar6 = 0xfa;
  do {
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    puVar4 = (undefined8 *)puVar5[3];
    uVar2 = *(uint *)(puVar4 + 1);
    if (uVar2 < 0x3f4) {
LAB_0043fe54:
      *(uint *)(puVar4 + 1) = uVar2 + 1;
      *(undefined1 *)((long)puVar4 + (ulong)uVar2 + 0xc) = uVar6;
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
        goto LAB_0043fe54;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    uVar6 = 1;
    if (!bVar1) break;
    bVar1 = false;
  } while( true );
  if (*param_1 == '\0') {
    return 0;
  }
  iVar3 = FUN_0043d660(param_1,0xd);
  if (iVar3 == 0) {
    return 0;
  }
  switch(param_2[3]) {
  case 0:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0xfb);
    break;
  case 1:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0xfc);
    break;
  case 2:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0xfd);
    goto joined_r0x0044003c;
  case 3:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar3 = FUN_0043d660(param_1,0xfe);
joined_r0x0044003c:
    if (iVar3 == 0) {
      return 0;
    }
  default:
    goto switchD_0043ff34_default;
  }
  if (iVar3 != 0) {
switchD_0043ff34_default:
    if ((((((*param_1 != '\0') && (iVar3 = FUN_0043d660(param_1,0xe), iVar3 != 0)) &&
          (*param_1 != '\0')) &&
         (((iVar3 = FUN_0043d660(param_1,0x10a), iVar3 != 0 && (*param_1 != '\0')) &&
          ((iVar3 = FUN_0043d660(param_1,0xd), iVar3 != 0 &&
           ((iVar3 = FUN_0043d800(param_1,3,param_2[4],0,0,0), iVar3 != 0 && (*param_1 != '\0'))))))
         )) && ((iVar3 = FUN_0043d660(param_1,0xe), iVar3 != 0 &&
                ((((((*param_1 != '\0' && (iVar3 = FUN_0043d660(param_1,0xe9), iVar3 != 0)) &&
                    (*param_1 != '\0')) &&
                   ((iVar3 = FUN_0043d660(param_1,0xd), iVar3 != 0 &&
                    (iVar3 = FUN_0043d800(param_1,3,param_2[5],1,0,0), iVar3 != 0)))) &&
                  ((*param_1 != '\0' &&
                   ((iVar3 = FUN_0043d660(param_1,0xe), iVar3 != 0 && (*param_1 != '\0')))))) &&
                 (iVar3 = FUN_0043d660(param_1,0xea), iVar3 != 0)))))) &&
       ((((*param_1 != '\0' && (iVar3 = FUN_0043d660(param_1,0xd), iVar3 != 0)) &&
         (iVar3 = FUN_0043d800(param_1,3,*(undefined1 *)(param_2 + 6),0,0,0), iVar3 != 0)) &&
        ((*param_1 != '\0' && (iVar3 = FUN_0043d660(param_1,0x14), iVar3 != 0)))))) {
      return 1;
    }
  }
  return 0;
}

