// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083a7c28
// address: 0xffffff80083a7c28
// body: available
// range: 0xffffff80083a7c28-0xffffff80083a7c93 inclusive
// range: 0xffffff80083a7c98-0xffffff80083a7d3b inclusive
// range: 0xffffff80083a7d40-0xffffff80083a7d8b inclusive
// range: 0xffffff80083a7d90-0xffffff80083a7dd3 inclusive
// range: 0xffffff80083a7dd8-0xffffff80083a7deb inclusive
// range: 0xffffff80083a7df0-0xffffff80083a7e13 inclusive
// range: 0xffffff80083a7e18-0xffffff80083a7e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083a7c28(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 200);
  if (param_2 == 0x40086205) {
    uVar4 = FUN_ffffff800811ed08(param_3,0x20);
    if (uVar4 < 0xfffffffffffff001) {
      FUN_ffffff8008681820(lVar9 + 0x28);
      FUN_ffffff8008151e68(*(undefined8 *)(lVar9 + 0x68));
      *(ulong *)(lVar9 + 0x68) = uVar4;
      FUN_ffffff8008681908(lVar9 + 0x28);
      return 0;
    }
  }
  else {
    if (param_2 != -0x7ff79dfa) {
      if (param_2 == 0x40086200) {
        lVar5 = sp_el0;
        bVar2 = 0xfffffffffffffff7 < param_3;
        uVar4 = param_3 + 8;
        uVar6 = 0;
        if (!bVar2 || uVar4 == 0) {
          uVar6 = *(ulong *)(lVar5 + 8);
        }
        if (bVar2) {
          uVar4 = 0xffffffffffffffff;
        }
        if (((CARRY8(uVar4,~uVar6) || CARRY8(uVar4 + ~uVar6,(ulong)bVar2)) &&
             uVar4 != uVar6 + !bVar2) ||
           (lVar5 = FUN_ffffff800826f680(&local_8,param_3,8), lVar5 != 0)) {
          return 0xfffffffffffffff2;
        }
        if ((local_8 & 0xfffffffffffffff8) == 0) {
          uVar4 = local_8 & 3;
          if (uVar4 == 2) {
            uVar7 = 1;
LAB_ffffff80083a7df4:
            if (((uint)local_8 >> 2 & 1) == 0) {
              iVar3 = FUN_ffffff80083a7b98(lVar9,uVar7);
            }
            else {
              iVar3 = FUN_ffffff80083a6a08(lVar9);
            }
            return (long)iVar3;
          }
          if (uVar4 == 3) {
            uVar7 = 0;
            goto LAB_ffffff80083a7df4;
          }
          if (uVar4 == 1) {
            uVar7 = 2;
            goto LAB_ffffff80083a7df4;
          }
        }
        uVar4 = 0xffffffffffffffea;
      }
      else {
        uVar4 = 0xffffffffffffffe7;
      }
      return uVar4;
    }
    FUN_ffffff8008681820(lVar9 + 0x28);
    puVar8 = *(undefined1 **)(lVar9 + 0x68);
    if (puVar8 == (undefined1 *)0x0) {
      uVar6 = 1;
      puVar8 = &DAT_ffffff800879ae00;
    }
    else {
      lVar5 = FUN_ffffff8008270990(puVar8);
      uVar6 = lVar5 + 1;
    }
    lVar5 = sp_el0;
    bVar2 = CARRY8(param_3,uVar6);
    uVar4 = param_3 + uVar6;
    uVar1 = 0;
    if (!bVar2 || uVar4 == 0) {
      uVar1 = *(ulong *)(lVar5 + 8);
    }
    if (bVar2) {
      uVar4 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar4,~uVar1) && !CARRY8(uVar4 + ~uVar1,(ulong)bVar2) || uVar4 == uVar1 + !bVar2) {
      uVar6 = FUN_ffffff800826fd00(param_3,puVar8,uVar6);
    }
    uVar4 = 0xfffffffffffffff2;
    if (uVar6 == 0) {
      uVar4 = 0;
    }
    FUN_ffffff8008681908(lVar9 + 0x28);
  }
  return uVar4;
}

