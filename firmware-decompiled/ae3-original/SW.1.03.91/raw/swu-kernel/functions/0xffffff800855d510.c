// 功能：功能未能确认；函数体调用了 FUN_ffffff800855cf10、FUN_ffffff800855d360。
// rea decompile_all
// name: FUN_ffffff800855d510
// address: 0xffffff800855d510
// body: available
// range: 0xffffff800855d510-0xffffff800855d5db inclusive
// range: 0xffffff800855d5e0-0xffffff800855d6a3 inclusive
// range: 0xffffff800855d6a8-0xffffff800855d7a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800855d510
               (long param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,ushort param_5
               ,undefined4 param_6,long *param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  
  uVar2 = (uint)(param_5 >> 8) | (param_5 & 0xff00ff) << 8;
  FUN_ffffff8008014090();
  uVar7 = *(uint *)(param_7 + 2);
  lVar15 = *param_7;
  lVar12 = (ulong)(uVar2 + *(int *)(param_1 + 0xc) & uVar7) * 0x10;
  lVar10 = lVar15 + lVar12;
  iVar1 = *(int *)(lVar10 + 8);
  if (10 < iVar1) {
    uVar5 = FUN_ffffff800855cf10(param_1,param_4,uVar2);
    uVar7 = uVar7 & uVar5;
    lVar9 = param_7[1] + (ulong)uVar7 * 0x10;
    if (*(int *)(lVar9 + 8) <= iVar1) {
      lVar9 = FUN_ffffff800855d360(param_1,param_2,param_3,param_4,uVar2,param_6,lVar9,param_8);
      if (lVar9 != 0) {
        return lVar9;
      }
      uVar5 = FUN_ffffff800855cf10(param_1,0,uVar2);
      if (uVar7 == (uVar5 & *(uint *)(param_7 + 2))) {
        return 0;
      }
      lVar9 = param_7[1] + (ulong)(uVar5 & *(uint *)(param_7 + 2)) * 0x10;
      if (*(int *)(lVar9 + 8) <= *(int *)(lVar10 + 8)) {
        lVar10 = FUN_ffffff800855d360(param_1,param_2,param_3,param_4,uVar2,param_6,lVar9,param_8);
        return lVar10;
      }
    }
  }
  lVar10 = *(long *)(lVar15 + lVar12);
  if ((lVar10 == 0) || (lVar10 = lVar10 + -0x68, lVar10 == 0)) {
    return 0;
  }
  uVar13 = 0;
  bVar3 = 0;
  iVar11 = 0;
  lVar12 = 0;
  iVar1 = 0;
  do {
    iVar6 = FUN_ffffff800855cfb0(lVar10,param_1,param_2,param_3,param_4,uVar2,param_6);
    bVar4 = iVar6 == iVar11;
    if (bVar4 || iVar6 < iVar11) {
      iVar6 = iVar11;
      if (!(bool)(bVar4 & bVar3)) goto LAB_ffffff800855d5f4;
      iVar1 = iVar1 + 1;
      bVar3 = 1;
      uVar14 = (ulong)((int)uVar13 * 0x19660d + 0x3c6ef35f);
      uVar8 = uVar13 * (long)iVar1;
      lVar15 = *(long *)(lVar10 + 0x68);
      uVar13 = uVar14;
      if (uVar8 >> 0x20 == 0) {
        lVar12 = lVar10;
      }
    }
    else {
      bVar3 = 0;
      lVar12 = lVar10;
      if ((*(byte *)(lVar10 + 0x13) >> 4 & 1) != 0) {
        bVar3 = 1;
        iVar1 = 1;
        uVar7 = FUN_ffffff800855d240(param_1,param_4,uVar2,param_2,param_3);
        uVar13 = (ulong)uVar7;
        lVar15 = FUN_ffffff80084ff338(lVar10,uVar7,param_8,8);
        if (lVar15 != 0) {
          return lVar15;
        }
      }
LAB_ffffff800855d5f4:
      lVar15 = *(long *)(lVar10 + 0x68);
      iVar11 = iVar6;
    }
    if ((lVar15 == 0) || (lVar10 = lVar15 + -0x68, lVar10 == 0)) {
      return lVar12;
    }
  } while( true );
}

