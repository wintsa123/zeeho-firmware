// 功能：功能未能确认；函数体调用了 FUN_100296b0、FUN_100297ea。
// rea decompile_all
// name: FUN_10028d78
// address: 0x10028d78
// body: available
// range: 0x10028c9c-0x10028d6b inclusive
// range: 0x10028d78-0x10028d81 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10028d78(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  iVar2 = *DAT_10028d84;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) == 0)) {
    FUN_100296b0();
  }
  puVar6 = *(undefined4 **)(iVar2 + 8);
  if (*(int *)(iVar2 + 0x18) == 0) {
    FUN_100296b0(iVar2);
  }
  if (puVar6 == DAT_10028d6c) {
    puVar6 = *(undefined4 **)(iVar2 + 4);
  }
  else if (puVar6 == DAT_10028d70) {
    puVar6 = *(undefined4 **)(iVar2 + 8);
  }
  else if (puVar6 == DAT_10028d74) {
    puVar6 = *(undefined4 **)(iVar2 + 0xc);
  }
  if ((-1 < (int)(puVar6[0x19] << 0x1f)) && (-1 < (int)((uint)*(ushort *)(puVar6 + 3) << 0x16))) {
    FUN_100297ea(puVar6[0x16]);
  }
  if ((((int)((uint)*(ushort *)(puVar6 + 3) << 0x1c) < 0) && (puVar6[4] != 0)) ||
     (iVar3 = FUN_10029390(iVar2,puVar6), iVar3 == 0)) {
    pcVar8 = (char *)(param_1 + -1);
    do {
      while( true ) {
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar8;
        iVar3 = puVar6[2] + -1;
        puVar6[2] = iVar3;
        if (cVar1 == '\0') {
          if (-1 < iVar3) {
            uVar7 = 10;
            puVar5 = (undefined1 *)*puVar6;
            *puVar6 = puVar5 + 1;
            *puVar5 = 10;
            goto LAB_10028d24;
          }
          iVar2 = FUN_100292ec(iVar2,10,puVar6);
          if (iVar2 != -1) {
            uVar7 = 10;
            goto LAB_10028d24;
          }
          goto LAB_10028d20;
        }
        if ((iVar3 < 0) && ((iVar3 < (int)puVar6[6] || (cVar1 == '\n')))) break;
        pcVar4 = (char *)*puVar6;
        *puVar6 = pcVar4 + 1;
        *pcVar4 = cVar1;
      }
      iVar3 = FUN_100292ec(iVar2,cVar1,puVar6);
    } while (iVar3 != -1);
  }
LAB_10028d20:
  uVar7 = 0xffffffff;
LAB_10028d24:
  if ((-1 < (int)(puVar6[0x19] << 0x1f)) && (-1 < (int)((uint)*(ushort *)(puVar6 + 3) << 0x16))) {
    FUN_100297ec(puVar6[0x16]);
  }
  return uVar7;
}

