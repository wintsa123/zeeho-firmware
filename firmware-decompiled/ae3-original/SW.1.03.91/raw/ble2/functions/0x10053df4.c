// 功能：功能未能确认；可见将 0 写入 iVar12 偏移 0x80 处的操作。
// rea decompile_all
// name: FUN_10053df4
// address: 0x10053df4
// body: available
// range: 0x10053df4-0x10053f4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10053f46 to 0x10053fe8 FUN_10053fe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053df4(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  iVar12 = *(int *)(DAT_10053f50 + param_1 * 4);
  bVar4 = *(char *)(iVar12 + 0xa3) + *(char *)(iVar12 + 0x92) * '\x02';
  if (*(char *)(iVar12 + 0xa5) != '\0') {
    iVar13 = param_1 * 0x100 + 1;
    iVar2 = DAT_10053f58;
    puVar3 = DAT_10053f54;
    if (*(byte *)(iVar12 + 0x9e) < 0x78) {
      *(byte *)(iVar12 + 0x9e) = *(byte *)(iVar12 + 0x9e) + 1;
      iVar2 = DAT_10053f58;
      puVar3 = DAT_10053f54;
    }
    do {
      uVar14 = (uint)bVar4;
      if (-1 < *(short *)((uint)*puVar3 + uVar14 * 0xc + iVar2)) break;
      iVar7 = FUN_1003dc68(uVar14);
      if (iVar7 == 0) {
        iVar7 = FUN_1003daa8(uVar14);
        if (iVar7 == 0) {
          if (*(int *)(iVar12 + 0xe0) == 0) {
            *(char *)(iVar12 + 0xa5) = *(char *)(iVar12 + 0xa5) + '\x01';
          }
        }
        else if (*(int *)(iVar12 + 0xe0) == 0) {
          iVar7 = FUN_1003dd5c(uVar14);
          if ((iVar7 != 0) &&
             (iVar9 = FUN_1003daa8(uVar14),
             (uint)*(ushort *)(*(int *)(iVar12 + 0x84) + 8) +
             (*(ushort *)(*(int *)(iVar12 + 0x84) + 10) & 0x3ff) <= (uint)(iVar9 + iVar7))) {
            puVar10 = (undefined1 *)FUN_100489c0(0x628,iVar13,0xff,1);
            *puVar10 = 0;
            FUN_10048a00();
            FUN_1003ace8(*(undefined2 *)(*(int *)(iVar12 + 0x84) + 8));
            uVar11 = *(undefined4 *)(iVar12 + 0x80);
            *(undefined4 *)(iVar12 + 0x80) = 0;
            *(undefined4 *)(iVar12 + 0x84) = uVar11;
          }
          FUN_1003dac4(uVar14,0);
        }
      }
      else {
        puVar8 = (undefined2 *)FUN_100489c0(0x625,iVar13,0xff,2);
        uVar6 = FUN_1003dc68(uVar14);
        *puVar8 = uVar6;
        FUN_10048a00(puVar8);
        FUN_1003dc84(uVar14,0);
      }
      FUN_1003dc40(uVar14,0);
      FUN_1003dd7c(uVar14,0);
      cVar5 = *(char *)(iVar12 + 0xa5) + -1;
      *(char *)(iVar12 + 0xa5) = cVar5;
      bVar1 = *(char *)(iVar12 + 0xa3) == '\0';
      *(bool *)(iVar12 + 0xa3) = bVar1;
      *(bool *)(iVar12 + 0x9e) = cVar5 != '\0';
      bVar4 = bVar1 + *(char *)(iVar12 + 0x92) * '\x02';
    } while (cVar5 != '\0');
  }
  if (*(short *)(iVar12 + 0x7e) != 0) {
    FUN_10050abc(param_1,param_2);
  }
  FUN_10053fe8(param_1,param_2);
  return;
}

