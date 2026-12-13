// 功能：功能未能确认；函数体调用了 FUN_10001374、FUN_10029160。
// rea decompile_all
// name: FUN_10001790
// address: 0x10001790
// body: available
// range: 0x10001790-0x1000184b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10001790(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined1 uVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 uStack00000000;
  undefined4 local_20;
  undefined2 local_1c;
  
  piVar2 = DAT_10001850;
  if ((param_2 <= *DAT_1000184c) && (*DAT_10001850 != 0)) {
    FUN_10001374(&local_20);
    iVar4 = FUN_10029160(*(undefined4 *)*piVar2,0x80,DAT_10001858,local_20,local_1c,param_1,param_3,
                         *(undefined4 *)(DAT_10001854 + param_2 * 4));
    iVar5 = FUN_100292d0(*(int *)*piVar2 + iVar4,0x80 - iVar4,param_4,&param_5);
    iVar4 = iVar4 + iVar5;
    if (iVar4 < 0x80) {
      piVar6 = (int *)*piVar2;
    }
    else {
      piVar6 = (int *)*piVar2;
      iVar5 = *piVar6;
      uVar1 = *(undefined1 *)(DAT_10001864 + 1);
      iVar4 = 0x7f;
      *(undefined2 *)(iVar5 + 0x7d) = *DAT_10001864;
      *(undefined1 *)(iVar5 + 0x7f) = uVar1;
    }
    FUN_10019654(*piVar6,iVar4);
    puVar8 = (uint *)*piVar2;
    iVar5 = *DAT_1000185c;
    uVar7 = iVar4 + *puVar8;
    *puVar8 = uVar7;
    if ((int)(iVar5 - uVar7) < 0x80) {
      iVar4 = *DAT_10001860;
      puVar8[2] = uVar7;
      *puVar8 = iVar4 + 0x10U;
      if (uVar7 <= puVar8[1]) {
        puVar8[1] = iVar4 + 0x10U;
      }
    }
    else {
      iVar4 = *DAT_10001860;
    }
    uVar3 = FUN_100012b8(iVar4,0xe);
    *(undefined2 *)((int)puVar8 + 0xe) = uVar3;
  }
  return;
}

