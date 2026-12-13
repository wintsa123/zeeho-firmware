// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081f95b4
// address: 0xffffff80081f95b4
// body: available
// range: 0xffffff80081f95b4-0xffffff80081f973b inclusive
// range: 0xffffff80081f9740-0xffffff80081f97e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f95b4(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar13 = *(long *)(param_2 + 0x30);
  uStack_10 = 0;
  local_18 = 0x200020;
  iVar4 = *(int *)(param_2 + 0x24);
  lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0x458);
  uVar5 = *(undefined4 *)(lVar13 + 0x40);
  if (*(long *)(param_1 + 0xa0) == 0) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_unlink_ffffff80086b9000,0x2a5,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    lVar8 = *(long *)(lVar13 + 0xa0);
  }
  else {
    lVar8 = *(long *)(lVar13 + 0xa0);
  }
  if (lVar8 == 0) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_unlink_ffffff80086b9000,0x2a6,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar7 = FUN_ffffff8008221de0(lVar11,lVar13);
  if (iVar7 == 0) {
    iVar7 = FUN_ffffff800820d638(lVar11,&local_18);
    if (iVar7 == 0) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
      if (iVar7 != -0x1c) {
        return iVar7;
      }
    }
    lVar8 = param_1 + 0x248;
    lVar1 = lVar13 + 0x248;
    FUN_ffffff8008681820(lVar8);
    FUN_ffffff8008681820(lVar1);
    if (*(uint *)(*(long *)(param_1 + 0x28) + 0x468) < 1000000000) {
      auVar14 = FUN_ffffff800808f6a8();
    }
    else {
      uVar9 = FUN_ffffff80080996d0();
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar9;
    }
    *(undefined1 (*) [16])(lVar13 + 0x70) = auVar14;
    FUN_ffffff80081795a8(lVar13);
    lVar12 = (long)(int)(iVar4 + 0x40U & 0xfffffff8);
    lVar10 = *(long *)(param_1 + 0x48) - lVar12;
    *(long *)(param_1 + 0x48) = lVar10;
    *(long *)(param_1 + 0x280) = lVar10;
    uVar2 = *(undefined8 *)(lVar13 + 0x70);
    uVar3 = *(undefined8 *)(lVar13 + 0x78);
    *(undefined8 *)(param_1 + 0x70) = uVar2;
    *(undefined8 *)(param_1 + 0x78) = uVar3;
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    *(undefined8 *)(param_1 + 0x68) = uVar3;
    iVar7 = FUN_ffffff80081f4600(lVar11,param_1,param_2 + 0x20,lVar13,1,0);
    if (iVar7 == 0) {
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff8008681908(lVar8);
      if (!bVar6) {
        *(byte *)(lVar11 + 0xa2c) = *(byte *)(lVar11 + 0xa2c) & 0xfc;
        DataMemoryBarrier(2,2);
        return 0;
      }
    }
    else {
      lVar12 = lVar12 + *(long *)(param_1 + 0x48);
      *(long *)(param_1 + 0x48) = lVar12;
      *(long *)(param_1 + 0x280) = lVar12;
      FUN_ffffff8008179510(lVar13,uVar5);
      FUN_ffffff8008681908(lVar1);
      FUN_ffffff8008681908(lVar8);
      if (!bVar6) {
        return iVar7;
      }
    }
    FUN_ffffff800820dbc0(lVar11,&local_18);
  }
  return iVar7;
}

