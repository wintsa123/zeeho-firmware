// 功能：功能未能确认；可见将 4 写入 puVar11 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0002a038
// address: 0x2a038
// body: available
// range: 0x2a038-0x2a281 inclusive
// range: 0x2a290-0x2a373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002a038(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  longlong lVar3;
  int *piVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined2 *local_40;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined2 *local_34;
  undefined2 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  puVar6 = DAT_0002a28c;
  uVar5 = DAT_0002a288;
  piVar4 = DAT_0002a284;
  iVar12 = *(int *)(*(int *)(*(int *)(*DAT_0002a284 + 8) + 0xc) + 0xc);
  cVar2 = *(char *)(iVar12 + 0x20);
  do {
    if (cVar2 != '\0') {
      return;
    }
    puVar11 = *(undefined2 **)(iVar12 + 0x1c);
    if (puVar11 != (undefined2 *)0x0) {
      if (*(char *)((int)puVar11 + 0x5f) != '\x01') {
        if (*(char *)(puVar11 + 0x2e) == '\x01') {
          if (puVar11[0x2d] != 0) {
            puVar11[0x2d] = puVar11[0x2d] + -1;
            goto LAB_0002a0a0;
          }
        }
        else {
LAB_0002a0a0:
          if (puVar11[0x2d] != 0) goto LAB_0002a0a8;
        }
        *puVar6 = 0;
        FUN_00029d14(puVar11,1);
        param_2 = extraout_r1;
      }
LAB_0002a0a8:
      if (*(char *)(puVar11 + 0xe) == '\x03') {
        puVar10 = (undefined2 *)(uint)*(byte *)(puVar11 + 0x1e);
        if (puVar10 == (undefined2 *)0x0) {
          local_40 = puVar10;
          local_3c = puVar10;
          local_38 = puVar10;
          local_34 = puVar10;
          local_30 = puVar10;
          iVar8 = FUN_00029cac(*puVar11,&local_40,&local_3c,&local_38,&local_34,&local_30);
          if (iVar8 == 0) {
            uVar1 = *(undefined2 *)(*(int *)(*(int *)(*(int *)(iVar12 + 0x18) + 4) + 0x10) + 4);
            *(undefined1 *)(puVar11 + 0xe) = 4;
            uVar13 = FUN_0002cd98(uVar1,puVar11 + 10);
            param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 != 0) {
              **(undefined1 **)(*(int *)(local_34 + 6) + 0xc) = 0;
              if (*(int *)(local_34 + 4) != 0) {
                **(undefined1 **)(*(int *)(local_34 + 4) + 0xc) = 0;
              }
              *(undefined1 *)(puVar11 + 0xe) = 0;
              *(undefined1 *)(puVar11 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(local_34 + 6) + 0xc) + 4) = 0xffff;
              if (*(char *)(puVar11 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                iVar8 = FUN_00029cac(*puVar11,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                if (iVar8 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar11 + 0x31) = 0;
              lVar3 = (ulonglong)uVar5 * (ulonglong)*(ushort *)(*(int *)(local_34 + 10) + 8);
              param_2 = (undefined4)lVar3;
              local_30[0x2d] = (short)((ulonglong)lVar3 >> 0x22);
              *(undefined1 *)(local_30 + 0x2e) = 1;
            }
          }
          else {
            puVar11 = local_30;
            if (*(char *)(local_30 + 0x31) != '\0') {
              puVar11 = *(undefined2 **)(**(int **)(local_3c + 2) + 0x1c);
            }
            *(undefined1 *)(puVar11 + 0xe) = 4;
            uVar13 = FUN_0002cd98(puVar11[0x30],puVar11 + 10);
            puVar11 = local_30;
            param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
            if ((int)uVar13 != 0) {
              local_30[0x2d] =
                   (short)((ulonglong)uVar5 * (ulonglong)*(ushort *)(*(int *)(local_34 + 10) + 8) >>
                          0x22);
              *(undefined1 *)(local_30 + 0x2e) = 1;
              param_2 = 0;
              **(undefined1 **)(*(int *)(local_34 + 6) + 0xc) = 0;
              if (*(int *)(local_34 + 4) != 0) {
                **(undefined1 **)(*(int *)(local_34 + 4) + 0xc) = 0;
              }
              *(undefined1 *)(local_30 + 0xe) = 0;
              *(undefined1 *)(local_30 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(local_34 + 6) + 0xc) + 4) = 0xffff;
              if (*(char *)(local_30 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar13 = FUN_00029cac(*local_30,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
                if ((int)uVar13 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar11 + 0x31) = 0;
            }
          }
        }
      }
      else if ((*(char *)(puVar11 + 0xe) == '\x05') &&
              ((*(int *)(puVar11 + 2) == 0 ||
               (iVar8 = *(int *)(puVar11 + 2) + -1, *(int *)(puVar11 + 2) = iVar8, iVar8 == 0)))) {
        uVar13 = FUN_00029e98(puVar11,param_2);
        param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
        iVar8 = (int)uVar13;
        lVar3 = (ulonglong)uVar5 * (ulonglong)*(ushort *)(iVar8 + 4);
        uVar7 = (undefined4)lVar3;
        *(uint *)(puVar11 + 2) = (uint)((ulonglong)lVar3 >> 0x22);
        pcVar9 = *(char **)(*(int *)(*piVar4 + 8) + 8);
        if (pcVar9 != (char *)0x0) {
          if (*pcVar9 == '\x01') {
            if (*(char *)((int)puVar11 + 0x5d) == '\0') {
              FUN_0002abdc(iVar8,param_2,uVar7);
              FUN_00029d74(iVar12,0x10);
              **(undefined1 **)(*(int *)(iVar12 + 0xc) + 0xc) = 0;
              if (*(int *)(iVar12 + 8) != 0) {
                **(undefined1 **)(*(int *)(iVar12 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(puVar11 + 0xe) = 0;
              *(undefined1 *)(puVar11 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(iVar12 + 0xc) + 0xc) + 4) = 0xffff;
              param_2 = extraout_r1_01;
              if (*(char *)(puVar11 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar13 = FUN_00029cac(*puVar11,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
                if ((int)uVar13 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar11 + 0x31) = 0;
            }
            else {
              FUN_00029d74(iVar12,0x78);
              param_2 = extraout_r1_00;
              if (*(char *)((int)puVar11 + 0x5d) != '\0') {
                *(char *)((int)puVar11 + 0x5d) = *(char *)((int)puVar11 + 0x5d) + -1;
              }
            }
          }
          else {
            FUN_0002abdc(iVar8,param_2,uVar7);
            FUN_00029d74(iVar12,0x10);
            **(undefined1 **)(*(int *)(iVar12 + 0xc) + 0xc) = 0;
            if (*(int *)(iVar12 + 8) != 0) {
              **(undefined1 **)(*(int *)(iVar12 + 8) + 0xc) = 0;
            }
            *(undefined1 *)(puVar11 + 0xe) = 0;
            *(undefined1 *)(puVar11 + 4) = 0;
            *(undefined2 *)(*(int *)(*(int *)(iVar12 + 0xc) + 0xc) + 4) = 0xffff;
            param_2 = extraout_r1_02;
            if (*(char *)(puVar11 + 0x31) != '\0') {
              local_2c = 0;
              local_28 = 0;
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              uVar13 = FUN_00029cac(*puVar11,&local_2c,&local_28,&local_24,&local_20,&local_1c);
              param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
              }
            }
            *(undefined1 *)(puVar11 + 0x31) = 0;
          }
        }
      }
    }
    cVar2 = *(char *)(iVar12 + 0x44);
    iVar12 = iVar12 + 0x24;
  } while( true );
}

