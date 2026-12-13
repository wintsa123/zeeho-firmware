// 功能：功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083d3344
// address: 0xffffff80083d3344
// body: available
// range: 0xffffff80083d3344-0xffffff80083d3347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d3344
              (undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
              uint param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  ulong uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  long lStack_20;
  ulong uStack_18;
  long lStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_2 + 0x4f4);
  iVar5 = ((((int)param_7 >> (uVar1 & 0x1f)) << 1) << (ulong)(uVar1 & 0x1f)) +
          (param_7 & *(uint *)(param_2 + 0x4fc));
  uStack_70 = 5;
  uVar2 = *(uint *)(param_2 + 0x4c0);
  uVar3 = (undefined1)*(undefined4 *)(param_2 + 0x510);
  lStack_58 = (ulong)uVar2 << 0x20;
  uStack_50 = (ulong)param_6;
  lStack_20 = (ulong)uVar2 << 0x20;
  uStack_18 = (ulong)param_6;
  lStack_10 = param_3 + (int)uVar2;
  uStack_30 = 0x85108000000000;
  uStack_60 = (ulong)CONCAT14(uVar3,iVar5);
  uStack_28 = (ulong)CONCAT14(uVar3,(1 << (ulong)(uVar1 & 0x1f)) + iVar5);
  uStack_38 = 1;
  uStack_68 = 0x85118000000000;
  lVar7 = *(long *)(param_2 + 0x680);
  lStack_48 = param_3;
  uStack_40 = param_5;
  uStack_8 = param_5;
  cVar4 = (**(code **)(param_2 + 0x5e0))(param_1);
  if (cVar4 != '\0') {
    iVar5 = (**(code **)(lVar7 + 0x208))(param_2,&uStack_70);
    if (iVar5 == 0x20) {
LAB_ffffff80083d3504:
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c39e8,s_aw_rawnand_chip_real_multi_write_ffffff80086f3780,
                 s_aw_rawnand_chip_real_multi_write_ffffff80086f3780,0);
      return 0x20;
    }
    cVar4 = (**(code **)(param_2 + 0x5e0))(param_1);
    if ((cVar4 != '\0') && (cVar4 = (**(code **)(param_2 + 0x5e0))(param_1), cVar4 != '\0')) {
      iVar5 = (**(code **)(lVar7 + 0x208))(param_2,&uStack_38);
      if (iVar5 == 0x20) goto LAB_ffffff80083d3504;
      cVar4 = (**(code **)(param_2 + 0x5e0))(param_1);
      if (cVar4 != '\0') {
        uVar6 = (**(code **)(param_2 + 0x5e8))(param_1);
        if ((uVar6 & 1) == 0) {
          return iVar5;
        }
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c3a20,s_aw_rawnand_chip_real_multi_write_ffffff80086f3780,param_7
                  );
        return -5;
      }
    }
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087c39a8,s_aw_rawnand_chip_real_multi_write_ffffff80086f3780,param_7);
  return -0x6e;
}

