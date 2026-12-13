// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x17a 处的操作。
// rea decompile_all
// name: FUN_100695c4
// address: 0x100695c4
// body: available
// range: 0x100695c4-0x10069737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100695c4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  iVar2 = DAT_10069738;
  bVar1 = false;
  iVar7 = 0;
  do {
    iVar6 = DAT_10069738 + iVar7 * 9;
    if ((*(char *)(iVar6 + 0x3c) == '\a') && (*(char *)(iVar6 + 0x3d) == '\0')) {
      FUN_10048a28(0x608,iVar7 * 0x100 + 1U & 0xffff,0);
      bVar1 = true;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 5);
  if (bVar1) {
    FUN_10048a28(0x709,2,0);
    iVar7 = FUN_10057284();
    iVar2 = DAT_1006973c;
    iVar6 = FUN_10069590();
    iVar3 = FUN_10054304();
    uVar9 = 0;
    do {
      uVar8 = (uVar9 & 0x7ff) >> 3;
      uVar11 = uVar9 & 7;
      iVar10 = 0;
      if ((*(byte *)(iVar6 + uVar8) >> uVar11 & 1) == 0) {
LAB_10069664:
        bVar5 = *(byte *)(iVar2 + uVar8) & ~(byte)(1 << uVar11);
LAB_100696c6:
        *(byte *)(iVar2 + uVar8) = bVar5;
      }
      else {
        iVar4 = FUN_10069584();
        if (iVar4 != 0) {
          if ((iVar7 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU) < 0x3200) {
            if (*(char *)(iVar3 + uVar9 + 0x13c) < -1) goto LAB_10069664;
          }
          else {
            *(undefined1 *)(iVar3 + uVar9 + 0x13c) = 0;
          }
        }
        do {
          if ((~(*(byte *)(DAT_10069738 + iVar10 * 10 + uVar8 + 0x13e) >> (uVar9 & 6)) & 3) == 0) {
            *(byte *)(iVar2 + uVar8) = *(byte *)(iVar2 + uVar8) & ~(byte)(1 << uVar11);
            break;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < 5);
        if ((iVar10 == 5) && (64000 < (iVar7 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU))) {
          bVar5 = *(byte *)(iVar2 + uVar8) | (byte)(1 << uVar11);
          goto LAB_100696c6;
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < 0x4f);
    uVar9 = FUN_1003b394(iVar2);
    if (uVar9 < 0x14) {
      iVar7 = 0;
      while (iVar7 < (int)(0x14 - uVar9)) {
        uVar8 = FUN_10038118();
        uVar8 = uVar8 & 0x7f;
        if (0x4e < uVar8) {
          uVar8 = uVar8 - 0x4f;
        }
        uVar11 = (uVar8 & 0x7ff) >> 3;
        uVar8 = uVar8 & 7;
        if (((*(byte *)(iVar2 + uVar11) >> uVar8 & 1) == 0) &&
           ((*(byte *)(iVar6 + uVar11) >> uVar8 & 1) != 0)) {
          *(byte *)(iVar2 + uVar11) = *(byte *)(iVar2 + uVar11) | (byte)(1 << uVar8);
          iVar7 = iVar7 + 1;
        }
      }
    }
    FUN_10048d14(0x505,0,4000);
  }
  else {
    *(undefined1 *)(iVar2 + 0x17a) = 0;
  }
  return 0;
}

