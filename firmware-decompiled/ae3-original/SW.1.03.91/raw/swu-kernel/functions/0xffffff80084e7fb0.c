// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e7fb0
// address: 0xffffff80084e7fb0
// body: available
// range: 0xffffff80084e7fb0-0xffffff80084e812b inclusive
// range: 0xffffff80084e8130-0xffffff80084e816f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084e7fb0(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint local_c4 [3];
  uint local_b8 [46];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x218);
  if (((*(code **)(lVar9 + 0x110) != (code *)0x0) && (*(long *)(lVar9 + 0x120) != 0)) &&
     (*(long *)(lVar9 + 0xe8) != 0)) {
    uVar5 = (**(code **)(lVar9 + 0x110))(param_1);
    if (uVar5 != 0) {
      lVar7 = sp_el0;
      bVar4 = 0xfffffffffffffffb < param_2 + 4U;
      uVar1 = param_2 + 8;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar7 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4)
         || (lVar7 = FUN_ffffff800826f680(local_c4,param_2 + 4U,4), lVar7 != 0)) {
        return -0xe;
      }
      if (uVar5 != local_c4[0] && local_c4[0] != 0) {
        return -0x16;
      }
      lVar7 = FUN_ffffff8008150d68((ulong)uVar5 << 2,0x24280c0);
      if (lVar7 == 0) {
        return -0xc;
      }
      local_c4[1] = 0x2d;
      iVar6 = (**(code **)(lVar9 + 0xe8))(param_1,local_c4 + 1,0);
      if (iVar6 == 0) {
        if (local_c4[0] == 0) {
          lVar8 = 0;
          do {
            uVar3 = 0;
            if (local_b8[0] != 0) {
              uVar3 = (uint)lVar8 / local_b8[0];
            }
            *(uint *)(lVar7 + lVar8 * 4) = (uint)lVar8 - uVar3 * local_b8[0];
            lVar8 = lVar8 + 1;
          } while ((uint)lVar8 < uVar5);
        }
        else {
          iVar6 = FUN_ffffff80084e7eb0(lVar7,param_2 + 8,local_b8,uVar5);
          if (iVar6 != 0) goto LAB_ffffff80084e8108;
        }
        iVar6 = (**(code **)(lVar9 + 0x120))(param_1,lVar7,0,0);
        if (iVar6 == 0) {
          if (local_c4[0] == 0) {
            *(uint *)(param_1 + 0x234) = *(uint *)(param_1 + 0x234) & 0xfdffffff;
          }
          else {
            *(uint *)(param_1 + 0x234) = *(uint *)(param_1 + 0x234) | 0x2000000;
          }
        }
      }
LAB_ffffff80084e8108:
      FUN_ffffff8008151e68(lVar7);
      return iVar6;
    }
  }
  return -0x5f;
}

