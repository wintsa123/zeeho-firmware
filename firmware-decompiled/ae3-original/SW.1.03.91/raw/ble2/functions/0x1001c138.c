// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_1001c138
// address: 0x1001c138
// body: available
// range: 0x1001c138-0x1001c287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c138(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)*param_1;
  puVar3[0x1b] = puVar3[0x1b] & 0xfffffffe;
  uVar2 = param_1[1];
  if ((uVar2 & 1) == 0) {
    *puVar3 = *puVar3 & 0xffffffbf;
    *puVar3 = *puVar3 & 0xfffffffe;
    *puVar3 = *puVar3 & 0xfffffff9 | 4;
    *puVar3 = *puVar3 & 0xfffffff7 | ((uVar2 & 0x1f) >> 4) << 3;
    puVar3[2] = (uint)param_1[4] >> 1;
    puVar3[5] = 6;
    puVar3[6] = 8;
    puVar3[7] = 6;
    puVar3[8] = 8;
    puVar3[0x25] = 8;
    puVar3[0x1f] = puVar3[0x1f] & 0xffff0000 | 1;
    goto LAB_1001c20a;
  }
  *puVar3 = *puVar3 | 0x40;
  *puVar3 = *puVar3 | 1;
  *puVar3 = *puVar3 & 0xfffffff9 | 4;
  puVar3[1] = puVar3[1] & 0xffffefff | ((uVar2 & 0x1f) >> 4) << 0xc;
  puVar3[1] = puVar3[1] & 0xfffff7ff;
  puVar3[1] = puVar3[1] & 0xffffdfff;
  uVar2 = param_1[2];
  if (uVar2 < 6) {
    puVar3[5] = 6;
    puVar3[7] = 6;
    uVar2 = param_1[3];
    if (uVar2 < 8) goto LAB_1001c192;
LAB_1001c24c:
    puVar3[6] = uVar2;
    puVar3[8] = uVar2;
    if (0x1ff < uVar2) {
      puVar3[0x25] = 0xff;
      puVar3[0x1f] = puVar3[0x1f] & 0xffff0000 | uVar2 - 0xff & 0xffff;
      if (0xffff < uVar2 - 0xff) {
        puVar3[0x1f] = puVar3[0x1f] & 0xffff0000 | 0xffff;
      }
      goto LAB_1001c20a;
    }
    uVar1 = uVar2 >> 1;
    puVar3[0x25] = uVar1;
    if (uVar2 < 0x10) goto LAB_1001c19e;
  }
  else {
    puVar3[5] = uVar2;
    puVar3[7] = uVar2;
    uVar2 = param_1[3];
    if (7 < uVar2) goto LAB_1001c24c;
LAB_1001c192:
    uVar1 = uVar2 >> 1;
    puVar3[5] = 8;
    puVar3[7] = 8;
    puVar3[0x25] = uVar1;
LAB_1001c19e:
    puVar3[0x25] = 8;
  }
  puVar3[0x1f] = puVar3[0x1f] & 0xffff0000 | uVar1 & 0xffff;
  if (uVar2 < 10) {
    puVar3[0x1f] = puVar3[0x1f] & 0xffff0000 | 1;
  }
LAB_1001c20a:
  *puVar3 = *puVar3 | 0x400;
  *puVar3 = *puVar3 | 0x80;
  *puVar3 = *puVar3 | 0x200;
  *puVar3 = *puVar3 | 0x100;
  *puVar3 = *puVar3 | 0x20;
  puVar3[0x1b] = puVar3[0x1b] & 0xfffffffb;
  puVar3[0xc] = 0;
  return;
}

