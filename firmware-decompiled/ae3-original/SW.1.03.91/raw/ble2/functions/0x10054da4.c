// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_10054da4
// address: 0x10054da4
// body: available
// range: 0x10054da4-0x10054e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054e2c to 0x1003828e <EXTERNAL>::thunk_EXT_FUN_1fffe176 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054da4(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = thunk_EXT_FUN_1fffe168();
  if (*(int *)(DAT_10054e30 + param_1 * 4) != 0) {
    uVar3 = 0;
    do {
      iVar4 = *(int *)(DAT_10054e34 + uVar3 * 4);
      if (((iVar4 != 0) && (*(byte *)(iVar4 + 0x52) == param_1)) &&
         (*(char *)(iVar4 + 0x4a) == '\x02')) {
        if (uVar3 < 2) {
          if (param_2 == 0) {
            *(uint *)(uVar3 * 0x20 + 0x40000618) =
                 CONCAT22(*(undefined2 *)(iVar4 + 0x40),*(undefined2 *)(iVar4 + 0x42));
            *(uint *)(uVar3 * 0x20 + 0x4000061c) =
                 CONCAT22(*(undefined2 *)(iVar4 + 0x44),*(undefined2 *)(iVar4 + 0x46));
          }
          else {
            uVar2 = ((uint)*DAT_10054e38 + uVar3 * 0x440 & 0x3ffff) >> 2;
            uVar2 = uVar2 | uVar2 << 0x10;
            *(uint *)(uVar3 * 0x20 + 0x40000618) = uVar2;
            *(uint *)(uVar3 * 0x20 + 0x4000061c) = uVar2;
          }
        }
        break;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 2);
  }
  thunk_EXT_FUN_1fffe176(uVar1);
  return;
}

