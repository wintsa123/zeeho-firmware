// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080969c0
// address: 0xffffff80080969c0
// body: available
// range: 0xffffff80080969c0-0xffffff8008096b9b inclusive
// range: 0xffffff8008096ba0-0xffffff8008096bbb inclusive
// range: 0xffffff8008096bc0-0xffffff8008096bd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080969c0(undefined4 param_1,undefined4 param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined **ppuVar8;
  undefined1 *puVar9;
  undefined8 local_48;
  long local_40;
  ulong local_38;
  long local_30;
  ulong local_28;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    puVar9 = (undefined1 *)0x0;
  }
  else {
    puVar9 = auStack_20;
  }
  if (param_3 == 0) {
    return -0x16;
  }
  lVar7 = sp_el0;
  bVar5 = 0xffffffffffffffdf < param_3;
  uVar1 = param_3 + 0x20;
  uVar2 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar7 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) &&
     (lVar7 = FUN_ffffff800826f680(&local_40,param_3,0x20), lVar7 == 0)) {
    if (local_40 < 0) {
      return -0x16;
    }
    if (999999999 < local_38) {
      return -0x16;
    }
    if (local_30 < 0) {
      return -0x16;
    }
    if (999999999 < local_28) {
      return -0x16;
    }
    do {
      lVar7 = FUN_ffffff8008095e20(param_1,&local_48);
      if (lVar7 == 0) {
        return -0x16;
      }
      uVar3 = *(uint *)(lVar7 + 0x24);
      if ((int)uVar3 < 0) {
        ppuVar8 = (undefined **)&DAT_ffffff80089d5d80;
        if ((uVar3 & 7) == 3) {
          ppuVar8 = &PTR_LAB_ffffff80089d6368;
        }
      }
      else if ((0xf < (int)uVar3) ||
              (ppuVar8 = (undefined **)((long)(int)uVar3 * 0x50 + -0x7ff7554070),
              *(long *)((long)(int)uVar3 * 0x50 + -0x7ff7554070) == 0)) goto LAB_ffffff8008096ae4;
      if ((code *)ppuVar8[7] == (code *)0x0) {
LAB_ffffff8008096ae4:
        if (DAT_ffffff8008a8b550 == '\0') {
          DAT_ffffff8008a8b550 = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008096bd4);
          (*pcVar4)();
        }
        FUN_ffffff8008684008(lVar7 + 0x20,local_48);
        return -0x16;
      }
      iVar6 = (*(code *)ppuVar8[7])(lVar7,param_2,&local_40,puVar9);
      FUN_ffffff8008684008(lVar7 + 0x20,local_48);
      puVar9 = (undefined1 *)0x0;
    } while (iVar6 == 1);
    if (iVar6 != 0 || param_4 == 0) {
      return (long)iVar6;
    }
    lVar7 = sp_el0;
    bVar5 = 0xffffffffffffffdf < param_4;
    uVar1 = param_4 + 0x20;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
       && (lVar7 = FUN_ffffff800826fd00(param_4,auStack_20,0x20), lVar7 == 0)) {
      return 0;
    }
  }
  return -0xe;
}

