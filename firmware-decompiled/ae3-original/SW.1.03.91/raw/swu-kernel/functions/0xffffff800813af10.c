// 功能：功能未能确认；检查 uVar8 与掩码 0x70000a 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800813af10
// address: 0xffffff800813af10
// body: available
// range: 0xffffff800813af10-0xffffff800813b063 inclusive
// range: 0xffffff800813b068-0xffffff800813b19f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800813af10(long *param_1,long *param_2,long param_3,long param_4,ulong param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar8 = param_1[10];
  uVar6 = (ulong)(param_4 - param_3) >> 0xc;
  if (uVar8 == param_5) {
    *param_2 = (long)param_1;
    return 0;
  }
  lVar9 = param_1[8];
  if (((uint)param_5 >> 1 & 1) != 0) {
    cVar1 = FUN_ffffff8008139020(lVar9,param_5,uVar6);
    if ((cVar1 == '\0') && (cVar1 = FUN_ffffff8008139020(lVar9,uVar8,uVar6), cVar1 != '\0')) {
      return -0xc;
    }
    if ((uVar8 & 0x70000a) == 0) {
      uVar2 = FUN_ffffff8008233258(lVar9,uVar6);
      iVar3 = FUN_ffffff800811f2f8(lVar9,uVar6,uVar2);
      if (iVar3 != 0) {
        return -0xc;
      }
      param_5 = param_5 | 0x100000;
      uVar7 = uVar6;
      goto LAB_ffffff800813af70;
    }
  }
  uVar7 = 0;
LAB_ffffff800813af70:
  lVar4 = 0;
  if (param_1[0x14] == 0) {
    lVar4 = param_1[0xb];
  }
  plVar5 = (long *)FUN_ffffff8008137d60
                             (lVar9,*param_2,param_3,param_4,param_5,param_1[0x11],param_1[0x14],
                              param_1[0x13] + ((ulong)(param_3 - *param_1) >> 0xc),0,lVar4);
  if (plVar5 == (long *)0x0) {
    *param_2 = (long)param_1;
    if (((param_3 != *param_1) &&
        (iVar3 = FUN_ffffff8008138968(lVar9,param_1,param_3,1), iVar3 != 0)) ||
       ((param_4 != param_1[1] &&
        (iVar3 = FUN_ffffff8008138968(lVar9,param_1,param_4,0), iVar3 != 0)))) {
      FUN_ffffff80082960c0(0xffffff8008ab1180,-uVar7,DAT_ffffff80089e0568);
      return iVar3;
    }
  }
  else {
    *param_2 = (long)plVar5;
    param_1 = plVar5;
  }
  param_1[10] = param_5;
  uVar2 = FUN_ffffff8008138168(param_1,param_1[9]);
  FUN_ffffff8008138240(param_1);
  FUN_ffffff800813a9f8(param_1,param_3,param_4,param_1[9],uVar2,0);
  if (((uVar8 & 0x200a) == 0x2000) && (((uint)param_5 >> 1 & 1) != 0)) {
    FUN_ffffff800812ebd8(param_1,param_3,param_4,0);
  }
  FUN_ffffff800813a580(lVar9,uVar8,-uVar6);
  FUN_ffffff800813a580(lVar9,param_5,uVar6);
  FUN_ffffff80080f6df8(param_1);
  return 0;
}

