// 功能：功能未能确认。
// rea decompile_all
// name: FUN_1003ed30
// address: 0x1003ed30
// body: available
// range: 0x1003ed30-0x1003ee1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003ed30(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = DAT_1003ee20;
  bVar6 = false;
  if (*(short *)(param_1 + 4) != 0x1104) {
    return false;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  bVar2 = *(byte *)(DAT_1003ee20 + 0x24);
  if (cVar1 == '\x02') {
    if (bVar2 < 4) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
  }
  else if (cVar1 == '\r') {
    if (*(char *)(param_1 + 0x17) == '\x01') {
      cVar1 = *(char *)(DAT_1003ee20 + 0x25);
    }
    else {
      cVar1 = *(char *)(DAT_1003ee20 + 0x26);
    }
    if ((cVar1 == '\x02') || ((cVar1 == '\0' && (3 < bVar2)))) {
      bVar6 = true;
    }
    if ((*(byte *)(param_1 + 0xe) & 0x7f) >> 5 == 1) {
      if (bVar6 == false) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 0;
    }
    if (*(char *)(param_1 + 0x17) == '\x01') {
      *(undefined1 *)(DAT_1003ee20 + 0x25) = uVar4;
    }
    else {
      *(undefined1 *)(DAT_1003ee20 + 0x26) = uVar4;
    }
  }
  else {
    if (cVar1 != '\x0f') {
      if (cVar1 != '\x15') {
        return false;
      }
      bVar6 = 3 < *(byte *)(DAT_1003ee20 + 0x23);
      if (!bVar6) {
        *(byte *)(DAT_1003ee20 + 0x23) = *(byte *)(DAT_1003ee20 + 0x23) + 1;
        return bVar6;
      }
      goto LAB_1003ee00;
    }
    iVar5 = (uint)*(byte *)(param_1 + 0xe) + DAT_1003ee20;
    cVar1 = *(char *)(iVar5 + 0x27);
    if ((cVar1 == '\x02') || ((cVar1 == '\0' && (3 < bVar2)))) {
      bVar6 = true;
    }
    if (*(char *)(param_1 + 0x13) == '\x01') {
      if (bVar6 == false) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)(iVar5 + 0x27) = uVar4;
  }
  if (bVar6 == false) {
    *(char *)(iVar3 + 0x24) = *(char *)(iVar3 + 0x24) + '\x01';
    return false;
  }
LAB_1003ee00:
  thunk_FUN_10048764(param_1);
  return bVar6;
}

