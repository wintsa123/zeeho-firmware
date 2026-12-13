// 功能：功能未能确认；函数体调用了 FUN_000483a8、FUN_0004a90c。
// rea decompile_all
// name: FUN_000483d8
// address: 0x483d8
// body: available
// range: 0x483d8-0x48469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000483d8(undefined4 param_1,int param_2)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  short *psVar6;
  char local_9;
  
  if (*DAT_0004846c != '\x01') {
    return;
  }
  psVar5 = *(short **)(*(int *)*DAT_00048470 + 4);
  if ((char)psVar5[0xc] != '\x01') {
    psVar6 = psVar5;
    do {
      psVar5 = psVar6;
      if (*(int *)(psVar6 + 2) == *(int *)(param_2 + 4)) break;
      psVar5 = psVar6 + 0xe;
      psVar1 = psVar6 + 0x1a;
      psVar6 = psVar5;
    } while ((char)*psVar1 != '\x01');
  }
  iVar3 = FUN_000483a8((char)psVar5[8],&local_9);
  if (iVar3 == 0) {
    if ((((byte)(local_9 - 2U) < 4) && (*(int *)(psVar5 + 6) != -1)) &&
       (pcVar4 = *(code **)(DAT_00048474 + *(int *)(psVar5 + 6) * 4), pcVar4 != (code *)0x0)) {
      (*pcVar4)(*psVar5);
    }
    if ((char)psVar5[10] == '\x01') {
      cVar2 = (char)(*(short **)(*(int *)*DAT_00048470 + 4))[0xc];
      psVar6 = *(short **)(*(int *)*DAT_00048470 + 4);
      while (cVar2 != '\x01') {
        if (*psVar6 == *psVar5) {
          FUN_0004a90c(0);
          return;
        }
        cVar2 = (char)psVar6[0x1a];
        psVar6 = psVar6 + 0xe;
      }
    }
  }
  return;
}

