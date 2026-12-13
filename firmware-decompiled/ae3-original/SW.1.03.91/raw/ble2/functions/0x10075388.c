// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_10075388
// address: 0x10075388
// body: available
// range: 0x10075388-0x10075399 inclusive
// range: 0x1007568a-0x1007573d inclusive
// range: 0x1007579c-0x100757cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x1007568a) */
/* WARNING: Removing unreachable block (ram,0x100756f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10075388(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  uint *unaff_r6;
  undefined1 unaff_r7;
  
  *(undefined1 *)((int)unaff_r6 + 1) = unaff_r7;
  *(int *)(unaff_r5 + 4) = param_1;
  bVar1 = *(byte *)(param_1 + 0x1f);
  if (-1 < param_1) {
    *unaff_r6 = param_3 >> 0x18;
    unaff_r6[1] = (uint)unaff_r6;
    unaff_r6[2] = (uint)bVar1;
  }
  *(int *)(param_3 + 0x34) = param_2;
  iVar3 = DAT_1007586c;
  iVar2 = _DAT_00000113;
  _DAT_00000088 = param_2 * 0x8000000;
  *(short *)(_DAT_00000113 + 0xb7) = (short)param_1;
  *(char *)(_DAT_00000088 + 0xd) = (char)iVar2;
  *(undefined1 *)(iVar3 + 0x19) = 0;
  *(short *)(param_1 + 0xe) = (short)_DAT_0000003c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

