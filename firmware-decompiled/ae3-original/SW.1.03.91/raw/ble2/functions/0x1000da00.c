// 功能：功能未能确认；函数体调用了 FUN_1002844c。
// rea decompile_all
// name: FUN_1000da00
// address: 0x1000da00
// body: available
// range: 0x1000da00-0x1000da93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000da00(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  iVar4 = DAT_1000da98;
  uVar3 = DAT_1000da94;
  if (0x10 < param_2) {
    uVar11 = 0;
    do {
      while( true ) {
        puVar12 = (undefined4 *)(param_1 + uVar11);
        iVar6 = FUN_1002844c(puVar12,uVar3,0x11);
        if (iVar6 != 0) break;
        pbVar7 = (byte *)(param_3 + -1);
        iVar6 = DAT_1000da9c;
        do {
          pbVar7 = pbVar7 + 1;
          uVar1 = *(undefined1 *)(iVar4 + ((int)(uint)*pbVar7 >> 4));
          uVar2 = *(undefined1 *)(iVar4 + (*pbVar7 & 0xf));
          *(undefined1 *)(iVar6 + -1) = 0x3a;
          *(undefined1 *)(iVar6 + -3) = uVar1;
          *(undefined1 *)(iVar6 + -2) = uVar2;
          puVar5 = DAT_1000daa0;
          iVar6 = iVar6 + 3;
        } while ((byte *)(param_3 + 5) != pbVar7);
        *(undefined1 *)((int)DAT_1000daa0 + 0x11) = 0;
        uVar8 = puVar5[1];
        uVar9 = puVar5[2];
        uVar10 = puVar5[3];
        *puVar12 = *puVar5;
        puVar12[1] = uVar8;
        puVar12[2] = uVar9;
        puVar12[3] = uVar10;
        uVar11 = uVar11 + 0x11 & 0xffff;
        *(undefined1 *)(puVar12 + 4) = *(undefined1 *)(puVar5 + 4);
        if (param_2 <= (int)(uVar11 + 0x10)) {
          return;
        }
      }
      uVar11 = uVar11 + 1 & 0xffff;
    } while ((int)(uVar11 + 0x10) < param_2);
  }
  return;
}

