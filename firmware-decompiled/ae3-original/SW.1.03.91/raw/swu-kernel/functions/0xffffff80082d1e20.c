// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0xe0 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d1e20
// address: 0xffffff80082d1e20
// body: available
// range: 0xffffff80082d1e20-0xffffff80082d1f2b inclusive
// range: 0xffffff80082d2088-0xffffff80082d20c3 inclusive
// range: 0xffffff80082d20c8-0xffffff80082d2173 inclusive
// range: 0xffffff80082d2178-0xffffff80082d21ab inclusive
// range: 0xffffff80082d21b0-0xffffff80082d21b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d1e20(long param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082d1838();
  }
  else {
    lVar6 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
    if (lVar6 != 0) {
      if (_DAT_ffffff8008ac1fac == 0) {
        return 0xffffffff;
      }
      if (param_2 == '\0') {
        uVar3 = sp_el0;
        FUN_ffffff80082f1698((ulong)*(uint *)(param_1 + 0x20),1);
        if ((*(long *)(param_1 + 0x30) == 0) || (*(int *)(*(long *)(param_1 + 0x30) + 0x3c) != 0x40)
           ) {
          *(undefined4 *)(lVar6 + 0xe0) = 1;
        }
        else {
          *(undefined4 *)(lVar6 + 0xe0) = 0;
        }
        uVar3 = sp_el0;
      }
      else if (*(int *)(lVar6 + 0xe0) == 1) {
        uVar1 = *(uint *)(*(long *)(lVar6 + 8) + 0x54);
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = 1000 / uVar1;
        }
        lVar5 = FUN_ffffff800808f218(uVar2 + 1);
        bVar4 = *(int *)(lVar6 + 0xe0) != 2;
        if (bVar4 || lVar5 != 0) {
          if (bVar4 && lVar5 != 0) {
            uVar1 = *(uint *)(*(long *)(lVar6 + 8) + 0x54);
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = 1000 / uVar1;
            }
            lVar5 = FUN_ffffff800808f218(uVar2 + 1);
            FUN_ffffff800806dd28(auStack_28,0);
            while( true ) {
              FUN_ffffff800806df28(lVar6 + 200,auStack_28,2);
              bVar4 = *(int *)(lVar6 + 0xe0) == 2;
              if (bVar4 && lVar5 == 0) break;
              if (bVar4 || lVar5 == 0) goto LAB_ffffff80082d210c;
              lVar5 = FUN_ffffff8008682bc0(lVar5);
            }
            lVar5 = 1;
LAB_ffffff80082d210c:
            FUN_ffffff800806dd70(lVar6 + 200,auStack_28);
          }
          if (lVar5 < 1) {
            *(undefined4 *)(lVar6 + 0xe0) = 2;
            FUN_ffffff80082f1698(*(undefined4 *)(param_1 + 0x20),0);
            FUN_ffffff800806db08(lVar6 + 200,3,1,0);
            lVar6 = (ulong)*(uint *)(param_1 + 0x20) * 0x380;
            *(int *)(lVar6 + -0x7ff753e7c4) = *(int *)(lVar6 + -0x7ff753e7c4) + 1;
            return 0;
          }
        }
        FUN_ffffff80082f16d0(*(undefined4 *)(param_1 + 0x20),0);
        return 0;
      }
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_protect_reg_for_rcq_ffffff80086cc568,0x382);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

