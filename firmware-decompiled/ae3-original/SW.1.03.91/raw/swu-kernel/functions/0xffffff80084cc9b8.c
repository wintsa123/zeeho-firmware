// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff80084cc9b8
// address: 0xffffff80084cc9b8
// body: available
// range: 0xffffff80084cc9b8-0xffffff80084ccbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084cc9b8
               (undefined4 param_1,ulong param_2,ulong param_3,undefined4 *param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  
  param_3 = param_3 & 0xffffffff;
  uVar6 = param_2 + 0xfff >> 0xc;
  FUN_ffffff8008014090();
  uVar8 = uVar6 & 0xffffffff;
  uVar5 = (uint)uVar6;
  if (uVar5 < 0x12) {
    *param_4 = 0xffffff97;
    uVar2 = param_5 | 0x400;
    if ((param_5 & 0x400000) == 0) {
      uVar2 = param_5;
    }
    lVar3 = FUN_ffffff80084cc840(param_1,uVar2,0,0xffffffff);
    if (lVar3 != 0) {
      iVar9 = 0;
      *(uint *)(lVar3 + 0xd0) = *(int *)(lVar3 + 0xd0) + uVar5 * 0x1000;
      if (0 < (int)uVar5) {
        do {
          uVar5 = (uint)param_3;
          uVar6 = param_3;
          while (uVar5 != 0) {
            iVar7 = 1 << (ulong)(uVar5 & 0x1f);
            if (iVar7 <= (int)uVar8) {
              lVar4 = FUN_ffffff8008108e18
                                (param_5 & 0xffbfadff | 0x5200,uVar6,&DAT_ffffff8008a86a00,0);
              if (lVar4 != 0) {
                uVar6 = 0x1000L << (uVar6 & 0x3f);
                goto LAB_ffffff80084ccad0;
              }
              param_3 = 0;
              break;
            }
            uVar5 = (int)uVar6 - 1;
            uVar6 = (ulong)uVar5;
          }
          lVar4 = FUN_ffffff8008108e18(param_5,0,&DAT_ffffff8008a86a00,0);
          if (lVar4 == 0) {
            FUN_ffffff80084c9b70(lVar3);
            return 0;
          }
          iVar7 = 1;
          uVar6 = 0x1000;
LAB_ffffff80084ccad0:
          if (param_2 < uVar6) {
            uVar6 = param_2;
          }
          lVar1 = *(long *)(lVar3 + 0xc0) + (ulong)*(uint *)(lVar3 + 0xbc) + (long)iVar9 * 0x10;
          *(long *)(lVar1 + 0x30) = lVar4;
          *(undefined4 *)(lVar1 + 0x38) = 0;
          *(int *)(lVar1 + 0x3c) = (int)uVar6;
          if ((*(ulong *)(lVar4 + 0x20) & 1) != 0) {
            lVar4 = *(ulong *)(lVar4 + 0x20) - 1;
          }
          if (*(long *)(lVar4 + 0x10) == -1) {
            *(byte *)(lVar3 + 0x86) = *(byte *)(lVar3 + 0x86) | 0x80;
          }
          uVar5 = (int)uVar8 - iVar7;
          uVar8 = (ulong)uVar5;
          iVar9 = iVar9 + 1;
          param_2 = param_2 - uVar6;
          *(char *)(*(long *)(lVar3 + 0xc0) + (ulong)*(uint *)(lVar3 + 0xbc)) = (char)iVar9;
        } while (0 < (int)uVar5);
      }
      return lVar3;
    }
  }
  else {
    *param_4 = 0xffffffa6;
  }
  return 0;
}

