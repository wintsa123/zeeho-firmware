// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004407a0
// address: 0x4407a0
// body: available
// range: 0x4407a0-0x441647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004407a0(char *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined1 uVar9;
  
  if (*param_1 == '\0') {
    return 0;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar6 = (undefined8 *)puVar7[3];
  uVar4 = *(uint *)(puVar6 + 1);
  if (uVar4 < 0x3f4) {
LAB_004407ec:
    *(uint *)(puVar6 + 1) = uVar4 + 1;
    *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = 0x15;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar7[3] = puVar6;
      puVar7[3] = puVar6;
      uVar4 = *(uint *)(puVar6 + 1);
      goto LAB_004407ec;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  uVar4 = *(uint *)(param_2 + 0x48);
  if (uVar4 == 0xdb) goto LAB_00440cb4;
  if (uVar4 < 0xdc) {
    if (uVar4 == 0xd8) {
      if (*(int *)(param_2 + 0x98) == 1) {
        if (*param_1 == '\0') {
          return 0;
        }
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        puVar6 = (undefined8 *)puVar7[3];
        uVar4 = *(uint *)(puVar6 + 1);
        if (0x3f3 < uVar4) {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 == (undefined8 *)0x0) {
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
            goto LAB_00440e6c;
          }
          *(undefined4 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          *(undefined8 **)puVar7[3] = puVar6;
          puVar7[3] = puVar6;
          uVar4 = *(uint *)(puVar6 + 1);
        }
        *(uint *)(puVar6 + 1) = uVar4 + 1;
        *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = 0x6c;
        *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
      }
LAB_00440e6c:
      if (*(int *)(param_2 + 0x9c) == 0) {
        uVar9 = 0x6d;
      }
      else {
        uVar9 = 0x6e;
        if (*(int *)(param_2 + 0x9c) != 2) {
          uVar9 = 0x6f;
        }
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      puVar6 = (undefined8 *)puVar7[3];
      uVar4 = *(uint *)(puVar6 + 1);
      if (0x3f3 < uVar4) {
        puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
        if (puVar6 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
          goto LAB_00440ebc;
        }
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        *(undefined8 **)puVar7[3] = puVar6;
        puVar7[3] = puVar6;
        uVar4 = *(uint *)(puVar6 + 1);
      }
      *(uint *)(puVar6 + 1) = uVar4 + 1;
      *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
      *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
LAB_00440ebc:
      uVar4 = 0x7c;
      if (*(uint *)(param_2 + 0xa0) < 3) {
        uVar4 = *(uint *)(&DAT_011bbb20 + (ulong)*(uint *)(param_2 + 0xa0) * 4);
      }
      if (*param_1 == '\0') {
        return 0;
      }
      uVar8 = (ulong)uVar4;
      do {
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        bVar1 = (byte)uVar8 & 0x7f;
        uVar8 = uVar8 >> 7;
        puVar6 = (undefined8 *)puVar7[3];
        bVar2 = bVar1 | 0x80;
        if (uVar8 == 0) {
          bVar2 = bVar1;
        }
        uVar4 = *(uint *)(puVar6 + 1);
        if (uVar4 < 0x3f4) {
LAB_00440f10:
          *(uint *)(puVar6 + 1) = uVar4 + 1;
          *(byte *)((long)puVar6 + (ulong)uVar4 + 0xc) = bVar2;
          *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar7[3] = puVar6;
            puVar7[3] = puVar6;
            uVar4 = *(uint *)(puVar6 + 1);
            goto LAB_00440f10;
          }
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
        }
      } while (uVar8 != 0);
      iVar5 = FUN_0043e280(param_1,*(undefined4 *)(param_2 + 0xa4),""," ");
      if (iVar5 == 0) {
        return 0;
      }
      if (*(int *)(param_2 + 0xa8) != 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        bVar3 = true;
        uVar9 = 0x85;
        do {
          puVar7 = *(undefined8 **)(param_1 + 0x10);
          puVar6 = (undefined8 *)puVar7[3];
          uVar4 = *(uint *)(puVar6 + 1);
          if (uVar4 < 0x3f4) {
LAB_004411f8:
            *(uint *)(puVar6 + 1) = uVar4 + 1;
            *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
            *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
          }
          else {
            puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar6 + 1) = 0;
              *puVar6 = 0;
              *(undefined8 **)puVar7[3] = puVar6;
              puVar7[3] = puVar6;
              uVar4 = *(uint *)(puVar6 + 1);
              goto LAB_004411f8;
            }
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
          }
          uVar9 = 1;
          if (!bVar3) goto LAB_00441310;
          bVar3 = false;
        } while( true );
      }
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar9 = 0x84;
      do {
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        puVar6 = (undefined8 *)puVar7[3];
        uVar4 = *(uint *)(puVar6 + 1);
        if (uVar4 < 0x3f4) {
LAB_00440f70:
          *(uint *)(puVar6 + 1) = uVar4 + 1;
          *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
          *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar7[3] = puVar6;
            puVar7[3] = puVar6;
            uVar4 = *(uint *)(puVar6 + 1);
            goto LAB_00440f70;
          }
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
        }
        uVar9 = 1;
        if (!bVar3) goto LAB_00441310;
        bVar3 = false;
      } while( true );
    }
    if (uVar4 < 0xd8) goto LAB_00440c30;
    iVar5 = FUN_0043d800(param_1,3,*(undefined4 *)(param_2 + 0xa8),0," ");
    if (iVar5 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x98) == 1) {
      if (*param_1 == '\0') {
        return 0;
      }
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      puVar6 = (undefined8 *)puVar7[3];
      uVar4 = *(uint *)(puVar6 + 1);
      if (0x3f3 < uVar4) {
        puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
        if (puVar6 == (undefined8 *)0x0) {
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
          goto LAB_00440858;
        }
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        *(undefined8 **)puVar7[3] = puVar6;
        puVar7[3] = puVar6;
        uVar4 = *(uint *)(puVar6 + 1);
      }
      *(uint *)(puVar6 + 1) = uVar4 + 1;
      *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = 0x6c;
      *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
    }
LAB_00440858:
    if (*(int *)(param_2 + 0x9c) == 0) {
      uVar9 = 0x6d;
    }
    else {
      uVar9 = 0x6e;
      if (*(int *)(param_2 + 0x9c) != 2) {
        uVar9 = 0x6f;
      }
    }
    if (*param_1 == '\0') {
      return 0;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    puVar6 = (undefined8 *)puVar7[3];
    uVar4 = *(uint *)(puVar6 + 1);
    if (uVar4 < 0x3f4) {
LAB_0044088c:
      *(uint *)(puVar6 + 1) = uVar4 + 1;
      *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
      *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
      if (puVar6 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        *(undefined8 **)puVar7[3] = puVar6;
        puVar7[3] = puVar6;
        uVar4 = *(uint *)(puVar6 + 1);
        goto LAB_0044088c;
      }
      *(undefined1 *)((long)puVar7 + 0x24) = 1;
    }
    uVar4 = 0x7c;
    if (*(uint *)(param_2 + 0xa0) < 3) {
      uVar4 = *(uint *)(&DAT_011bbb20 + (ulong)*(uint *)(param_2 + 0xa0) * 4);
    }
    if (*param_1 == '\0') {
      return 0;
    }
    uVar8 = (ulong)uVar4;
    do {
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      bVar1 = (byte)uVar8 & 0x7f;
      uVar8 = uVar8 >> 7;
      puVar6 = (undefined8 *)puVar7[3];
      bVar2 = bVar1 | 0x80;
      if (uVar8 == 0) {
        bVar2 = bVar1;
      }
      uVar4 = *(uint *)(puVar6 + 1);
      if (uVar4 < 0x3f4) {
LAB_004408fc:
        *(uint *)(puVar6 + 1) = uVar4 + 1;
        *(byte *)((long)puVar6 + (ulong)uVar4 + 0xc) = bVar2;
        *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
      }
      else {
        puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
        if (puVar6 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          *(undefined8 **)puVar7[3] = puVar6;
          puVar7[3] = puVar6;
          uVar4 = *(uint *)(puVar6 + 1);
          goto LAB_004408fc;
        }
        *(undefined1 *)((long)puVar7 + 0x24) = 1;
      }
    } while (uVar8 != 0);
    if (*(int *)(param_2 + 0xac) == 0) {
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar9 = 0x88;
      do {
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        puVar6 = (undefined8 *)puVar7[3];
        uVar4 = *(uint *)(puVar6 + 1);
        if (uVar4 < 0x3f4) {
LAB_004412a4:
          *(uint *)(puVar6 + 1) = uVar4 + 1;
          *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
          *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar7[3] = puVar6;
            puVar7[3] = puVar6;
            uVar4 = *(uint *)(puVar6 + 1);
            goto LAB_004412a4;
          }
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
        }
        uVar9 = 1;
        if (!bVar3) break;
        bVar3 = false;
      } while( true );
    }
    if (*(int *)(param_2 + 0xb0) == 0) {
      if (*param_1 == '\0') {
        return 0;
      }
      bVar3 = true;
      uVar9 = 0x89;
      do {
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        puVar6 = (undefined8 *)puVar7[3];
        uVar4 = *(uint *)(puVar6 + 1);
        if (uVar4 < 0x3f4) {
LAB_00440944:
          *(uint *)(puVar6 + 1) = uVar4 + 1;
          *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
          *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar7[3] = puVar6;
            puVar7[3] = puVar6;
            uVar4 = *(uint *)(puVar6 + 1);
            goto LAB_00440944;
          }
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
        }
        uVar9 = 1;
        if (!bVar3) break;
        bVar3 = false;
      } while( true );
    }
    goto LAB_00440c30;
  }
  if (uVar4 != 0xdd) {
    if (uVar4 < 0xdd) {
      iVar5 = FUN_0043d800(param_1,3,*(undefined2 *)(param_2 + 0xb4),0," ");
      if (iVar5 == 0) {
        return 0;
      }
      if (*(int *)(param_2 + 0x98) == 1) {
        if (*param_1 == '\0') {
          return 0;
        }
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        puVar6 = (undefined8 *)puVar7[3];
        uVar4 = *(uint *)(puVar6 + 1);
        if (0x3f3 < uVar4) {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 == (undefined8 *)0x0) {
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
            goto LAB_004409ec;
          }
          *(undefined4 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          *(undefined8 **)puVar7[3] = puVar6;
          puVar7[3] = puVar6;
          uVar4 = *(uint *)(puVar6 + 1);
        }
        *(uint *)(puVar6 + 1) = uVar4 + 1;
        *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = 0x6c;
        *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
      }
LAB_004409ec:
      if (*(int *)(param_2 + 0x9c) == 0) {
        uVar9 = 0x6d;
      }
      else {
        uVar9 = 0x6e;
        if (*(int *)(param_2 + 0x9c) != 2) {
          uVar9 = 0x6f;
        }
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      puVar6 = (undefined8 *)puVar7[3];
      uVar4 = *(uint *)(puVar6 + 1);
      if (uVar4 < 0x3f4) {
LAB_00440a20:
        *(uint *)(puVar6 + 1) = uVar4 + 1;
        *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
        *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
      }
      else {
        puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
        if (puVar6 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar6 + 1) = 0;
          *puVar6 = 0;
          *(undefined8 **)puVar7[3] = puVar6;
          puVar7[3] = puVar6;
          uVar4 = *(uint *)(puVar6 + 1);
          goto LAB_00440a20;
        }
        *(undefined1 *)((long)puVar7 + 0x24) = 1;
      }
      uVar4 = 0x7c;
      if (*(uint *)(param_2 + 0xa0) < 3) {
        uVar4 = *(uint *)(&DAT_011bbb20 + (ulong)*(uint *)(param_2 + 0xa0) * 4);
      }
      if (*param_1 == '\0') {
        return 0;
      }
      uVar8 = (ulong)uVar4;
      do {
        puVar7 = *(undefined8 **)(param_1 + 0x10);
        bVar1 = (byte)uVar8 & 0x7f;
        uVar8 = uVar8 >> 7;
        puVar6 = (undefined8 *)puVar7[3];
        bVar2 = bVar1 | 0x80;
        if (uVar8 == 0) {
          bVar2 = bVar1;
        }
        uVar4 = *(uint *)(puVar6 + 1);
        if (uVar4 < 0x3f4) {
LAB_00440a90:
          *(uint *)(puVar6 + 1) = uVar4 + 1;
          *(byte *)((long)puVar6 + (ulong)uVar4 + 0xc) = bVar2;
          *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
        }
        else {
          puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
          if (puVar6 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar6 + 1) = 0;
            *puVar6 = 0;
            *(undefined8 **)puVar7[3] = puVar6;
            puVar7[3] = puVar6;
            uVar4 = *(uint *)(puVar6 + 1);
            goto LAB_00440a90;
          }
          *(undefined1 *)((long)puVar7 + 0x24) = 1;
        }
      } while (uVar8 != 0);
      iVar5 = FUN_0043e280(param_1,*(undefined4 *)(param_2 + 0xa4),""," ");
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_0043da80(param_1,*(undefined2 *)(param_2 + 0xb6),""," ");
      if (iVar5 == 0) {
        return 0;
      }
      if (*(uint *)(param_2 + 0xa8) < 9) {
        uVar4 = *(uint *)(&DAT_011bbaf0 + (ulong)*(uint *)(param_2 + 0xa8) * 4);
        if (uVar4 != 1) goto LAB_00440b0c;
      }
      else {
        uVar4 = 0x78;
LAB_00440b0c:
        if (*param_1 == '\0') {
          return 0;
        }
        uVar8 = (ulong)uVar4;
        do {
          puVar7 = *(undefined8 **)(param_1 + 0x10);
          bVar1 = (byte)uVar8 & 0x7f;
          uVar8 = uVar8 >> 7;
          puVar6 = (undefined8 *)puVar7[3];
          bVar2 = bVar1 | 0x80;
          if (uVar8 == 0) {
            bVar2 = bVar1;
          }
          uVar4 = *(uint *)(puVar6 + 1);
          if (uVar4 < 0x3f4) {
LAB_00440b44:
            *(uint *)(puVar6 + 1) = uVar4 + 1;
            *(byte *)((long)puVar6 + (ulong)uVar4 + 0xc) = bVar2;
            *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
          }
          else {
            puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar6 + 1) = 0;
              *puVar6 = 0;
              *(undefined8 **)puVar7[3] = puVar6;
              puVar7[3] = puVar6;
              uVar4 = *(uint *)(puVar6 + 1);
              goto LAB_00440b44;
            }
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
          }
        } while (uVar8 != 0);
      }
      if (*(int *)(param_2 + 0xac) == 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        bVar3 = true;
        uVar9 = 0x88;
        do {
          puVar7 = *(undefined8 **)(param_1 + 0x10);
          puVar6 = (undefined8 *)puVar7[3];
          uVar4 = *(uint *)(puVar6 + 1);
          if (uVar4 < 0x3f4) {
LAB_00441368:
            *(uint *)(puVar6 + 1) = uVar4 + 1;
            *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
            *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
          }
          else {
            puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar6 + 1) = 0;
              *puVar6 = 0;
              *(undefined8 **)puVar7[3] = puVar6;
              puVar7[3] = puVar6;
              uVar4 = *(uint *)(puVar6 + 1);
              goto LAB_00441368;
            }
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
          }
          uVar9 = 1;
          if (!bVar3) break;
          bVar3 = false;
        } while( true );
      }
      if (*(int *)(param_2 + 0xb0) == 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        bVar3 = true;
        uVar9 = 0x89;
        do {
          puVar7 = *(undefined8 **)(param_1 + 0x10);
          puVar6 = (undefined8 *)puVar7[3];
          uVar4 = *(uint *)(puVar6 + 1);
          if (uVar4 < 0x3f4) {
LAB_00440b8c:
            *(uint *)(puVar6 + 1) = uVar4 + 1;
            *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
            *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
          }
          else {
            puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
            if (puVar6 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar6 + 1) = 0;
              *puVar6 = 0;
              *(undefined8 **)puVar7[3] = puVar6;
              puVar7[3] = puVar6;
              uVar4 = *(uint *)(puVar6 + 1);
              goto LAB_00440b8c;
            }
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
          }
          uVar9 = 1;
          if (!bVar3) break;
          bVar3 = false;
        } while( true );
      }
      goto LAB_00440c30;
    }
    if (uVar4 != 300) goto LAB_00440c30;
  }
LAB_00440cb4:
  iVar5 = FUN_0043d800(param_1,3,*(undefined2 *)(param_2 + 0xb4),0," ");
  if (iVar5 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x98) == 1) {
    if (*param_1 == '\0') {
      return 0;
    }
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    puVar6 = (undefined8 *)puVar7[3];
    uVar4 = *(uint *)(puVar6 + 1);
    if (0x3f3 < uVar4) {
      puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
      if (puVar6 == (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar7 + 0x24) = 1;
        goto LAB_00440ce4;
      }
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar7[3] = puVar6;
      puVar7[3] = puVar6;
      uVar4 = *(uint *)(puVar6 + 1);
    }
    *(uint *)(puVar6 + 1) = uVar4 + 1;
    *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = 0x6c;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
LAB_00440ce4:
  if (*(int *)(param_2 + 0x9c) == 0) {
    uVar9 = 0x6d;
  }
  else {
    uVar9 = 0x6e;
    if (*(int *)(param_2 + 0x9c) != 2) {
      uVar9 = 0x6f;
    }
  }
  if (*param_1 == '\0') {
    return 0;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar6 = (undefined8 *)puVar7[3];
  uVar4 = *(uint *)(puVar6 + 1);
  if (uVar4 < 0x3f4) {
LAB_00440d18:
    *(uint *)(puVar6 + 1) = uVar4 + 1;
    *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = uVar9;
    *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  }
  else {
    puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar7[3] = puVar6;
      puVar7[3] = puVar6;
      uVar4 = *(uint *)(puVar6 + 1);
      goto LAB_00440d18;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  }
  uVar4 = 0x7c;
  if (*(uint *)(param_2 + 0xa0) < 3) {
    uVar4 = *(uint *)(&DAT_011bbb20 + (ulong)*(uint *)(param_2 + 0xa0) * 4);
  }
  if (*param_1 == '\0') {
    return 0;
  }
  uVar8 = (ulong)uVar4;
  do {
    puVar7 = *(undefined8 **)(param_1 + 0x10);
    bVar1 = (byte)uVar8 & 0x7f;
    uVar8 = uVar8 >> 7;
    puVar6 = (undefined8 *)puVar7[3];
    bVar2 = bVar1 | 0x80;
    if (uVar8 == 0) {
      bVar2 = bVar1;
    }
    uVar4 = *(uint *)(puVar6 + 1);
    if (uVar4 < 0x3f4) {
LAB_00440d88:
      *(uint *)(puVar6 + 1) = uVar4 + 1;
      *(byte *)((long)puVar6 + (ulong)uVar4 + 0xc) = bVar2;
      *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
      if (puVar6 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar6 + 1) = 0;
        *puVar6 = 0;
        *(undefined8 **)puVar7[3] = puVar6;
        puVar7[3] = puVar6;
        uVar4 = *(uint *)(puVar6 + 1);
        goto LAB_00440d88;
      }
      *(undefined1 *)((long)puVar7 + 0x24) = 1;
    }
  } while (uVar8 != 0);
  iVar5 = FUN_0043e280(param_1,*(undefined4 *)(param_2 + 0xa4),""," ");
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_0043da80(param_1,*(undefined2 *)(param_2 + 0xb6),""," ");
  if (iVar5 == 0) {
    return 0;
  }
  if (*(uint *)(param_2 + 0xa8) < 9) {
    uVar4 = *(uint *)(&DAT_011bbaf0 + (ulong)*(uint *)(param_2 + 0xa8) * 4);
    if (uVar4 == 1) goto LAB_00440c30;
  }
  else {
    uVar4 = 0x78;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  uVar8 = (ulong)uVar4;
  do {
    while( true ) {
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      bVar1 = (byte)uVar8 & 0x7f;
      uVar8 = uVar8 >> 7;
      puVar6 = (undefined8 *)puVar7[3];
      bVar2 = bVar1 | 0x80;
      if (uVar8 == 0) {
        bVar2 = bVar1;
      }
      uVar4 = *(uint *)(puVar6 + 1);
      if (0x3f3 < uVar4) break;
LAB_00440e3c:
      *(uint *)(puVar6 + 1) = uVar4 + 1;
      *(byte *)((long)puVar6 + (ulong)uVar4 + 0xc) = bVar2;
      *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
      if (uVar8 == 0) goto LAB_00440c30;
    }
    puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar6 + 1) = 0;
      *puVar6 = 0;
      *(undefined8 **)puVar7[3] = puVar6;
      puVar7[3] = puVar6;
      uVar4 = *(uint *)(puVar6 + 1);
      goto LAB_00440e3c;
    }
    *(undefined1 *)((long)puVar7 + 0x24) = 1;
  } while (uVar8 != 0);
LAB_00440c30:
  if (*param_1 == '\0') {
    return 0;
  }
  puVar7 = *(undefined8 **)(param_1 + 0x10);
  puVar6 = (undefined8 *)puVar7[3];
  uVar4 = *(uint *)(puVar6 + 1);
  if (0x3f3 < uVar4) {
    puVar6 = (undefined8 *)(*(code *)*puVar7)(0x400);
    if (puVar6 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar7 + 0x24) = 1;
      return 1;
    }
    *(undefined4 *)(puVar6 + 1) = 0;
    *puVar6 = 0;
    *(undefined8 **)puVar7[3] = puVar6;
    puVar7[3] = puVar6;
    uVar4 = *(uint *)(puVar6 + 1);
  }
  *(uint *)(puVar6 + 1) = uVar4 + 1;
  *(undefined1 *)((long)puVar6 + (ulong)uVar4 + 0xc) = 0x16;
  *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
  return 1;
LAB_00441310:
  if (*(int *)(param_2 + 0xac) == 0) {
    if (*param_1 == '\0') {
      return 0;
    }
    iVar5 = FUN_0043d660(param_1,0x87);
  }
  else {
    if (*param_1 == '\0') {
      return 0;
    }
    iVar5 = FUN_0043d660(param_1,0x86);
  }
  if (iVar5 == 0) {
    return 0;
  }
  goto LAB_00440c30;
}

