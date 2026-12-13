// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005cf468
// address: 0x5cf468
// body: available
// range: 0x5cf468-0x5cf7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_005cf468(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  if ((param_2 != param_1) && (param_4 != param_3)) {
    puVar7 = param_5 + 5;
    puVar5 = param_5 + 3;
    puVar3 = param_1;
    do {
      if (*(int *)(param_3 + 6) == *(int *)(puVar3 + 6)) {
        if (*(byte *)((long)param_3 + 0x35) == *(byte *)((long)puVar3 + 0x35)) {
          bVar2 = *(uint *)(param_3 + 7) < *(uint *)(puVar3 + 7);
          if (*(uint *)(param_3 + 7) == *(uint *)(puVar3 + 7)) {
            bVar2 = *(byte *)((long)param_3 + 0x34) < *(byte *)((long)puVar3 + 0x34);
          }
          goto LAB_005cf4a0;
        }
        if (*(byte *)((long)puVar3 + 0x35) <= *(byte *)((long)param_3 + 0x35)) goto LAB_005cf4a4;
LAB_005cf6ac:
        puVar5[-3] = *puVar3;
        if (*(char *)(puVar3 + 2) == '\0') {
          if (*(char *)(puVar5 + -1) != '\0') {
            *(undefined1 *)(puVar5 + -1) = 0;
          }
        }
        else if (*(char *)(puVar5 + -1) == '\0') {
          puVar5[-2] = puVar3[1];
          *(undefined1 *)(puVar5 + -1) = 1;
        }
        else {
          puVar5[-2] = puVar3[1];
        }
        if (*(char *)(puVar3 + 4) == '\0') {
          if (*(char *)(puVar5 + 1) != '\0') {
            *(undefined1 *)(puVar5 + 1) = 0;
          }
        }
        else {
          uVar6 = puVar3[3];
          if (*(char *)(puVar5 + 1) == '\0') {
            *(undefined1 *)(puVar5 + 1) = 1;
            *puVar5 = uVar6;
          }
          else {
            *puVar5 = uVar6;
          }
        }
        uVar6 = puVar3[6];
        *puVar7 = puVar3[5];
        puVar7[1] = uVar6;
        param_1 = puVar3 + 8;
        *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar3 + 7);
      }
      else {
        bVar2 = *(int *)(param_3 + 6) < *(int *)(puVar3 + 6);
LAB_005cf4a0:
        if (!bVar2) goto LAB_005cf6ac;
LAB_005cf4a4:
        puVar5[-3] = *param_3;
        if (*(char *)(param_3 + 2) == '\0') {
          if (*(char *)(puVar5 + -1) != '\0') {
            *(undefined1 *)(puVar5 + -1) = 0;
          }
        }
        else if (*(char *)(puVar5 + -1) == '\0') {
          puVar5[-2] = param_3[1];
          *(undefined1 *)(puVar5 + -1) = 1;
        }
        else {
          puVar5[-2] = param_3[1];
        }
        if (*(char *)(param_3 + 4) == '\0') {
          if (*(char *)(puVar5 + 1) != '\0') {
            *(undefined1 *)(puVar5 + 1) = 0;
          }
        }
        else {
          uVar6 = param_3[3];
          if (*(char *)(puVar5 + 1) == '\0') {
            *(undefined1 *)(puVar5 + 1) = 1;
            *puVar5 = uVar6;
          }
          else {
            *puVar5 = uVar6;
          }
        }
        uVar6 = param_3[6];
        *puVar7 = param_3[5];
        puVar7[1] = uVar6;
        *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_3 + 7);
        param_1 = puVar3;
        param_3 = param_3 + 8;
      }
      param_5 = puVar5 + 5;
      puVar7 = puVar7 + 8;
      puVar5 = puVar5 + 8;
    } while ((param_4 != param_3) && (puVar3 = param_1, param_2 != param_1));
  }
  lVar4 = (long)param_2 - (long)param_1;
  if (0x3f < lVar4) {
    puVar7 = (undefined8 *)((long)param_1 + lVar4 + 0x18);
    puVar5 = param_1 + 3;
    puVar3 = param_5 + 3;
    do {
      while (puVar3[-3] = puVar5[-3], *(char *)(puVar5 + -1) == '\0') {
        if (*(char *)(puVar3 + -1) != '\0') {
          *(undefined1 *)(puVar3 + -1) = 0;
        }
LAB_005cf53c:
        if (*(char *)(puVar5 + 1) != '\0') goto LAB_005cf598;
LAB_005cf544:
        if (*(char *)(puVar3 + 1) != '\0') {
          *(undefined1 *)(puVar3 + 1) = 0;
        }
LAB_005cf550:
        puVar1 = puVar5 + 8;
        uVar6 = puVar5[3];
        puVar3[2] = puVar5[2];
        puVar3[3] = uVar6;
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar5 + 4);
        puVar5 = puVar1;
        puVar3 = puVar3 + 8;
        if (puVar1 == puVar7) goto LAB_005cf5c8;
      }
      if (*(char *)(puVar3 + -1) == '\0') {
        puVar3[-2] = puVar5[-2];
        *(undefined1 *)(puVar3 + -1) = 1;
        goto LAB_005cf53c;
      }
      puVar3[-2] = puVar5[-2];
      if (*(char *)(puVar5 + 1) == '\0') goto LAB_005cf544;
LAB_005cf598:
      if (*(char *)(puVar3 + 1) == '\0') {
        *puVar3 = *puVar5;
        *(undefined1 *)(puVar3 + 1) = 1;
        goto LAB_005cf550;
      }
      *puVar3 = *puVar5;
      puVar1 = puVar5 + 8;
      uVar6 = puVar5[3];
      puVar3[2] = puVar5[2];
      puVar3[3] = uVar6;
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar5 + 4);
      puVar5 = puVar1;
      puVar3 = puVar3 + 8;
    } while (puVar1 != puVar7);
LAB_005cf5c8:
    param_5 = (undefined8 *)((long)param_5 + lVar4);
  }
  lVar4 = (long)param_4 - (long)param_3;
  if (0x3f < lVar4) {
    puVar7 = (undefined8 *)((long)param_5 + lVar4 + 0x18);
    puVar5 = param_5 + 3;
    puVar3 = param_3 + 3;
    do {
      while (puVar5[-3] = puVar3[-3], *(char *)(puVar3 + -1) == '\0') {
        if (*(char *)(puVar5 + -1) != '\0') {
          *(undefined1 *)(puVar5 + -1) = 0;
        }
LAB_005cf5fc:
        if (*(char *)(puVar3 + 1) != '\0') goto LAB_005cf658;
LAB_005cf604:
        if (*(char *)(puVar5 + 1) != '\0') {
          *(undefined1 *)(puVar5 + 1) = 0;
        }
LAB_005cf610:
        puVar1 = puVar5 + 8;
        uVar6 = puVar3[3];
        puVar5[2] = puVar3[2];
        puVar5[3] = uVar6;
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar3 + 4);
        puVar5 = puVar1;
        puVar3 = puVar3 + 8;
        if (puVar1 == puVar7) goto LAB_005cf688;
      }
      if (*(char *)(puVar5 + -1) == '\0') {
        puVar5[-2] = puVar3[-2];
        *(undefined1 *)(puVar5 + -1) = 1;
        goto LAB_005cf5fc;
      }
      puVar5[-2] = puVar3[-2];
      if (*(char *)(puVar3 + 1) == '\0') goto LAB_005cf604;
LAB_005cf658:
      if (*(char *)(puVar5 + 1) == '\0') {
        *puVar5 = *puVar3;
        *(undefined1 *)(puVar5 + 1) = 1;
        goto LAB_005cf610;
      }
      puVar1 = puVar5 + 8;
      *puVar5 = *puVar3;
      uVar6 = puVar3[3];
      puVar5[2] = puVar3[2];
      puVar5[3] = uVar6;
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar3 + 4);
      puVar5 = puVar1;
      puVar3 = puVar3 + 8;
    } while (puVar1 != puVar7);
LAB_005cf688:
    param_5 = (undefined8 *)((long)param_5 + lVar4);
  }
  return param_5;
}

