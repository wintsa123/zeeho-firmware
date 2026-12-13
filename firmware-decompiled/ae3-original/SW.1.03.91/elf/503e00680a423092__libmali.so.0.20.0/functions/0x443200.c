// 功能：功能未能确认；根据 *puVar9 分派处理分支。
// rea decompile_all
// name: FUN_00443200
// address: 0x443200
// body: available
// range: 0x443200-0x444f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00443200(char *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  ulong uVar12;
  
  if (param_2 == (undefined8 *)0x0) {
    return 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_0044333c:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x97;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_0044333c;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00443370:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 2;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00443370;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_004433ac:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x13;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_004433ac;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  puVar9 = (undefined4 *)*param_2;
  if (puVar9 != (undefined4 *)0x0) {
    if (*param_1 == '\0') {
      return 0;
    }
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar7 = (undefined8 *)puVar8[3];
    uVar5 = *(uint *)(puVar7 + 1);
    if (uVar5 < 0x3f4) {
LAB_004433f0:
      *(uint *)(puVar7 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x8b;
      *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    }
    else {
      puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar8[3] = puVar7;
        puVar8[3] = puVar7;
        uVar5 = *(uint *)(puVar7 + 1);
        goto LAB_004433f0;
      }
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
    }
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar7 = (undefined8 *)puVar8[3];
    uVar5 = *(uint *)(puVar7 + 1);
    if (uVar5 < 0x3f4) {
LAB_00443424:
      *(uint *)(puVar7 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 2;
      *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    }
    else {
      puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar8[3] = puVar7;
        puVar8[3] = puVar7;
        uVar5 = *(uint *)(puVar7 + 1);
        goto LAB_00443424;
      }
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar7 = (undefined8 *)puVar8[3];
    uVar5 = *(uint *)(puVar7 + 1);
    if (0x3f3 < uVar5) {
      puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
      if (puVar7 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
        goto LAB_00443480;
      }
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
    }
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x13;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
LAB_00443480:
    if (*param_1 == '\0') {
      return 0;
    }
    bVar3 = true;
    uVar11 = 0xf9;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00443498:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00443498;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      uVar11 = 1;
      if (!bVar3) goto LAB_00443234;
      bVar3 = false;
    } while( true );
  }
  puVar9 = (undefined4 *)param_2[1];
  if (puVar9 != (undefined4 *)0x0) {
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x10c);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x13);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    bVar3 = true;
    uVar11 = 0xe8;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00443584:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00443584;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      uVar11 = 1;
      if (!bVar3) goto LAB_00443874;
      bVar3 = false;
    } while( true );
  }
  if (param_2[2] == 0) {
    puVar9 = (undefined4 *)param_2[3];
    if (puVar9 != (undefined4 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x10e);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x13);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar11 = 0xf3;
      do {
        puVar8 = *(undefined8 **)(param_1 + 0x10);
        puVar7 = (undefined8 *)puVar8[3];
        uVar5 = *(uint *)(puVar7 + 1);
        if (uVar5 < 0x3f4) {
LAB_00443794:
          *(uint *)(puVar7 + 1) = uVar5 + 1;
          *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
          *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
        }
        else {
          puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
          if (puVar7 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar7 + 1) = 0;
            *puVar7 = 0;
            *(undefined8 **)puVar8[3] = puVar7;
            puVar8[3] = puVar7;
            uVar5 = *(uint *)(puVar7 + 1);
            goto LAB_00443794;
          }
          *(undefined1 *)((long)puVar8 + 0x24) = 1;
        }
        uVar11 = 1;
        if (!bVar3) goto LAB_00443ae8;
        bVar3 = false;
      } while( true );
    }
    puVar10 = (undefined1 *)param_2[4];
    if (puVar10 != (undefined1 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_0044398c:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x8f;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_0044398c;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_004439c0:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 2;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_004439c0;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (0x3f3 < uVar5) {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar8 + 0x24) = 1;
          goto LAB_00443a1c;
        }
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar8[3] = puVar7;
        puVar8[3] = puVar7;
        uVar5 = *(uint *)(puVar7 + 1);
      }
      *(uint *)(puVar7 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x13;
      *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
LAB_00443a1c:
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar11 = 0xf7;
      do {
        puVar8 = *(undefined8 **)(param_1 + 0x10);
        puVar7 = (undefined8 *)puVar8[3];
        uVar5 = *(uint *)(puVar7 + 1);
        if (uVar5 < 0x3f4) {
LAB_00443a34:
          *(uint *)(puVar7 + 1) = uVar5 + 1;
          *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
          *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
        }
        else {
          puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
          if (puVar7 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar7 + 1) = 0;
            *puVar7 = 0;
            *(undefined8 **)puVar8[3] = puVar7;
            puVar8[3] = puVar7;
            uVar5 = *(uint *)(puVar7 + 1);
            goto LAB_00443a34;
          }
          *(undefined1 *)((long)puVar8 + 0x24) = 1;
        }
        uVar11 = 1;
        if (!bVar3) goto LAB_00443fa8;
        bVar3 = false;
      } while( true );
    }
    puVar9 = (undefined4 *)param_2[5];
    if (puVar9 != (undefined4 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00443e5c:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x90;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00443e5c;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00443e90:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 2;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00443e90;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (0x3f3 < uVar5) {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar8 + 0x24) = 1;
          goto LAB_00443eec;
        }
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar8[3] = puVar7;
        puVar8[3] = puVar7;
        uVar5 = *(uint *)(puVar7 + 1);
      }
      *(uint *)(puVar7 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x13;
      *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
LAB_00443eec:
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar11 = 0xff;
      do {
        puVar8 = *(undefined8 **)(param_1 + 0x10);
        puVar7 = (undefined8 *)puVar8[3];
        uVar5 = *(uint *)(puVar7 + 1);
        if (uVar5 < 0x3f4) {
LAB_00443f04:
          *(uint *)(puVar7 + 1) = uVar5 + 1;
          *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
          *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
        }
        else {
          puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
          if (puVar7 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar7 + 1) = 0;
            *puVar7 = 0;
            *(undefined8 **)puVar8[3] = puVar7;
            puVar8[3] = puVar7;
            uVar5 = *(uint *)(puVar7 + 1);
            goto LAB_00443f04;
          }
          *(undefined1 *)((long)puVar8 + 0x24) = 1;
        }
        uVar11 = 1;
        if (!bVar3) goto LAB_004443d4;
        bVar3 = false;
      } while( true );
    }
    puVar9 = (undefined4 *)param_2[6];
    if (puVar9 != (undefined4 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x113);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x13);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xff);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xd);
      if (iVar6 == 0) {
        return 0;
      }
      switch(*puVar9) {
      case 0:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x100);
        break;
      case 1:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x101);
        break;
      case 2:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x102);
        break;
      case 3:
switchD_004441b4_caseD_3:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x103);
        break;
      default:
        goto switchD_004441b4_default;
      }
      goto joined_r0x00444d34;
    }
    puVar9 = (undefined4 *)param_2[7];
    if (puVar9 != (undefined4 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x111);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x13);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xff);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xd);
      if (iVar6 == 0) {
        return 0;
      }
      switch(*puVar9) {
      case 0:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x100);
        break;
      case 1:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x101);
        break;
      case 2:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x102);
        break;
      case 3:
        goto switchD_004441b4_caseD_3;
      default:
        goto switchD_004441b4_default;
      }
      goto joined_r0x00444d34;
    }
    puVar9 = (undefined4 *)param_2[8];
    if (puVar9 != (undefined4 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x112);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x13);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xff);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xd);
      if (iVar6 == 0) {
        return 0;
      }
      switch(*puVar9) {
      case 0:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x100);
        break;
      case 1:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x101);
        break;
      case 2:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x102);
        break;
      case 3:
        goto switchD_004441b4_caseD_3;
      default:
        goto switchD_004441b4_default;
      }
      goto joined_r0x00444d34;
    }
    puVar9 = (undefined4 *)param_2[9];
    if (puVar9 != (undefined4 *)0x0) {
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x114);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x13);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xee);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0xd);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = FUN_0043d800(param_1,3,*puVar9,0,0,0);
      goto joined_r0x00444d34;
    }
    puVar9 = (undefined4 *)param_2[10];
    if (puVar9 == (undefined4 *)0x0) goto LAB_004432cc;
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x116);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x13);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x10a);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xd);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_0043d800(param_1,3,*puVar9,0,0,0);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xe);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xf8);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xd);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_0043d800(param_1,3,puVar9[1],0,0,0);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xe);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x118);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xd);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_0020c6d0(param_1,puVar9 + 2);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xe);
    if (iVar6 == 0) {
      return 0;
    }
    for (uVar5 = 0; uVar5 < (uint)puVar9[1]; uVar5 = uVar5 + 1) {
      if (uVar5 != 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0xe);
        if (iVar6 == 0) {
          return 0;
        }
      }
      iVar6 = FUN_00444f40(param_1,*(long *)(puVar9 + 6) + (ulong)uVar5 * 0x78);
      if (iVar6 == 0) {
        return 0;
      }
    }
    goto switchD_004441b4_default;
  }
  iVar6 = FUN_0043f660(param_1);
joined_r0x0044429c:
  if (iVar6 == 0) {
    return 0;
  }
  goto LAB_004432cc;
LAB_00443234:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00443250:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00443250;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  iVar6 = FUN_0043d800(param_1,3,*puVar9,0,0,0);
  goto joined_r0x0044328c;
LAB_00443874:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00443890:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00443890;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  iVar6 = FUN_0043d800(param_1,3,*puVar9,0,0,0);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = FUN_00443200(param_1,puVar9 + 2);
  goto joined_r0x0044328c;
LAB_00443ae8:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00443b04:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00443b04;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  iVar6 = FUN_0043d800(param_1,3,*puVar9,1,0,0);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00443b60:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00443b60;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xee);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xd);
  if (iVar6 == 0) {
    return 0;
  }
  switch(puVar9[1]) {
  case 0:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xef);
    break;
  case 1:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xf0);
    break;
  case 2:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xf1);
    break;
  case 3:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xf2);
    break;
  default:
    goto switchD_00443bd0_default;
  }
  if (iVar6 == 0) {
    return 0;
  }
switchD_00443bd0_default:
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0x10a);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xd);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = FUN_0043d800(param_1,3,puVar9[2],0,0,0);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xf8);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xd);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = FUN_0043d800(param_1,3,puVar9[3],0,0,0);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  uVar12 = 0;
  if (puVar9[3] != 0) {
LAB_00443d0c:
    do {
      iVar6 = FUN_00444f40(param_1,*(long *)(puVar9 + 4) + uVar12 * 0x78);
      if (iVar6 == 0) {
        return 0;
      }
      uVar5 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar5;
      if ((uint)puVar9[3] <= uVar5) goto LAB_004446bc;
    } while (uVar5 == 0);
    if (*param_1 == '\0') {
      return 0;
    }
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar7 = (undefined8 *)puVar8[3];
    uVar5 = *(uint *)(puVar7 + 1);
    if (0x3f3 < uVar5) {
      puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
      if (puVar7 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
        goto LAB_00443d0c;
      }
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
    }
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    goto LAB_00443d0c;
  }
LAB_004446bc:
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  if (*(long *)(puVar9 + 6) != 0) {
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xec);
    if (iVar6 == 0) {
      return 0;
    }
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0xd);
    if (iVar6 == 0) {
      return 0;
    }
    iVar6 = FUN_0020c6d0(param_1,*(undefined8 *)(puVar9 + 6));
joined_r0x00444d34:
    if (iVar6 == 0) {
      return 0;
    }
  }
switchD_004441b4_default:
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0x14);
  goto joined_r0x0044429c;
LAB_00443fa8:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00443fc4:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00443fc4;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  iVar6 = FUN_0043d800(param_1,3,*puVar10,0,0,0);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (0x3f3 < uVar5) {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
      goto LAB_00444040;
    }
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = 0;
    *(undefined8 **)puVar8[3] = puVar7;
    puVar8[3] = puVar7;
    uVar5 = *(uint *)(puVar7 + 1);
  }
  *(uint *)(puVar7 + 1) = uVar5 + 1;
  *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
LAB_00444040:
  if (*param_1 == '\0') {
    return 0;
  }
  bVar3 = true;
  uVar11 = 0xed;
  do {
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar7 = (undefined8 *)puVar8[3];
    uVar5 = *(uint *)(puVar7 + 1);
    if (uVar5 < 0x3f4) {
LAB_00444058:
      *(uint *)(puVar7 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
      *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    }
    else {
      puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar8[3] = puVar7;
        puVar8[3] = puVar7;
        uVar5 = *(uint *)(puVar7 + 1);
        goto LAB_00444058;
      }
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
    }
    uVar11 = 1;
    if (!bVar3) break;
    bVar3 = false;
  } while( true );
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xd);
  if (iVar6 == 0) {
    return 0;
  }
  uVar2 = 0x32;
  if (puVar10[1] == '\0') {
    uVar2 = 0x33;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,uVar2);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xf5);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xd);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = FUN_0043d800(param_1,3,*(undefined2 *)(puVar10 + 2),0,0,0);
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar6 = FUN_0043d660(param_1,0xe);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = FUN_0043f660(param_1,puVar10 + 4);
  goto joined_r0x00444d34;
LAB_004443d4:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_004443f0:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_004443f0;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  switch(*puVar9) {
  case 0:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x100);
    break;
  case 1:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = 2;
    uVar12 = 0x101;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      bVar4 = (byte)uVar12;
      uVar12 = uVar12 >> 7;
      puVar7 = (undefined8 *)puVar8[3];
      bVar1 = bVar4 | 0x80;
      if (uVar12 == 0) {
        bVar1 = bVar4;
      }
      if (*(uint *)(puVar7 + 1) < 0x3f4) {
LAB_004445a4:
        uVar5 = *(uint *)(puVar7 + 1);
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(byte *)((long)puVar7 + (ulong)uVar5 + 0xc) = bVar1;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          goto LAB_004445a4;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      if (iVar6 == 1) goto switchD_004444f0_default;
      iVar6 = 1;
    } while( true );
  case 2:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = 2;
    uVar12 = 0x102;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      bVar4 = (byte)uVar12;
      uVar12 = uVar12 >> 7;
      puVar7 = (undefined8 *)puVar8[3];
      bVar1 = bVar4 | 0x80;
      if (uVar12 == 0) {
        bVar1 = bVar4;
      }
      if (*(uint *)(puVar7 + 1) < 0x3f4) {
LAB_0044450c:
        uVar5 = *(uint *)(puVar7 + 1);
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(byte *)((long)puVar7 + (ulong)uVar5 + 0xc) = bVar1;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          goto LAB_0044450c;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      if (iVar6 == 1) goto switchD_004444f0_default;
      iVar6 = 1;
    } while( true );
  case 3:
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = FUN_0043d660(param_1,0x103);
    break;
  default:
    goto switchD_004444f0_default;
  }
  if (iVar6 == 0) {
    return 0;
  }
switchD_004444f0_default:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (0x3f3 < uVar5) {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
      goto LAB_00444458;
    }
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = 0;
    *(undefined8 **)puVar8[3] = puVar7;
    puVar8[3] = puVar7;
    uVar5 = *(uint *)(puVar7 + 1);
  }
  *(uint *)(puVar7 + 1) = uVar5 + 1;
  *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
LAB_00444458:
  if (*param_1 == '\0') {
    return 0;
  }
  bVar3 = true;
  uVar11 = 0xe3;
  do {
    puVar8 = *(undefined8 **)(param_1 + 0x10);
    puVar7 = (undefined8 *)puVar8[3];
    uVar5 = *(uint *)(puVar7 + 1);
    if (uVar5 < 0x3f4) {
LAB_00444470:
      *(uint *)(puVar7 + 1) = uVar5 + 1;
      *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
      *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
    }
    else {
      puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
        *(undefined8 **)puVar8[3] = puVar7;
        puVar8[3] = puVar7;
        uVar5 = *(uint *)(puVar7 + 1);
        goto LAB_00444470;
      }
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
    }
    uVar11 = 1;
    if (!bVar3) break;
    bVar3 = false;
  } while( true );
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_0044473c:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_0044473c;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  switch(puVar9[1]) {
  case 0:
    if (*param_1 == '\0') {
      return 0;
    }
    bVar3 = true;
    uVar11 = 0xe4;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      if (*(uint *)(puVar7 + 1) < 0x3f4) {
LAB_00444974:
        uVar5 = *(uint *)(puVar7 + 1);
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          goto LAB_00444974;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      uVar11 = 1;
      if (!bVar3) break;
      bVar3 = false;
    } while( true );
  case 1:
    if (*param_1 == '\0') {
      return 0;
    }
    bVar3 = true;
    uVar11 = 0xe5;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      if (*(uint *)(puVar7 + 1) < 0x3f4) {
LAB_0044486c:
        uVar5 = *(uint *)(puVar7 + 1);
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          goto LAB_0044486c;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      uVar11 = 1;
      if (!bVar3) break;
      bVar3 = false;
    } while( true );
  case 2:
    if (*param_1 == '\0') {
      return 0;
    }
    bVar3 = true;
    uVar11 = 0xe6;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      if (*(uint *)(puVar7 + 1) < 0x3f4) {
LAB_004447e8:
        uVar5 = *(uint *)(puVar7 + 1);
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          goto LAB_004447e8;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      uVar11 = 1;
      if (!bVar3) break;
      bVar3 = false;
    } while( true );
  case 3:
    if (*param_1 == '\0') {
      return 0;
    }
    bVar3 = true;
    uVar11 = 0xe7;
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar8[3];
      if (*(uint *)(puVar7 + 1) < 0x3f4) {
LAB_004448f0:
        uVar5 = *(uint *)(puVar7 + 1);
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = uVar11;
        *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          *(undefined8 **)puVar8[3] = puVar7;
          puVar8[3] = puVar7;
          goto LAB_004448f0;
        }
        *(undefined1 *)((long)puVar8 + 0x24) = 1;
      }
      uVar11 = 1;
      if (!bVar3) break;
      bVar3 = false;
    } while( true );
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (uVar5 < 0x3f4) {
LAB_00444784:
    *(uint *)(puVar7 + 1) = uVar5 + 1;
    *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
    *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  }
  else {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar7 + 1) = 0;
      *puVar7 = 0;
      *(undefined8 **)puVar8[3] = puVar7;
      puVar8[3] = puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      goto LAB_00444784;
    }
    *(undefined1 *)((long)puVar8 + 0x24) = 1;
  }
  iVar6 = FUN_00443200(param_1,puVar9 + 2);
joined_r0x0044328c:
  if (iVar6 == 0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (0x3f3 < uVar5) {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
      goto LAB_004432cc;
    }
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = 0;
    *(undefined8 **)puVar8[3] = puVar7;
    puVar8[3] = puVar7;
    uVar5 = *(uint *)(puVar7 + 1);
  }
  *(uint *)(puVar7 + 1) = uVar5 + 1;
  *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x14;
  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
LAB_004432cc:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar8 = *(undefined8 **)(param_1 + 0x10);
  puVar7 = (undefined8 *)puVar8[3];
  uVar5 = *(uint *)(puVar7 + 1);
  if (0x3f3 < uVar5) {
    puVar7 = (undefined8 *)(*(code *)*puVar8)(0x400);
    if (puVar7 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar8 + 0x24) = 1;
      return 1;
    }
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = 0;
    *(undefined8 **)puVar8[3] = puVar7;
    puVar8[3] = puVar7;
    uVar5 = *(uint *)(puVar7 + 1);
  }
  *(uint *)(puVar7 + 1) = uVar5 + 1;
  *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x14;
  *(int *)(puVar8 + 4) = *(int *)(puVar8 + 4) + 1;
  return 1;
}

