// 功能：功能未能确认；可见将 0 写入 iVar7 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_1005710c
// address: 0x1005710c
// body: available
// range: 0x1005710c-0x100571ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005710c(ushort *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar2 = DAT_100571f0;
  uVar8 = 0xc;
  if (*DAT_100571f0 == 0) {
    iVar3 = FUN_10048888(0x54,0);
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      iVar4 = FUN_10057284();
      iVar7 = *piVar2;
      FUN_1003818a(iVar7,0x54);
      *(undefined4 *)(iVar7 + 0x24) = DAT_100571f4;
      iVar3 = DAT_100571fc;
      *(undefined4 *)(iVar7 + 0x1c) = DAT_100571f8;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined1 *)(iVar7 + 0x1a) = *(undefined1 *)(iVar3 + 0x1e);
      uVar5 = FUN_1003b420();
      *(ushort *)(*piVar2 + 0x18) =
           (short)uVar5 + (short)(uVar5 / 4) * -4 + (ushort)*(byte *)(iVar3 + 0x1f) & 0x3f | 0x6100;
      *(undefined1 *)(iVar7 + 0x34) = 0;
      *(undefined1 *)(iVar7 + 0x35) = 0;
      *(undefined1 *)(iVar7 + 0x36) = 0;
      *(undefined1 *)(iVar7 + 0x37) = 0;
      *(undefined1 *)(iVar7 + 0x38) = 0;
      *(undefined1 *)(iVar7 + 0x39) = 0;
      *(undefined1 *)(iVar7 + 0x3d) = *(undefined1 *)((int)param_1 + 5);
      *(ushort *)(iVar7 + 0x2c) = *param_1;
      uVar1 = param_1[1];
      *(ushort *)(iVar7 + 0x2e) = uVar1;
      *(undefined1 *)(iVar7 + 0x3f) = 0;
      *(uint *)(iVar7 + 0x28) = (uint)uVar1;
      *(undefined1 *)(iVar7 + 0x51) = 2;
      if (((uint)param_1[1] << 1 <= (uint)*param_1) && ((char)param_1[2] == '\x01')) {
        *(undefined1 *)(iVar7 + 0x51) = 0;
      }
      FUN_10056868();
      *(uint *)(iVar7 + 4) = iVar4 + (uint)*param_1 * 2;
      uVar5 = *(int *)(iVar7 + 0x28) * 0x4e2;
      if (*(ushort *)(DAT_10057200 + 4) <= uVar5) {
        uVar5 = (uint)*(ushort *)(DAT_10057200 + 4);
      }
      *(uint *)(iVar7 + 0x14) = uVar5;
      *(undefined2 *)(iVar7 + 8) = 0;
      uVar6 = thunk_EXT_FUN_1fffe168();
      iVar3 = thunk_EXT_FUN_1fffef9e(iVar7);
      if (iVar3 == 0) {
        *(undefined1 *)(iVar7 + 0x3e) = 0;
        uVar8 = 0;
      }
      thunk_EXT_FUN_1fffe176(uVar6);
    }
  }
  return uVar8;
}

