// 功能：功能未能确认；可见将 0 写入 iVar12 偏移 0x34 处的操作。
// rea decompile_all
// name: FUN_10061040
// address: 0x10061040
// body: available
// range: 0x10061040-0x10061177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10061040(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar5 = DAT_10061184;
  puVar4 = DAT_10061180;
  iVar3 = DAT_1006117c;
  iVar12 = *(int *)(DAT_10061178 + param_1 * 4);
  uVar9 = (*(byte *)(DAT_1006117c + 2) + 2) * (uint)*(byte *)(iVar12 + 0x92) +
          (uint)*(byte *)(iVar12 + 0x94);
  do {
    uVar9 = uVar9 & 0xff;
    if ((*(char *)(iVar12 + 0x96) == '\0') || (iVar8 = FUN_1003cdf4(uVar9), iVar8 == 0)) {
      *(ushort *)(iVar12 + 0x86) =
           *(ushort *)(iVar12 + 0x86) & 0xfff7 | (ushort)(*(char *)(iVar12 + 0x96) != '\0') << 3;
      return;
    }
    iVar8 = FUN_1003cfa0(uVar9);
    iVar11 = (uint)*puVar4 + uVar9 * 0x10 + iVar5;
    uVar10 = (uint)*(ushort *)(iVar11 + 4);
    if ((iVar8 == 1) || (iVar8 == 2)) {
      uVar7 = (uint)(*(ushort *)(iVar11 + 2) >> 8);
      if ((4 < uVar7) && ((int)((uint)*(byte *)(iVar12 + 0x86) << 0x19) < 0)) {
        uVar7 = uVar7 - 4 & 0xffff;
      }
      if ((uVar7 != 0) &&
         (iVar8 = *(int *)(iVar12 + 0x2c),
         (uint)*(ushort *)(iVar8 + 4) + (*(ushort *)(iVar8 + 6) & 0x3ff) <= uVar7 + uVar10)) {
        FUN_1003b2c2(iVar12 + 0x2c);
        if (*(int *)(iVar12 + 0x34) == iVar8) {
          *(undefined4 *)(iVar12 + 0x34) = 0;
        }
        FUN_1003a7bc(*(undefined2 *)(iVar8 + 4));
        uVar6 = 0x20e;
        goto LAB_100610e8;
      }
    }
    else if (iVar8 == 3) {
      FUN_1003a9b4(uVar10);
      uVar6 = 0x20c;
LAB_100610e8:
      FUN_10048a28(uVar6,param_1 * 0x100 + 4,0xff);
    }
    FUN_1003cfbc(uVar9,0);
    cVar1 = *(char *)(iVar12 + 0x96);
    *(char *)(iVar12 + 0x96) = cVar1 + -1;
    if (cVar1 == '\x01') {
      uVar2 = *(undefined1 *)(iVar12 + 0x92);
      uVar6 = FUN_1003c338(uVar2);
      uVar9 = (uint)*(byte *)(DAT_10061188 + 9);
      FUN_1003c3b4(uVar2,uVar9 & 1,(uVar9 & 3) >> 1,(uVar9 & 7) >> 2,uVar6);
    }
    uVar9 = (*(byte *)(iVar12 + 0x94) + 1) % 2;
    *(char *)(iVar12 + 0x94) = (char)uVar9;
    uVar9 = (*(byte *)(iVar3 + 2) + 2) * (uint)*(byte *)(iVar12 + 0x92) + uVar9;
  } while( true );
}

