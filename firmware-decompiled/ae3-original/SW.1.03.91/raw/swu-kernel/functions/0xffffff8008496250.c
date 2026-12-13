// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008496250
// address: 0xffffff8008496250
// body: available
// range: 0xffffff8008496250-0xffffff8008496353 inclusive
// range: 0xffffff8008496358-0xffffff800849636b inclusive
// range: 0xffffff8008496370-0xffffff8008496423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008496250(long param_1,int param_2,ulong param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x118);
  if (lVar9 == 0) {
    return -0x19;
  }
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x260);
  if (lVar4 == 0) {
    return -0xc;
  }
  lVar5 = sp_el0;
  bVar2 = 0xfffffffffffffda3 < param_3;
  uVar7 = param_3 + 0x25c;
  uVar8 = 0;
  if (!bVar2 || uVar7 == 0) {
    uVar8 = *(ulong *)(lVar5 + 8);
  }
  if (bVar2) {
    uVar7 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar7,~uVar8) || CARRY8(uVar7 + ~uVar8,(ulong)bVar2)) && uVar7 != uVar8 + !bVar2) {
    lVar9 = 0;
    lVar5 = 0x25c;
  }
  else {
    lVar5 = FUN_ffffff800826f680(lVar4,param_3,0x25c);
    if (lVar5 == 0) {
      if (param_2 == 0) {
        iVar3 = FUN_ffffff8008495ee8(param_1,lVar4);
      }
      else {
        iVar3 = FUN_ffffff8008492898(param_1,lVar4);
      }
      if (-1 < iVar3) {
        lVar5 = sp_el0;
        bVar2 = 0xfffffffffffffda3 < param_3;
        uVar7 = param_3 + 0x25c;
        uVar8 = 0;
        if (!bVar2 || uVar7 == 0) {
          uVar8 = *(ulong *)(lVar5 + 8);
        }
        if (bVar2) {
          uVar7 = 0xffffffffffffffff;
        }
        if ((!CARRY8(uVar7,~uVar8) && !CARRY8(uVar7 + ~uVar8,(ulong)bVar2) ||
             uVar7 == uVar8 + !bVar2) &&
           (lVar6 = FUN_ffffff800826fd00(param_3,lVar4,0x25c), lVar6 == 0)) {
          puVar1 = (undefined4 *)(param_3 + 0x218);
          bVar2 = (undefined4 *)0xfffffffffffffffb < puVar1;
          param_3 = param_3 + 0x21c;
          uVar7 = 0;
          if (!bVar2 || param_3 == 0) {
            uVar7 = *(ulong *)(lVar5 + 8);
          }
          if (bVar2) {
            param_3 = 0xffffffffffffffff;
          }
          if (!CARRY8(param_3,~uVar7) && !CARRY8(param_3 + ~uVar7,(ulong)bVar2) ||
              param_3 == uVar7 + !bVar2) {
            if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (undefined4 *)0x0;
            }
            *puVar1 = (int)*(undefined8 *)(lVar4 + 0x218);
            if ((param_2 == 0) && (uVar7 = *(ulong *)(lVar9 + 0x80), uVar7 != 0)) {
              uVar8 = uVar7;
              while (uVar8 << 1 <= 0x7fffffff - uVar7) {
                uVar8 = uVar8 << 1;
              }
              if ((int)uVar8 != 0) {
                *(ulong *)(lVar9 + 0xd8) = uVar8 & 0xffffffff;
              }
            }
            goto LAB_ffffff80084962e0;
          }
        }
        iVar3 = -0xe;
      }
      goto LAB_ffffff80084962e0;
    }
    lVar9 = 0x25c - lVar5;
  }
  iVar3 = -0xe;
  FUN_ffffff8008270600(lVar4 + lVar9,0,lVar5);
LAB_ffffff80084962e0:
  FUN_ffffff8008151e68(lVar4);
  return iVar3;
}

