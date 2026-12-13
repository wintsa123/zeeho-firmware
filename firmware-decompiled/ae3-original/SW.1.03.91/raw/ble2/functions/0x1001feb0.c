// 功能：功能未能确认；可见将 0xf 写入 iVar7 偏移 7 处的操作。
// rea decompile_all
// name: FUN_1001feb0
// address: 0x1001feb0
// body: available
// range: 0x1001feb0-0x1001feb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001feb0(void)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  ushort uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  
  piVar3 = DAT_10020068;
  if ((int)((uint)*(byte *)(*DAT_10020068 + 0x17) << 0x1c) < 0) {
    thunk_EXT_FUN_1fffe168(0x20);
    iVar7 = *piVar3;
    bVar1 = *(byte *)(iVar7 + 2);
    *(byte *)(iVar7 + 0x17) = *(byte *)(iVar7 + 0x17) & 0xf7;
    thunk_EXT_FUN_1fffe176();
    pbVar12 = (byte *)*piVar3;
    if ((ushort)pbVar12[1] != (ushort)bVar1) {
      while (((iVar7 = *(int *)(pbVar12 + 0x24), iVar7 != 0 &&
              (uVar10 = (ushort)bVar1 - *(short *)(iVar7 + 4) & 7, uVar10 != 0)) &&
             (uVar10 <= *pbVar12))) {
        uVar5 = thunk_EXT_FUN_1fffe168(0x20);
        FUN_10020cf4(*piVar3 + 0x24);
        thunk_EXT_FUN_1fffe176(uVar5);
        thunk_EXT_FUN_20003010(iVar7);
        pbVar12 = (byte *)*piVar3;
      }
      pbVar12[1] = bVar1;
    }
  }
  uVar5 = thunk_EXT_FUN_1fffe168(0x20);
  iVar8 = *piVar3;
  iVar7 = *(int *)(iVar8 + 0x24);
  if ((iVar7 == 0) ||
     (cVar9 = *(char *)(iVar7 + 6) + -1, *(char *)(iVar7 + 6) = cVar9, cVar9 != '\0')) {
    bVar2 = false;
  }
  else {
    puVar11 = *(undefined4 **)(iVar8 + 0x28);
    *puVar11 = *(undefined4 *)(iVar8 + 0x1c);
    *(int *)(iVar8 + 0x1c) = iVar7;
    if (*(int *)(iVar8 + 0x20) == 0) {
      *(undefined4 **)(iVar8 + 0x20) = puVar11;
    }
    FUN_10020cbc(iVar8 + 0x24);
    bVar2 = true;
  }
  thunk_EXT_FUN_1fffe176(uVar5);
  iVar7 = *piVar3;
  bVar1 = *(byte *)(iVar7 + 0x17);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (*(char *)(iVar7 + 0xc) == '\0') {
      *(byte *)(iVar7 + 0x17) = bVar1 & 0xfd;
      uVar6 = thunk_EXT_FUN_1fffe168(0x20);
      FUN_1001fe20();
      iVar7 = FUN_10020e78(0x10);
      uVar4 = DAT_10020074;
      uVar5 = DAT_10020070;
      *(undefined1 *)(iVar7 + 7) = 0xf;
      *(undefined4 *)(iVar7 + 0xc) = uVar4;
      *(undefined4 *)(iVar7 + 8) = uVar5;
      uVar5 = thunk_EXT_FUN_1fffe168(0x20);
      FUN_10020cc4(*piVar3 + 0x1c,iVar7);
      thunk_EXT_FUN_1fffe176(uVar5);
      *(undefined1 *)(*piVar3 + 0x30) = 1;
      thunk_EXT_FUN_1fffe176(uVar6);
    }
    else {
      *(char *)(iVar7 + 0xc) = *(char *)(iVar7 + 0xc) + -1;
LAB_1001fef2:
      if ((!bVar2) && (*(int *)(iVar7 + 0x1c) == 0)) {
        return;
      }
    }
  }
  else {
    if ((bVar1 & 4) == 0) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        *(byte *)(iVar7 + 0x17) = bVar1 & 0xfe;
        iVar7 = FUN_10020e78(0xc);
        *(undefined4 *)(iVar7 + 8) = 0x100;
        *(byte *)(iVar7 + 7) = bVar1 & 4;
        uVar5 = thunk_EXT_FUN_1fffe168(0x20);
        FUN_10020ce0(*piVar3 + 0x1c,iVar7);
        thunk_EXT_FUN_1fffe176(uVar5);
        iVar7 = thunk_EXT_FUN_200031fc(9,0);
        goto joined_r0x1001ff54;
      }
      goto LAB_1001fef2;
    }
    *(byte *)(iVar7 + 0x17) = bVar1 & 0xfb;
    iVar7 = FUN_10020e78(0xf);
    uVar5 = DAT_1002006c;
    pbVar12 = (byte *)*piVar3;
    *(undefined2 *)(iVar7 + 0xc) = 0x7b04;
    *(undefined4 *)(iVar7 + 8) = uVar5;
    *(undefined1 *)(iVar7 + 7) = 0xf;
    *(byte *)(iVar7 + 0xe) = *pbVar12 | 0x10;
    uVar5 = thunk_EXT_FUN_1fffe168(0x20);
    FUN_10020cc4(*piVar3 + 0x1c,iVar7);
    thunk_EXT_FUN_1fffe176(uVar5);
    *(undefined1 *)(*piVar3 + 0x30) = 2;
  }
  iVar7 = thunk_EXT_FUN_200031fc(9,0);
joined_r0x1001ff54:
  if (iVar7 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10029f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10029f2c)(iVar7,1);
  return;
}

