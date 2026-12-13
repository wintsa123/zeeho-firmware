// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008aa3874 的操作。
// rea decompile_all
// name: FUN_ffffff8008077e78
// address: 0xffffff8008077e78
// body: available
// range: 0xffffff8008077e78-0xffffff8008077fdb inclusive
// range: 0xffffff8008077fe0-0xffffff800807806b inclusive
// range: 0xffffff8008078070-0xffffff8008078083 inclusive
// range: 0xffffff8008078088-0xffffff80080780b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_ffffff8008077e78
          (undefined1 param_1,char param_2,byte param_3,long param_4,undefined8 param_5,
          ushort param_6,undefined8 param_7,ushort param_8)

{
  undefined8 *puVar1;
  long *plVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  short sVar12;
  
  iVar4 = param_8 + 0x10 + (uint)param_6;
  uVar8 = -iVar4 & 3;
  uVar7 = iVar4 + uVar8;
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff8008077600(uVar7);
  uVar9 = DAT_ffffff80089d3038;
  if (iVar4 == 0) {
    uVar11 = (ulong)param_6;
    sVar12 = 0;
    uVar10 = _DAT_ffffff8008aa3874;
    if ((ulong)(uVar7 + _DAT_ffffff8008aa3874) + 0x10 <= (ulong)DAT_ffffff80089d3038) {
LAB_ffffff8008077f00:
      uVar6 = (ulong)_DAT_ffffff8008aa3874;
      lVar5 = DAT_ffffff80089d3040;
      uVar9 = _DAT_ffffff8008aa3874;
      goto LAB_ffffff8008077f0c;
    }
  }
  else {
    uVar8 = DAT_ffffff80089d3038 >> 2;
    uVar7 = uVar8 & 0xffff;
    if (param_8 < uVar8 || param_8 == uVar8) {
      uVar7 = (uint)param_8;
    }
    param_8 = (ushort)uVar7;
    iVar4 = (uVar7 + 0xb & 0xffff) + 0x10;
    uVar8 = -iVar4 & 3;
    uVar7 = iVar4 + uVar8;
    iVar4 = FUN_ffffff8008077600(uVar7);
    if (iVar4 != 0) {
      return 0;
    }
    uVar11 = 0;
    sVar12 = 0xb;
    param_6 = 0;
    uVar10 = _DAT_ffffff8008aa3874;
    if ((ulong)(uVar7 + _DAT_ffffff8008aa3874) + 0x10 <= (ulong)uVar9) goto LAB_ffffff8008077f00;
  }
  lVar5 = DAT_ffffff80089d3040;
  uVar6 = 0;
  _DAT_ffffff8008aa3874 = 0;
  puVar1 = (undefined8 *)(DAT_ffffff80089d3040 + (ulong)uVar10);
  *puVar1 = 0;
  puVar1[1] = 0;
  uVar9 = 0;
LAB_ffffff8008077f0c:
  plVar2 = (long *)(lVar5 + uVar6);
  uVar6 = (ulong)param_8;
  lVar5 = FUN_ffffff8008270300(plVar2 + 2,param_7,uVar6);
  *(ushort *)((long)plVar2 + 10) = param_8;
  if (sVar12 != 0) {
    FUN_ffffff8008270300(lVar5 + uVar6,s_<truncated>_ffffff8008699ca8,sVar12);
    uVar3 = sVar12 + *(short *)((long)plVar2 + 10);
    uVar6 = (ulong)uVar3;
    *(ushort *)((long)plVar2 + 10) = uVar3;
  }
  FUN_ffffff8008270300((long)plVar2 + uVar6 + 0x10,param_5,uVar11);
  *(ushort *)((long)plVar2 + 0xc) = param_6;
  *(undefined1 *)((long)plVar2 + 0xe) = param_1;
  *(byte *)((long)plVar2 + 0xf) = param_2 << 5 | param_3 & 0x1f;
  if (param_4 == 0) {
    lVar5 = FUN_ffffff80080a3b20();
    *plVar2 = lVar5;
    uVar9 = _DAT_ffffff8008aa3874;
  }
  else {
    *plVar2 = param_4;
  }
  FUN_ffffff8008270600((long)plVar2 + (ulong)*(ushort *)((long)plVar2 + 10) + 0x10 + uVar11,0,uVar8)
  ;
  *(short *)(plVar2 + 1) = (short)uVar7;
  _DAT_ffffff8008aa3874 = uVar9 + (uVar7 & 0xffff);
  _DAT_ffffff8008aa3868 = _DAT_ffffff8008aa3868 + 1;
  return *(undefined2 *)((long)plVar2 + 10);
}

