// 功能：功能未能确认；可见将 1 写入 iVar11 偏移 0x62 处的操作。
// rea decompile_all
// name: FUN_10057404
// address: 0x10057404
// body: available
// range: 0x10057404-0x100575dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100575d6 to 0x10048a00 FUN_10048a00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10057404(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  
  iVar11 = *(int *)(DAT_100575e0 + param_1 * 4);
  if (iVar11 == 0) {
    return;
  }
  uVar1 = (undefined1)param_1;
  if (-1 < (int)((uint)*DAT_100575e4 << 0x1b)) {
    while ((*(char *)(iVar11 + 0x61) != '\0' && (iVar2 = FUN_1003b2c2(iVar11 + 0x58), iVar2 != 0)))
    {
      *(char *)(iVar11 + 0x61) = *(char *)(iVar11 + 0x61) + -1;
      puVar3 = (undefined1 *)
               FUN_100489c0(0x633,(uint)*(byte *)(iVar11 + 0x52) * 0x100 + 1,0xff,1,param_4);
      *puVar3 = uVar1;
      FUN_10048a00();
      FUN_1003b044(param_1,*(undefined2 *)(iVar2 + 4));
    }
  }
  iVar2 = FUN_1003b2c2(iVar11 + 0x58);
  if (*(char *)(iVar11 + 0x62) == '\x01') {
    if (iVar2 == 0) {
      *(char *)(iVar11 + 0x61) = *(char *)(iVar11 + 0x61) + '\x01';
      goto LAB_1005747e;
    }
  }
  else if (iVar2 == 0) goto LAB_1005747e;
  *(undefined1 *)(iVar11 + 0x62) = 1;
LAB_1005747e:
  iVar4 = FUN_1003af68(param_1,0);
  iVar5 = param_1 * 0x20;
  iVar8 = *(int *)(iVar5 + 0x40000610);
  if (iVar8 < 0) {
    iVar9 = (*(uint *)(iVar5 + 0x40000618) & 0x3fff) << 2;
    uVar10 = *(uint *)(iVar5 + 0x4000061c) & 0x3fff;
    bVar12 = (byte)((uint)*(undefined4 *)(iVar5 + 0x40000614) >> 0x10) & 3;
    FUN_1003ab2c(param_1,0);
    FUN_1003aafa(param_1,0);
  }
  else {
    iVar9 = ((*(uint *)(iVar5 + 0x40000618) & 0x3fffffff) >> 0x10) << 2;
    uVar10 = (*(uint *)(iVar5 + 0x4000061c) & 0x3fffffff) >> 0x10;
    bVar12 = (byte)((*(uint *)(iVar5 + 0x40000614) & 0xfffff) >> 0x12);
    FUN_1003ab44(param_1,0);
    FUN_1003ab10(param_1,0);
  }
  if (iVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(iVar2 + 4) >> 2;
  }
  if (iVar8 < 0) {
    FUN_1003ab2c(param_1);
  }
  else {
    FUN_1003ab44(param_1,uVar7);
  }
  if (iVar4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(ushort *)(iVar4 + 4) >> 2;
  }
  if (iVar8 < 0) {
    FUN_1003aafa(param_1);
  }
  else {
    FUN_1003ab10(param_1,uVar7);
  }
  if (iVar9 != 0) {
    puVar3 = (undefined1 *)FUN_100489c0(0x633,(uint)*(byte *)(iVar11 + 0x52) * 0x100 + 1,0xff,1);
    *puVar3 = uVar1;
    FUN_10048a00();
    FUN_1003b044(param_1,iVar9);
  }
  iVar2 = (uint)*(byte *)(iVar11 + 0x52) * 0x100 + 1;
  if (uVar10 == 0) {
    psVar6 = (short *)FUN_100489c0(0x632,iVar2,0xff,6);
    *psVar6 = 0;
    *(char *)(psVar6 + 1) = (*(char *)(iVar11 + 0x60) + '\x01') * *(char *)(iVar11 + 0x3c);
    *(undefined1 *)((int)psVar6 + 3) = 2;
  }
  else {
    psVar6 = (short *)FUN_100489c0(0x632,iVar2,0xff,6);
    *psVar6 = (short)uVar10 * 4;
    *(char *)(psVar6 + 1) = (*(char *)(iVar11 + 0x60) + '\x01') * *(char *)(iVar11 + 0x3c);
    *(byte *)((int)psVar6 + 3) = bVar12;
  }
  *(undefined1 *)(psVar6 + 2) = uVar1;
  FUN_10048a00();
  return;
}

