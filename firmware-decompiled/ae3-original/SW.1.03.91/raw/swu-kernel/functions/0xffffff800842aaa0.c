// 功能：功能未能确认；函数体调用了 FUN_ffffff80084221a8。
// rea decompile_all
// name: FUN_ffffff800842aaa0
// address: 0xffffff800842aaa0
// body: available
// range: 0xffffff800842aaa0-0xffffff800842abab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800842aaa0(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  short *psVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  byte local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x60);
  psVar3 = (short *)((long)&local_40 + 2);
  local_30 = DAT_ffffff80086f7638;
  uStack_28 = DAT_ffffff80086f7640;
  local_20 = DAT_ffffff80086f7648;
  uStack_18 = DAT_ffffff80086f7650;
  local_10 = DAT_ffffff80086f7658;
  uStack_8 = DAT_ffffff80086f7660;
  uVar1 = uStack_8;
  local_40 = DAT_ffffff80086f7628;
  uStack_38 = DAT_ffffff80086f7630;
  iVar2 = 1;
  iVar5 = (int)(short)DAT_ffffff80086f7628;
  if (iVar5 < *(int *)(lVar6 + 0x13c)) {
    do {
      iVar5 = (int)*psVar3;
      psVar3 = psVar3 + 1;
      if (*(int *)(lVar6 + 0x13c) <= iVar5) {
        local_41 = (byte)iVar2;
        goto LAB_ffffff800842ab20;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x1f);
    uStack_8._6_2_ = (short)((ulong)DAT_ffffff80086f7660 >> 0x30);
    iVar5 = (int)uStack_8._6_2_;
    local_41 = 0x1f;
  }
  else {
    local_41 = 0;
  }
LAB_ffffff800842ab20:
  iVar2 = *(int *)(lVar6 + 0x138);
  *(int *)(lVar6 + 0x13c) = iVar5;
  if (iVar2 < 0xfb) {
    bVar4 = 0;
    uVar7 = 0xfa;
  }
  else if (iVar2 < 0x1f5) {
    uVar7 = 500;
    bVar4 = 0x20;
  }
  else {
    bVar4 = 0x60;
    uVar7 = 1000;
    if (iVar2 < 0x2ef) {
      uVar7 = 0x2ee;
      bVar4 = 0x40;
    }
  }
  local_41 = local_41 | bVar4;
  *(undefined4 *)(lVar6 + 0x138) = uVar7;
  uStack_8 = uVar1;
  FUN_ffffff80084221a8(param_1,&local_41,0x10f3);
  return;
}

