// 功能：功能未能确认；可见将 0xf 写入 iVar6 偏移 7 处的操作。
// rea decompile_all
// name: FUN_1001feb8
// address: 0x1001feb8
// body: available
// range: 0x1001feb8-0x10020067 inclusive
// range: 0x10029f28-0x10029f2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001feb8(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  ushort uVar9;
  int in_r3;
  undefined4 *puVar10;
  byte *pbVar11;
  int *unaff_r4;
  
  if (in_r3 << 0x1c < 0) {
    thunk_EXT_FUN_1fffe168(0x20);
    iVar6 = *unaff_r4;
    bVar1 = *(byte *)(iVar6 + 2);
    *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) & 0xf7;
    thunk_EXT_FUN_1fffe176();
    pbVar11 = (byte *)*unaff_r4;
    if ((ushort)pbVar11[1] != (ushort)bVar1) {
      while (((iVar6 = *(int *)(pbVar11 + 0x24), iVar6 != 0 &&
              (uVar9 = (ushort)bVar1 - *(short *)(iVar6 + 4) & 7, uVar9 != 0)) &&
             (uVar9 <= *pbVar11))) {
        uVar4 = thunk_EXT_FUN_1fffe168(0x20);
        FUN_10020cf4(*unaff_r4 + 0x24);
        thunk_EXT_FUN_1fffe176(uVar4);
        thunk_EXT_FUN_20003010(iVar6);
        pbVar11 = (byte *)*unaff_r4;
      }
      pbVar11[1] = bVar1;
    }
  }
  uVar4 = thunk_EXT_FUN_1fffe168(0x20);
  iVar7 = *unaff_r4;
  iVar6 = *(int *)(iVar7 + 0x24);
  if ((iVar6 == 0) ||
     (cVar8 = *(char *)(iVar6 + 6) + -1, *(char *)(iVar6 + 6) = cVar8, cVar8 != '\0')) {
    bVar2 = false;
  }
  else {
    puVar10 = *(undefined4 **)(iVar7 + 0x28);
    *puVar10 = *(undefined4 *)(iVar7 + 0x1c);
    *(int *)(iVar7 + 0x1c) = iVar6;
    if (*(int *)(iVar7 + 0x20) == 0) {
      *(undefined4 **)(iVar7 + 0x20) = puVar10;
    }
    FUN_10020cbc(iVar7 + 0x24);
    bVar2 = true;
  }
  thunk_EXT_FUN_1fffe176(uVar4);
  iVar6 = *unaff_r4;
  bVar1 = *(byte *)(iVar6 + 0x17);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (*(char *)(iVar6 + 0xc) == '\0') {
      *(byte *)(iVar6 + 0x17) = bVar1 & 0xfd;
      uVar5 = thunk_EXT_FUN_1fffe168(0x20);
      FUN_1001fe20();
      iVar6 = FUN_10020e78(0x10);
      uVar3 = DAT_10020074;
      uVar4 = DAT_10020070;
      *(undefined1 *)(iVar6 + 7) = 0xf;
      *(undefined4 *)(iVar6 + 0xc) = uVar3;
      *(undefined4 *)(iVar6 + 8) = uVar4;
      uVar4 = thunk_EXT_FUN_1fffe168(0x20);
      FUN_10020cc4(*unaff_r4 + 0x1c,iVar6);
      thunk_EXT_FUN_1fffe176(uVar4);
      *(undefined1 *)(*unaff_r4 + 0x30) = 1;
      thunk_EXT_FUN_1fffe176(uVar5);
    }
    else {
      *(char *)(iVar6 + 0xc) = *(char *)(iVar6 + 0xc) + -1;
LAB_1001fef2:
      if ((!bVar2) && (*(int *)(iVar6 + 0x1c) == 0)) {
        return;
      }
    }
  }
  else {
    if ((bVar1 & 4) == 0) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        *(byte *)(iVar6 + 0x17) = bVar1 & 0xfe;
        iVar6 = FUN_10020e78(0xc);
        *(undefined4 *)(iVar6 + 8) = 0x100;
        *(byte *)(iVar6 + 7) = bVar1 & 4;
        uVar4 = thunk_EXT_FUN_1fffe168(0x20);
        FUN_10020ce0(*unaff_r4 + 0x1c,iVar6);
        thunk_EXT_FUN_1fffe176(uVar4);
        iVar6 = thunk_EXT_FUN_200031fc(9,0);
        goto joined_r0x1001ff54;
      }
      goto LAB_1001fef2;
    }
    *(byte *)(iVar6 + 0x17) = bVar1 & 0xfb;
    iVar6 = FUN_10020e78(0xf);
    uVar4 = DAT_1002006c;
    pbVar11 = (byte *)*unaff_r4;
    *(undefined2 *)(iVar6 + 0xc) = 0x7b04;
    *(undefined4 *)(iVar6 + 8) = uVar4;
    *(undefined1 *)(iVar6 + 7) = 0xf;
    *(byte *)(iVar6 + 0xe) = *pbVar11 | 0x10;
    uVar4 = thunk_EXT_FUN_1fffe168(0x20);
    FUN_10020cc4(*unaff_r4 + 0x1c,iVar6);
    thunk_EXT_FUN_1fffe176(uVar4);
    *(undefined1 *)(*unaff_r4 + 0x30) = 2;
  }
  iVar6 = thunk_EXT_FUN_200031fc(9,0);
joined_r0x1001ff54:
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10029f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_10029f2c)(iVar6,1);
  return;
}

