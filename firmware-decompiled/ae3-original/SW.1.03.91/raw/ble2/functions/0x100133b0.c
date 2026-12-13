// 功能：功能未能确认；函数体调用了 FUN_10013550、FUN_10009844。
// rea decompile_all
// name: FUN_100133b0
// address: 0x100133b0
// body: available
// range: 0x100133b0-0x1001346f inclusive
// range: 0x10015000-0x1001500d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100133b0(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  undefined4 local_20;
  undefined2 local_1c;
  
  iVar6 = FUN_10013550();
  pcVar3 = DAT_10013474;
  pcVar2 = DAT_10013470;
  if (iVar6 == 0) {
    if ((code *)*DAT_10013480 != (code *)0x0) {
      (*(code *)*DAT_10013480)(DAT_10013488,1,0x355,DAT_100134a0,DAT_1001349c);
    }
    return;
  }
  if (*DAT_10013470 == '\0') {
    cVar5 = *DAT_10013474;
    pcVar7 = DAT_1001347c;
  }
  else {
    FUN_10009844();
    cVar5 = *pcVar3;
    pcVar7 = DAT_1001347c;
  }
  DAT_1001347c = pcVar7;
  if (cVar5 == '\0') {
    cVar5 = *DAT_10013478;
  }
  else {
    local_20 = 0;
    local_1c = 0;
    if ((code *)*DAT_10013480 != (code *)0x0) {
      (*(code *)*DAT_10013480)(DAT_10013488,3,0x362,DAT_10013484);
    }
    pcVar7 = DAT_1001347c;
    pcVar4 = DAT_10013478;
    cVar5 = '\0';
    if (*DAT_1001347c != '\0' || *DAT_10013478 != '\0') {
      FUN_100118ac(*DAT_10013490,*DAT_1001348c,0,0,&local_20,7,0);
      if (*pcVar7 != '\0') {
        FUN_1000d330(*pcVar7,DAT_10013494);
      }
      cVar1 = *pcVar4;
      cVar5 = '\0';
      if (cVar1 != '\0') {
        FUN_1000d364(cVar1,DAT_10013498);
        cVar5 = *pcVar4;
      }
    }
  }
  cVar1 = *pcVar7;
  *pcVar3 = '\0';
  if (cVar1 != '\0' || cVar5 != '\0') {
    FUN_1000d3f0(1);
  }
  *pcVar2 = '\x01';
  if ((*DAT_10015010 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*DAT_10015010 + 0x2c), UNRECOVERED_JUMPTABLE == (code *)0x0
     )) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1001500a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

