// 功能：功能未能确认；可见将 1 写入 *DAT_0002aef8 的操作。
// rea decompile_all
// name: FUN_0002ad8c
// address: 0x2ad8c
// body: available
// range: 0x2ad8c-0x2aef1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002ad8c(int *param_1,undefined2 param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined1 local_22;
  char local_21;
  
  if ((short)param_1[1] != 2) {
    FUN_00029bc4(0x13);
    return;
  }
  pcVar7 = (char *)**(undefined4 **)(*(int *)*DAT_0002aef4 + 0x28);
  cVar1 = *(char *)(*param_1 + 1);
  cVar2 = *pcVar7;
  while (cVar2 != cVar1) {
    if (pcVar7[6] != '\0') goto LAB_0002adc2;
    pcVar7 = pcVar7 + 8;
    cVar2 = *pcVar7;
  }
  if (pcVar7[6] != '\0') {
LAB_0002adc2:
    if (cVar1 != '\x02') {
      FUN_00029bc4(0x12);
      return;
    }
  }
  piVar8 = *(int **)(((int *)*DAT_0002aef4)[2] + 0x14);
  if ((char)piVar8[3] == '\0') {
    iVar5 = 0;
LAB_0002ade6:
    do {
      if (*piVar8 != 0) {
        iVar4 = FUN_00027a04(&local_22);
        if (iVar4 != 0) {
          if ((char)piVar8[7] != '\0') goto LAB_0002aeca;
          iVar5 = 1;
          piVar8 = piVar8 + 4;
          goto LAB_0002ade6;
        }
        iVar4 = (*(code *)*piVar8)(local_22,cVar1);
        if (iVar4 != 0) {
          iVar5 = iVar4;
        }
      }
      if ((char)piVar8[7] != '\0') {
        if (iVar5 == 0) break;
        goto LAB_0002aeca;
      }
      piVar8 = piVar8 + 4;
      if (iVar5 == 4) {
LAB_0002aeca:
        FUN_00029bc4(0x22);
        return;
      }
    } while( true );
  }
  FUN_00029e60(cVar1);
  puVar3 = DAT_0002aef8;
  *DAT_0002aef8 = 1;
  puVar3[4] = cVar1;
  *(undefined2 *)(puVar3 + 2) = param_2;
  *(char *)(*param_3 + 1) = cVar1;
  iVar5 = FUN_00029e1c(&local_21);
  if (iVar5 == 0) {
    if (local_21 == '\x03') {
      if (cVar1 != '\x02') {
        *(char *)(*param_3 + 2) = (char)((ushort)*(undefined2 *)(pcVar7 + 2) >> 8);
        *(char *)(*param_3 + 3) = (char)*(undefined2 *)(pcVar7 + 2);
        uVar6 = (uint)((ulonglong)DAT_0002aefc * (ulonglong)*(ushort *)(pcVar7 + 4) >> 0x20);
        *(char *)(*param_3 + 4) = (char)(uVar6 >> 0xb);
        *(char *)(*param_3 + 5) = (char)(uVar6 >> 3);
        *(undefined2 *)(param_3 + 1) = 6;
        FUN_00029bc4(0);
        return;
      }
      *(undefined1 *)(*param_3 + 2) = 0;
      *(undefined1 *)(*param_3 + 3) = 200;
      *(undefined1 *)(*param_3 + 4) = 0x13;
      *(undefined1 *)(*param_3 + 5) = 0x88;
      *(undefined2 *)(param_3 + 1) = 6;
      FUN_00029bc4();
      goto LAB_0002aebe;
    }
    *(undefined2 *)(param_3 + 1) = 2;
  }
  else {
    *(undefined2 *)(param_3 + 1) = 2;
  }
  FUN_00029bc4(0);
  if (cVar1 != '\x02') {
    return;
  }
LAB_0002aebe:
  FUN_0002d3e8(9,200,DAT_0002af00);
  return;
}

