// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008344bf0
// address: 0xffffff8008344bf0
// body: available
// range: 0xffffff8008344bf0-0xffffff8008344ce3 inclusive
// range: 0xffffff8008344ce8-0xffffff8008344d6b inclusive
// range: 0xffffff8008344d70-0xffffff8008344ddb inclusive
// range: 0xffffff8008344de0-0xffffff8008344e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008344bf0(int param_1,int param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  lVar5 = (long)param_1 * 5;
  if (param_2 == 0x4b32) {
    if (param_4 != 0) {
      FUN_ffffff8008343800(&DAT_ffffff8008acd5f0 + lVar5,(ulong)param_3 & 0xffffffff);
      return 0;
    }
LAB_ffffff8008344e38:
    uVar8 = 0xffffffff;
  }
  else {
    if (param_2 < 0x4b33) {
      if (param_2 == 0x4b31) {
        lVar5 = sp_el0;
        bVar6 = (byte *)0xfffffffffffffffe < param_3;
        pbVar1 = param_3 + 1;
        uVar2 = 0;
        if (!bVar6 || pbVar1 == (byte *)0x0) {
          uVar2 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)pbVar1,~uVar2) || CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar6)) &&
            pbVar1 != (byte *)(uVar2 + !bVar6)) {
          return 0xfffffff2;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (byte *)0x0;
        }
        *param_3 = (byte)DAT_ffffff8008a422d8;
        return 0;
      }
    }
    else {
      if (param_2 == 0x4b64) {
        uVar8 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
        bVar3 = *(byte *)(lVar5 + -0x7ff7532a0e);
        cVar4 = *(char *)(lVar5 + -0x7ff7532a0d);
        FUN_ffffff8008684008(0xffffff8008acd7e0,uVar8);
        lVar5 = sp_el0;
        bVar6 = (byte *)0xfffffffffffffffe < param_3;
        pbVar1 = param_3 + 1;
        uVar2 = 0;
        if (!bVar6 || pbVar1 == (byte *)0x0) {
          uVar2 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)pbVar1,~uVar2) || CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar6)) &&
            pbVar1 != (byte *)(uVar2 + !bVar6)) {
          return 0xfffffff2;
        }
        if (((ulong)param_3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (byte *)0x0;
        }
        *param_3 = bVar3 >> 1 & 0xf | cVar4 << 4;
        return 0;
      }
      if (param_2 == 0x4b65) {
        if (param_4 != 0) {
          if (((ulong)param_3 & 0xffffffffffffff88) != 0) {
            return 0xffffffea;
          }
          uVar8 = FUN_ffffff8008683c10(0xffffff8008acd5e8);
          *(byte *)(lVar5 + -0x7ff7532a0e) =
               *(byte *)(lVar5 + -0x7ff7532a0e) & 0xe0 |
               *(byte *)(lVar5 + -0x7ff7532a0e) & 1 | (byte)(((uint)param_3 & 7) << 1);
          *(byte *)(lVar5 + -0x7ff7532a0d) =
               *(byte *)(lVar5 + -0x7ff7532a0d) & 0xf0 | (byte)((ulong)param_3 >> 4) & 0xf;
          iVar7 = FUN_ffffff800826f530(0,&DAT_ffffff8008a422e8);
          if (iVar7 == 0) {
            FUN_ffffff8008026910(&DAT_ffffff8008a422e0);
          }
          FUN_ffffff8008684008(0xffffff8008acd5e8,uVar8);
          return 0;
        }
        goto LAB_ffffff8008344e38;
      }
    }
    uVar8 = 0xfffffdfd;
  }
  return uVar8;
}

