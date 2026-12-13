// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008270830。
// rea decompile_all
// name: FUN_ffffff80082a2818
// address: 0xffffff80082a2818
// body: available
// range: 0xffffff80082a2818-0xffffff80082a289b inclusive
// range: 0xffffff80082a28a0-0xffffff80082a29e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082a2818(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_10;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089f1ed8);
  iVar2 = _DAT_ffffff8008abdd90;
  if ((undefined **)PTR_DAT_ffffff80089f1f00 != &PTR_DAT_ffffff80089f1f00) {
    local_10 = (undefined8 *)0x0;
    ppuVar6 = (undefined **)PTR_DAT_ffffff80089f1f00;
    do {
      iVar1 = *(int *)(ppuVar6 + 3);
      puVar8 = (undefined8 *)ppuVar6[2];
      if (iVar1 != 0) {
        iVar5 = 0;
        puVar7 = puVar8;
        do {
          iVar5 = iVar5 + 1;
          if ((((*(int *)(puVar7 + 2) == iVar2) &&
               (iVar3 = FUN_ffffff8008270830(*puVar7,0xffffff8008abdd94), iVar3 == 0)) &&
              (iVar3 = FUN_ffffff8008270830(puVar7[1],0xffffff8008abdda4), iVar3 == 0)) &&
             (iVar3 = FUN_ffffff8008270830(puVar7[4],0xffffff8008abddb4), iVar3 == 0)) {
            local_10 = puVar7;
            break;
          }
          puVar7 = puVar8 + (long)iVar5 * 7;
        } while (iVar5 != iVar1);
      }
      ppuVar6 = (undefined **)*ppuVar6;
    } while (ppuVar6 != &PTR_DAT_ffffff80089f1f00);
    if (local_10 != (undefined8 *)0x0) {
      uVar4 = FUN_ffffff800829fbf8(local_10[3]);
      FUN_ffffff8008184a18
                (param_1,s_Dev__s_has_config_of__s_in_state_ffffff80087a7e70,0xffffff8008abdd94,
                 0xffffff8008abddb4,0xffffff8008abdda4);
      FUN_ffffff80082a2660(param_1,uVar4,local_10[5],*(undefined4 *)(local_10 + 6));
      goto LAB_ffffff80082a2950;
    }
  }
  FUN_ffffff8008184a18
            (param_1,s_No_config_found_for_dev_state_pi_ffffff80087a7db8,0xffffff8008abd000);
  FUN_ffffff8008184a18(param_1,s_Searched_dev__s_ffffff80087a7de8,0xffffff8008abdd94);
  FUN_ffffff8008184a18(param_1,s_Searched_state__s_ffffff80087a7e00,0xffffff8008abdda4);
  FUN_ffffff8008184a18(param_1,s_Searched_pin__s_ffffff80087a7e18,0xffffff8008abddb4);
  FUN_ffffff8008184a18(param_1,s_Use__modify_config_pin_<devname>_ffffff80087a7e30);
LAB_ffffff80082a2950:
  FUN_ffffff8008681908(&DAT_ffffff80089f1ed8);
  return 0;
}

