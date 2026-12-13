// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008632284
// address: 0xffffff8008632284
// body: available
// range: 0xffffff8008632284-0xffffff80086323e3 inclusive
// range: 0xffffff80086323e8-0xffffff80086324cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008632284(char *param_1,uint param_2,uint param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  
  param_5 = param_5 & 0xffffffff;
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  if ((param_2 < 2) || (bVar2 = param_1[1], param_2 < bVar2 + 2)) {
    return 0xffffffac;
  }
  uVar9 = 0;
  bVar4 = false;
  uVar11 = 0;
  while( true ) {
    if (((((*param_1 == -0x23 && 2 < bVar2) && (*param_1 != -0x23 || bVar2 != 3)) &&
         (param_1[2] == 'P')) && (param_1[3] == 'o')) &&
       ((param_1[4] == -0x66 && (param_1[5] == '\t')))) {
      uVar7 = bVar2 - 4;
      uVar10 = (uint)uVar11;
      uVar1 = (ulong)uVar7;
      if (uVar10 < uVar7) {
        uVar1 = uVar11;
      }
      uVar12 = (uint)uVar1;
      uVar6 = uVar12 & 0xffff;
      if ((bool)(bVar4 & uVar12 != 0)) {
        uVar9 = (ushort)uVar1 + uVar9 & 0xffff;
        lVar8 = param_4;
        if (param_4 != 0) {
          uVar11 = uVar1;
          if ((uint)param_5 < uVar12) {
            uVar11 = param_5;
          }
          param_5 = (ulong)((uint)param_5 - (int)uVar11);
          lVar8 = param_4 + uVar11;
          FUN_ffffff8008270300(param_4,param_1 + 6);
          uVar6 = (uint)(ushort)uVar1;
        }
        param_4 = lVar8;
        if (uVar10 == uVar12) {
          return uVar9;
        }
      }
      uVar11 = (ulong)(ushort)(uVar10 - uVar6);
      if ((uVar10 - uVar6 & 0xffff) == 0) {
        uVar7 = uVar7 - uVar12;
        pbVar5 = (byte *)(param_1 + 6 + uVar1);
        lVar8 = param_4;
        if (uVar7 != 0) {
          do {
            if (uVar7 < 3) {
              return 0xffffffac;
            }
            uVar3 = *(ushort *)(pbVar5 + 1);
            uVar7 = uVar7 - 3;
            bVar2 = *pbVar5;
            uVar11 = (ulong)uVar7;
            if (uVar3 < uVar7) {
              uVar11 = (ulong)uVar3;
            }
            uVar10 = (uint)uVar11;
            param_4 = lVar8;
            if (bVar2 == param_3) {
              uVar9 = (ushort)uVar11 + uVar9 & 0xffff;
              if (lVar8 != 0) {
                uVar1 = uVar11;
                if ((uint)param_5 < uVar10) {
                  uVar1 = param_5;
                }
                param_5 = (ulong)((uint)param_5 - (int)uVar1);
                param_4 = lVar8 + uVar1;
                FUN_ffffff8008270300(lVar8,pbVar5 + 3);
              }
              if (uVar3 == uVar10) {
                return uVar9;
              }
            }
            uVar7 = uVar7 - uVar10;
            pbVar5 = pbVar5 + 3 + uVar11;
            lVar8 = param_4;
          } while (uVar7 != 0);
          bVar4 = bVar2 == param_3;
          uVar11 = (ulong)(ushort)(uVar3 - (ushort)uVar11);
        }
      }
    }
    param_2 = param_2 + (-2 - (uint)(byte)param_1[1]);
    param_1 = param_1 + (ulong)(byte)param_1[1] + 2;
    if (param_2 == 0) {
      if ((bool)(bVar4 & (int)uVar11 != 0)) {
        return 0xffffffac;
      }
      return 0xfffffffe;
    }
    if (param_2 == 1) break;
    bVar2 = param_1[1];
    if (param_2 < bVar2 + 2) {
      return 0xffffffac;
    }
  }
  return 0xffffffac;
}

