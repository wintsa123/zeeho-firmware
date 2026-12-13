// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff800827cb98。
// rea decompile_all
// name: FUN_ffffff8008388960
// address: 0xffffff8008388960
// body: available
// range: 0xffffff8008388960-0xffffff80083889c3 inclusive
// range: 0xffffff80083889c8-0xffffff8008388a83 inclusive
// range: 0xffffff8008388a88-0xffffff8008388ac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008388960(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  puVar5 = DAT_ffffff8008a4a068 + -1;
  if ((undefined8 **)DAT_ffffff8008a4a068 != &DAT_ffffff8008a4a068) {
    bVar2 = false;
    iVar6 = 0;
    puVar7 = (undefined8 *)0x0;
LAB_ffffff8008388a04:
    do {
      uVar4 = (ulong)iVar6;
      if (((*(byte *)(puVar5 + 0x16) & 1) == 0) || (param_2 <= uVar4)) {
        if (!bVar2) {
          if (puVar7 != (undefined8 *)0x0) {
            if ((long)puVar7[0xe] < (long)puVar5[0xe]) {
              puVar7 = puVar5;
            }
            puVar1 = puVar5 + 1;
            puVar5 = (undefined8 *)*puVar1 + -1;
            if ((undefined8 **)*puVar1 == &DAT_ffffff8008a4a068) break;
            goto LAB_ffffff8008388a04;
          }
          puVar7 = puVar5;
        }
      }
      else {
        if (!bVar2) {
          iVar3 = FUN_ffffff800827cb98(param_1,param_2,s_Pending_Wakeup_Sources__ffffff80087b9818);
          iVar6 = iVar6 + iVar3;
          uVar4 = (ulong)iVar6;
        }
        iVar3 = FUN_ffffff800827cb98
                          (param_1 + uVar4,param_2 - uVar4,
                           s_type___s_controller__s_ffffff80087a7228 + 0x18,*puVar5);
        iVar6 = iVar6 + iVar3;
        bVar2 = true;
      }
      puVar1 = puVar5 + 1;
      puVar5 = (undefined8 *)*puVar1 + -1;
    } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a4a068);
    if (bVar2 < (puVar7 != (undefined8 *)0x0)) {
      FUN_ffffff800827cb98(param_1,param_2,s_Last_active_Wakeup_Source___s_ffffff80087b9838,*puVar7)
      ;
      FUN_ffffff8008086d88();
      return;
    }
  }
  FUN_ffffff8008086d88();
  return;
}

