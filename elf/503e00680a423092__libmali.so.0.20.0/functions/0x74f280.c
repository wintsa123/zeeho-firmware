// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0074f280
// address: 0x74f280
// body: available
// range: 0x74f280-0x74f6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074f280(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint unaff_w21;
  uint unaff_w22;
  uint unaff_w23;
  uint unaff_w24;
  undefined8 *puVar9;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  if ((param_1 != param_2) && (param_2 != param_1 + 5)) {
    puVar10 = param_1 + 5;
    do {
      while (cVar2 = FUN_0074e2e4(puVar10,param_1), cVar2 == '\0') {
        FUN_0074ea18(puVar10,FUN_0074e2e4);
LAB_0074f4f4:
        puVar10 = puVar10 + 5;
        if (param_2 == puVar10) {
          return;
        }
      }
      cVar2 = *(char *)(puVar10 + 3);
      uVar7 = *puVar10;
      if (cVar2 != '\0') {
        unaff_w23 = (uint)*(byte *)((long)puVar10 + 10);
        if (*(byte *)((long)puVar10 + 10) != 0) {
          local_8 = *(undefined2 *)(puVar10 + 1);
        }
        unaff_w24 = (uint)*(byte *)((long)puVar10 + 0xe);
        if (*(byte *)((long)puVar10 + 0xe) != 0) {
          local_4 = *(undefined2 *)((long)puVar10 + 0xc);
        }
        unaff_w22 = (uint)*(byte *)((long)puVar10 + 0x12);
        if (*(byte *)((long)puVar10 + 0x12) != 0) {
          local_c = *(undefined2 *)(puVar10 + 2);
        }
        unaff_w21 = (uint)*(byte *)((long)puVar10 + 0x16);
        if (*(byte *)((long)puVar10 + 0x16) != 0) {
          local_10 = *(undefined2 *)((long)puVar10 + 0x14);
        }
      }
      puVar5 = (undefined8 *)((long)puVar10 - ((long)puVar10 - (long)param_1));
      uVar6 = puVar10[4];
      puVar3 = puVar10 + 5;
      puVar8 = puVar10;
      if (0 < ((long)puVar10 - (long)param_1 >> 3) * -0x3333333333333333) {
        do {
          while( true ) {
            puVar9 = puVar8 + -5;
            *puVar8 = *puVar9;
            if (*(char *)(puVar8 + -2) != '\0') break;
            if (*(char *)(puVar8 + 3) != '\0') {
              puVar4 = puVar8 + 3;
              do {
                puVar4 = (undefined8 *)((long)puVar4 + -4);
              } while (puVar4 != puVar8 + 1);
              *(undefined1 *)(puVar8 + 3) = 0;
            }
LAB_0074f364:
            puVar8[4] = puVar8[-1];
            puVar8 = puVar9;
            if (puVar9 == puVar5) goto LAB_0074f40c;
          }
          if (*(char *)(puVar8 + 3) == '\0') {
            *(undefined1 *)((long)puVar8 + 10) = *(undefined1 *)((long)puVar8 + -0x1e);
            if (*(char *)((long)puVar8 + -0x1e) != '\0') {
              *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(puVar8 + -4);
            }
            *(undefined1 *)((long)puVar8 + 0xe) = *(undefined1 *)((long)puVar8 + -0x1a);
            if (*(char *)((long)puVar8 + -0x1a) == '\0') {
              cVar1 = *(char *)((long)puVar8 + -0x16);
              *(undefined1 *)((long)puVar8 + 0x12) = *(undefined1 *)((long)puVar8 + -0x16);
            }
            else {
              cVar1 = *(char *)((long)puVar8 + -0x16);
              *(undefined2 *)((long)puVar8 + 0xc) = *(undefined2 *)((long)puVar8 + -0x1c);
              *(undefined1 *)((long)puVar8 + 0x12) = *(undefined1 *)((long)puVar8 + -0x16);
            }
            if (cVar1 != '\0') {
              *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(puVar8 + -3);
            }
            *(undefined1 *)((long)puVar8 + 0x16) = *(undefined1 *)((long)puVar8 + -0x12);
            if (*(char *)((long)puVar8 + -0x12) != '\0') {
              *(undefined2 *)((long)puVar8 + 0x14) = *(undefined2 *)((long)puVar8 + -0x14);
            }
            *(undefined1 *)(puVar8 + 3) = 1;
            goto LAB_0074f364;
          }
          if (*(char *)((long)puVar8 + -0x1e) == '\0') {
            if (*(char *)((long)puVar8 + 10) == '\0') goto LAB_0074f3a8;
            *(undefined1 *)((long)puVar8 + 10) = 0;
            if (*(char *)((long)puVar8 + -0x1a) != '\0') goto LAB_0074f3b0;
LAB_0074f540:
            if (*(char *)((long)puVar8 + 0xe) == '\0') goto LAB_0074f3c4;
            *(undefined1 *)((long)puVar8 + 0xe) = 0;
            if (*(char *)((long)puVar8 + -0x16) != '\0') goto LAB_0074f3cc;
LAB_0074f554:
            if (*(char *)((long)puVar8 + 0x12) != '\0') {
              *(undefined1 *)((long)puVar8 + 0x12) = 0;
            }
          }
          else {
            *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(puVar8 + -4);
            if (*(char *)((long)puVar8 + 10) == '\0') {
              *(undefined1 *)((long)puVar8 + 10) = 1;
            }
LAB_0074f3a8:
            if (*(char *)((long)puVar8 + -0x1a) == '\0') goto LAB_0074f540;
LAB_0074f3b0:
            *(undefined2 *)((long)puVar8 + 0xc) = *(undefined2 *)((long)puVar8 + -0x1c);
            if (*(char *)((long)puVar8 + 0xe) == '\0') {
              *(undefined1 *)((long)puVar8 + 0xe) = 1;
            }
LAB_0074f3c4:
            if (*(char *)((long)puVar8 + -0x16) == '\0') goto LAB_0074f554;
LAB_0074f3cc:
            *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(puVar8 + -3);
            if (*(char *)((long)puVar8 + 0x12) == '\0') {
              *(undefined1 *)((long)puVar8 + 0x12) = 1;
            }
          }
          if (*(char *)((long)puVar8 + -0x12) == '\0') {
            if (*(char *)((long)puVar8 + 0x16) != '\0') {
              *(undefined1 *)((long)puVar8 + 0x16) = 0;
            }
            goto LAB_0074f364;
          }
          *(undefined2 *)((long)puVar8 + 0x14) = *(undefined2 *)((long)puVar8 + -0x14);
          if (*(char *)((long)puVar8 + 0x16) != '\0') goto LAB_0074f364;
          *(undefined1 *)((long)puVar8 + 0x16) = 1;
          puVar8[4] = puVar8[-1];
          puVar8 = puVar9;
        } while (puVar9 != puVar5);
      }
LAB_0074f40c:
      *param_1 = uVar7;
      if (cVar2 != '\0') {
        if (*(char *)(param_1 + 3) == '\0') {
          *(char *)((long)param_1 + 10) = (char)unaff_w23;
          if (unaff_w23 != 0) {
            *(undefined2 *)(param_1 + 1) = local_8;
          }
          *(char *)((long)param_1 + 0xe) = (char)unaff_w24;
          if (unaff_w24 == 0) {
            *(char *)((long)param_1 + 0x12) = (char)unaff_w22;
          }
          else {
            *(undefined2 *)((long)param_1 + 0xc) = local_4;
            *(char *)((long)param_1 + 0x12) = (char)unaff_w22;
          }
          if (unaff_w22 != 0) {
            *(undefined2 *)(param_1 + 2) = local_c;
          }
          *(char *)((long)param_1 + 0x16) = (char)unaff_w21;
          if (unaff_w21 != 0) {
            *(undefined2 *)((long)param_1 + 0x14) = local_10;
          }
          *(undefined1 *)(param_1 + 3) = 1;
LAB_0074f62c:
          param_1[4] = uVar6;
          unaff_w21 = 0;
        }
        else {
          if (unaff_w23 == 0) {
            if (*(char *)((long)param_1 + 10) == '\0') goto LAB_0074f588;
            *(undefined1 *)((long)param_1 + 10) = 0;
            cVar2 = *(char *)((long)param_1 + 0xe);
            if (unaff_w24 != 0) goto LAB_0074f590;
LAB_0074f668:
            if (cVar2 == '\0') goto LAB_0074f5a0;
            *(undefined1 *)((long)param_1 + 0xe) = 0;
            cVar2 = *(char *)((long)param_1 + 0x12);
            if (unaff_w22 != 0) goto LAB_0074f5a8;
LAB_0074f678:
            if (cVar2 == '\0') goto LAB_0074f5b8;
            *(undefined1 *)((long)param_1 + 0x12) = 0;
            cVar2 = *(char *)((long)param_1 + 0x16);
          }
          else {
            if (*(char *)((long)param_1 + 10) == '\0') {
              *(undefined2 *)(param_1 + 1) = local_8;
              *(undefined1 *)((long)param_1 + 10) = 1;
            }
            else {
              *(undefined2 *)(param_1 + 1) = local_8;
            }
LAB_0074f588:
            cVar2 = *(char *)((long)param_1 + 0xe);
            if (unaff_w24 == 0) goto LAB_0074f668;
LAB_0074f590:
            if (cVar2 == '\0') {
              *(undefined2 *)((long)param_1 + 0xc) = local_4;
              *(undefined1 *)((long)param_1 + 0xe) = 1;
            }
            else {
              *(undefined2 *)((long)param_1 + 0xc) = local_4;
            }
LAB_0074f5a0:
            cVar2 = *(char *)((long)param_1 + 0x12);
            if (unaff_w22 == 0) goto LAB_0074f678;
LAB_0074f5a8:
            if (cVar2 == '\0') {
              *(undefined2 *)(param_1 + 2) = local_c;
              *(undefined1 *)((long)param_1 + 0x12) = 1;
            }
            else {
              *(undefined2 *)(param_1 + 2) = local_c;
            }
LAB_0074f5b8:
            cVar2 = *(char *)((long)param_1 + 0x16);
          }
          if (unaff_w21 != 0) {
            if (cVar2 == '\0') {
              *(undefined2 *)((long)param_1 + 0x14) = local_10;
              *(undefined1 *)((long)param_1 + 0x16) = 1;
            }
            else {
              *(undefined2 *)((long)param_1 + 0x14) = local_10;
            }
            goto LAB_0074f62c;
          }
          if (cVar2 != '\0') {
            *(undefined1 *)((long)param_1 + 0x16) = 0;
            goto LAB_0074f62c;
          }
          param_1[4] = uVar6;
        }
        unaff_w22 = 0;
        unaff_w24 = 0;
        unaff_w23 = 0;
        goto LAB_0074f4f4;
      }
      if (*(char *)(param_1 + 3) != '\0') {
        puVar3 = param_1 + 3;
        do {
          puVar3 = (undefined8 *)((long)puVar3 + -4);
        } while (param_1 + 1 != puVar3);
        *(undefined1 *)(param_1 + 3) = 0;
        param_1[4] = uVar6;
        goto LAB_0074f4f4;
      }
      param_1[4] = uVar6;
      puVar10 = puVar3;
    } while (param_2 != puVar3);
  }
  return;
}

