// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0043f0e0
// address: 0x43f0e0
// body: available
// range: 0x43f0e0-0x43f643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043f0e0(char *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  char *pcVar8;
  char cVar9;
  undefined8 *local_18;
  undefined1 auStack_10 [16];
  
  if (param_2 == 0) {
    return 1;
  }
  iVar2 = FUN_003d5220(param_2 + 8);
  if (iVar2 == 0) {
    return 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar6[3];
  uVar3 = *(uint *)(puVar5 + 1);
  if (uVar3 < 0x3f4) {
LAB_0043f184:
    *(uint *)(puVar5 + 1) = uVar3 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0x39;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar6[3] = puVar5;
      puVar6[3] = puVar5;
      uVar3 = *(uint *)(puVar5 + 1);
      goto LAB_0043f184;
    }
    *(undefined1 *)((long)puVar6 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar6[3];
  uVar3 = *(uint *)(puVar5 + 1);
  if (uVar3 < 0x3f4) {
LAB_0043f1c0:
    *(uint *)(puVar5 + 1) = uVar3 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0xd;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
  }
  else {
    puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
    if (puVar5 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar6[3] = puVar5;
      puVar6[3] = puVar5;
      uVar3 = *(uint *)(puVar5 + 1);
      goto LAB_0043f1c0;
    }
    *(undefined1 *)((long)puVar6 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  puVar5 = (undefined8 *)puVar6[3];
  uVar3 = *(uint *)(puVar5 + 1);
  if (0x3f3 < uVar3) {
    puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
    if (puVar5 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar6 + 0x24) = 1;
      goto LAB_0043f21c;
    }
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0;
    *(undefined8 **)puVar6[3] = puVar5;
    puVar6[3] = puVar5;
    uVar3 = *(uint *)(puVar5 + 1);
  }
  *(uint *)(puVar5 + 1) = uVar3 + 1;
  *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0x15;
  *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
LAB_0043f21c:
  bVar1 = true;
  FUN_003d5240(auStack_10,param_2 + 8);
LAB_0043f248:
  do {
    lVar4 = FUN_003d5260(auStack_10,&local_18);
    if (lVar4 == 0) {
      if ((*param_1 == '\0') || (iVar2 = FUN_0043d660(param_1,0x16), iVar2 == 0)) {
        return 0;
      }
      return 1;
    }
    if (!bVar1) {
      if (*param_1 == '\0') {
        return 0;
      }
      puVar6 = *(undefined8 **)(param_1 + 0x10);
      puVar5 = (undefined8 *)puVar6[3];
      uVar3 = *(uint *)(puVar5 + 1);
      if (0x3f3 < uVar3) {
        puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
        if (puVar5 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar6 + 0x24) = 1;
          goto LAB_0043f294;
        }
        *(undefined4 *)(puVar5 + 1) = 0;
        *puVar5 = 0;
        *(undefined8 **)puVar6[3] = puVar5;
        puVar6[3] = puVar5;
        uVar3 = *(uint *)(puVar5 + 1);
      }
      *(uint *)(puVar5 + 1) = uVar3 + 1;
      *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0xe;
      *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
    }
LAB_0043f294:
    pcVar8 = (char *)*local_18;
    if (*param_1 == '\0') {
      return 0;
    }
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    puVar5 = (undefined8 *)puVar6[3];
    uVar3 = *(uint *)(puVar5 + 1);
    if (uVar3 < 0x3f4) {
LAB_0043f2b8:
      *(uint *)(puVar5 + 1) = uVar3 + 1;
      *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 8;
      *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
    }
    else {
      puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar5 + 1) = 0;
        *puVar5 = 0;
        *(undefined8 **)puVar6[3] = puVar5;
        puVar6[3] = puVar5;
        uVar3 = *(uint *)(puVar5 + 1);
        goto LAB_0043f2b8;
      }
      *(undefined1 *)((long)puVar6 + 0x24) = 1;
    }
    puVar5 = *(undefined8 **)(param_1 + 0x10);
    if ((pcVar8 != (char *)0x0) && (cVar9 = *pcVar8, cVar9 != '\0')) {
      do {
        puVar6 = (undefined8 *)puVar5[3];
        uVar3 = *(uint *)(puVar6 + 1);
        if (uVar3 < 0x3f4) {
LAB_0043f2f4:
          *(uint *)(puVar6 + 1) = uVar3 + 1;
          *(char *)((long)puVar6 + (ulong)uVar3 + 0xc) = cVar9;
          *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*puVar5)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar5[3] = puVar6;
            puVar5[3] = puVar6;
            uVar3 = *(uint *)(puVar6 + 1);
            goto LAB_0043f2f4;
          }
          *(undefined1 *)((long)puVar5 + 0x24) = 1;
        }
        pcVar8 = pcVar8 + 1;
      } while ((pcVar8 != (char *)0x0) && (cVar9 = *pcVar8, cVar9 != '\0'));
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
    puVar6 = (undefined8 *)puVar5[3];
    uVar3 = *(uint *)(puVar6 + 1);
    if (uVar3 < 0x3f4) {
LAB_0043f334:
      *(uint *)(puVar6 + 1) = uVar3 + 1;
      *(undefined1 *)((long)puVar6 + (ulong)uVar3 + 0xc) = 0;
      *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) + 1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)*puVar5)(0x400);
      if (puVar6 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        *(undefined8 **)puVar5[3] = puVar6;
        puVar5[3] = puVar6;
        uVar3 = *(uint *)(puVar6 + 1);
        goto LAB_0043f334;
      }
      *(undefined1 *)((long)puVar5 + 0x24) = 1;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    puVar5 = (undefined8 *)puVar6[3];
    uVar3 = *(uint *)(puVar5 + 1);
    if (uVar3 < 0x3f4) {
LAB_0043f36c:
      *(uint *)(puVar5 + 1) = uVar3 + 1;
      *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = 0xd;
      *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
    }
    else {
      puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar5 + 1) = 0;
        *puVar5 = 0;
        *(undefined8 **)puVar6[3] = puVar5;
        puVar6[3] = puVar5;
        uVar3 = *(uint *)(puVar5 + 1);
        goto LAB_0043f36c;
      }
      *(undefined1 *)((long)puVar6 + 0x24) = 1;
    }
    if (*(int *)(local_18 + 1) != 0) {
      if (*(int *)(local_18 + 1) == 2) {
        iVar2 = FUN_0043d800(param_1,3,local_18[2],1,"","");
        if (iVar2 == 0) {
          return 0;
        }
LAB_0043f3c0:
        bVar1 = false;
      }
      else {
        iVar2 = FUN_0043dee0(param_1,8,local_18[2],"","");
        if (iVar2 == 0) {
          return 0;
        }
        bVar1 = false;
      }
      goto LAB_0043f248;
    }
    uVar7 = 0x32;
    if (*(char *)(local_18 + 2) == '\0') {
      uVar7 = 0x33;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    puVar5 = (undefined8 *)puVar6[3];
    uVar3 = *(uint *)(puVar5 + 1);
    if (0x3f3 < uVar3) {
      puVar5 = (undefined8 *)(*(code *)*puVar6)(0x400);
      if (puVar5 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar6 + 0x24) = 1;
        goto LAB_0043f3c0;
      }
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = 0;
      *(undefined8 **)puVar6[3] = puVar5;
      puVar6[3] = puVar5;
      uVar3 = *(uint *)(puVar5 + 1);
    }
    *(uint *)(puVar5 + 1) = uVar3 + 1;
    *(undefined1 *)((long)puVar5 + (ulong)uVar3 + 0xc) = uVar7;
    *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
    bVar1 = false;
  } while( true );
}

