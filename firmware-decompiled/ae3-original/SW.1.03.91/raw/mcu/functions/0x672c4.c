// 功能：功能未能确认；检查 *DAT_0006735c 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_000672c4
// address: 0x672c4
// body: available
// range: 0x672c4-0x6734d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000672c4(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 local_9 [5];
  
  uVar4 = *DAT_00067350 + 1;
  *DAT_00067350 = uVar4;
  lVar1 = (ulonglong)DAT_00067354 * (ulonglong)(uint)uVar4;
  if (((uint)uVar4 + (uint)((ulonglong)lVar1 >> 0x25) * -0x28 & 0xffff) == 1) {
    bVar3 = *(byte *)(DAT_00067358 + 0xdd) & 3;
    if (bVar3 != 1) {
      if ((*(byte *)(DAT_00067358 + 0xdd) & 3) == 0) {
        local_9[0] = 0xff;
        FUN_000581a0(0x82,local_9);
        if ((*DAT_0006735c & 1) != 0) {
          local_9[0] = 0xff;
        }
        *(undefined1 *)(DAT_00067360 + 8) = local_9[0];
      }
      else if (bVar3 == 2) {
        iVar2 = FUN_0005d924(param_1,(int)lVar1);
        if (((iVar2 == 0) && (iVar2 = FUN_0005e5f0(), iVar2 != 0xff)) &&
           (iVar2 = FUN_0005e5f0(), iVar2 != 0xff)) {
          *(char *)(DAT_00067360 + 8) = (char)iVar2;
        }
        else {
          *(undefined1 *)(DAT_00067360 + 8) = 0xff;
        }
      }
      return;
    }
  }
  return;
}

