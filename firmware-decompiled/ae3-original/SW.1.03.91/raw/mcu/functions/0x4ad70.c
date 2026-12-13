// 功能：功能未能确认；可见将 0 写入 iVar9 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0004ad70
// address: 0x4ad70
// body: available
// range: 0x4ad70-0x4afb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004ad70(uint param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  undefined8 uVar13;
  char local_30 [2];
  undefined2 local_2e;
  uint local_2c [2];
  
  uVar7 = DAT_0004aff0;
  uVar6 = DAT_0004afec;
  uVar5 = DAT_0004afc4;
  iVar4 = DAT_0004afc0;
  uVar3 = DAT_0004afbc;
  uVar2 = DAT_0004afb8;
  uVar1 = (ulonglong)param_1;
  iVar12 = 0;
  do {
    if (*(char *)(iVar12 * 0x2c + iVar4 + 0xc) != '\0') {
      local_2e = 0;
      local_30[0] = '\0';
      local_2c[0] = local_2c[0] & 0xffff0000;
      local_30[1] = 0;
      FUN_000581a0(0xa2,&local_2e);
      FUN_000581a0(0xa1,local_30);
      FUN_000584d0(0xa2,local_2c,local_30 + 1);
      iVar9 = FUN_0007c0dc();
      if (((iVar9 == 2) && ((*DAT_0004afc8 & 4) == 0)) && (local_30[0] == '\x01')) {
        uVar13 = FUN_000187cc((local_2c[0] & 0xffff) * DAT_0004afcc);
        FUN_000188a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uVar2,uVar3);
        uVar8 = FUN_00018e00();
        if (uVar7 < uVar8) {
          uVar8 = 0x74cc;
        }
        else {
          uVar8 = uVar8 / 1000;
        }
      }
      else {
        uVar8 = 0;
      }
      iVar9 = iVar12 * 0x2c + iVar4;
      *(uint *)(iVar9 + 4) =
           *(int *)(iVar9 + 4) + (uint)((ulonglong)uVar6 * (ulonglong)(uVar8 * 1000) >> 0x30);
      if (*(int *)(iVar9 + 4) < 0) {
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 0x346dc;
        *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & 0x7fffffff;
      }
      iVar9 = iVar12 * 0x2c + iVar4;
      uVar1 = (ulonglong)uVar5 * (ulonglong)*(uint *)(iVar9 + 4);
      *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 0x10) + (uint)(uVar1 >> 0x2d);
    }
    if ((*(char *)(iVar12 * 0x2c + iVar4 + 0xc) != '\0') &&
       (*(uint *)(DAT_0004afd4 + 0x84) < 0x10000)) {
      iVar9 = iVar12 * 0x2c + iVar4;
      *(uint *)(iVar9 + 0x14) =
           *(int *)(iVar9 + 0x14) +
           (uint)((ulonglong)DAT_0004afd8 * (ulonglong)*(uint *)(DAT_0004afd4 + 0x84) >> 0x24);
      if (*(int *)(iVar9 + 0x14) < 0) {
        *(int *)(iVar9 + 0x18) = DAT_0004afdc + *(int *)(iVar9 + 0x18);
        *(uint *)(iVar9 + 0x14) = *(uint *)(iVar9 + 0x14) & 0x7fffffff;
      }
      iVar9 = iVar12 * 0x2c + iVar4;
      uVar1 = (ulonglong)DAT_0004afd0 * (ulonglong)*(uint *)(iVar9 + 0x14);
      *(uint *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x18) + (uint)(uVar1 >> 0x25);
    }
    if (*(char *)(iVar12 * 0x2c + iVar4 + 0xc) != '\0') {
      uVar8 = FUN_0005b328(0x29);
      uVar1 = (ulonglong)uVar8;
      if (uVar8 != 0) {
        local_2c[0] = 0xffff;
        bVar11 = *(byte *)(DAT_0004afe0 + 0xdd) & 3;
        if (bVar11 == 1) {
LAB_0004af44:
          iVar9 = iVar12 * 0x2c + iVar4;
          *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
LAB_0004af50:
          iVar10 = iVar12 * 0x2c + iVar4;
          iVar9 = (int)((ulonglong)((longlong)DAT_0004afe8 * (longlong)*(int *)(iVar10 + 0x20)) >>
                       0x20);
          uVar1 = CONCAT44(iVar9,*(int *)(iVar10 + 0x24));
          *(int *)(iVar10 + 0x28) =
               ((iVar9 >> 6) - (*(int *)(iVar10 + 0x20) >> 0x1f)) + *(int *)(iVar10 + 0x24);
        }
        else if ((*(byte *)(DAT_0004afe0 + 0xdd) & 3) == 0) {
          uVar1 = (ulonglong)uVar8;
          if ((*DAT_0004afc8 & 1) == 0) {
            FUN_000581a0(0x80,local_2c);
LAB_0004af02:
            local_2c[0] = (local_2c[0] - 30000) * 100;
            iVar10 = ((int)local_2c[0] >> 0x1f) -
                     (int)((longlong)DAT_0004afe4 * (longlong)(int)local_2c[0] >> 0x24);
            iVar9 = iVar12 * 0x2c + iVar4;
            *(int *)(iVar9 + 0x20) = *(int *)(iVar9 + 0x20) + iVar10;
            if ((0x7fffffff - iVar10 < *(int *)(iVar9 + 0x20)) && ((int)local_2c[0] < -0x47)) {
              iVar9 = iVar12 * 0x2c + iVar4;
              *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 0x20c49b;
              *(undefined4 *)(iVar9 + 0x20) = 0;
            }
            else if ((*(int *)(iVar12 * 0x2c + iVar4 + 0x20) < -0x80000000 - iVar10) &&
                    (0x47 < (int)local_2c[0])) {
              iVar9 = iVar12 * 0x2c + iVar4;
              *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + -0x20c49b;
              *(undefined4 *)(iVar9 + 0x20) = 0;
            }
            goto LAB_0004af50;
          }
        }
        else {
          if (bVar11 != 2) goto LAB_0004af44;
          uVar8 = FUN_0005d7f4();
          uVar1 = (ulonglong)uVar8;
          if (uVar8 != 1) {
            local_2c[0] = FUN_0005e158();
            goto LAB_0004af02;
          }
        }
      }
    }
    iVar12 = iVar12 + 1;
    if (iVar12 == 4) {
      return (int)uVar1;
    }
  } while( true );
}

