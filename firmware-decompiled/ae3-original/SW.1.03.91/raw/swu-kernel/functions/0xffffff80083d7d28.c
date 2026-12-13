// 功能：功能未能确认；函数体调用了 FUN_ffffff80083da0b8、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80083d7d28
// address: 0xffffff80083d7d28
// body: available
// range: 0xffffff80083d7d28-0xffffff80083d7e3b inclusive
// range: 0xffffff80083d7e40-0xffffff80083d7e6b inclusive
// range: 0xffffff80083d7e70-0xffffff80083d7eb3 inclusive
// range: 0xffffff80083d7eb8-0xffffff80083d7ed3 inclusive
// range: 0xffffff80083d7ed8-0xffffff80083d7f13 inclusive
// range: 0xffffff80083d7f18-0xffffff80083d7f33 inclusive
// range: 0xffffff80083d7f38-0xffffff80083d7f53 inclusive
// range: 0xffffff80083d7f58-0xffffff80083d7f63 inclusive
// range: 0xffffff80083d7f68-0xffffff80083d7fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083d7d28(long param_1,undefined **param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff80083da0b8(*(undefined4 *)(*(long *)(param_1 + 0x318) + 0x318));
  if (lVar4 == 0) {
    lVar6 = -0x13;
  }
  else {
    lVar1 = lVar4 + 0x738;
    FUN_ffffff8008683b40(lVar1);
    if (*(long *)(lVar4 + ((long)*(int *)(param_1 + 800) + 0x66) * 8) == 0) {
      lVar6 = -0x13;
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff80083da158(lVar4);
    }
    else {
      *(int *)(param_1 + 0x324) = *(int *)(param_1 + 0x324) + 1;
      FUN_ffffff8008683fb8(lVar1);
      if (param_2 == &PTR_DAT_ffffff8008a595e0) {
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                           *(undefined4 *)(param_1 + 0x338));
        lVar6 = (long)iVar3;
      }
      else if (param_2 == &PTR_s_sync_ffffff8008820677_9_ffffff8008a59600) {
        if (*(int *)(param_1 + 0x33c) == 3) {
          pcVar5 = s_dynamic_ffffff80087ba218;
        }
        else {
          pcVar5 = s_static_ffffff80087c58b0;
        }
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,pcVar5
                          );
        lVar6 = (long)iVar3;
      }
      else if (param_2 == (undefined **)0xffffff8008a59620) {
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                           param_1 + 0x364);
        lVar6 = (long)iVar3;
      }
      else if (param_2 == (undefined **)0xffffff8008a59640) {
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                           *(byte *)(param_1 + 0x410) >> 1 & 1);
        lVar6 = (long)iVar3;
      }
      else if (param_2 == (undefined **)0xffffff8008a59660) {
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                           *(undefined4 *)(param_1 + 0x358));
        lVar6 = (long)iVar3;
      }
      else if (param_2 == (undefined **)0xffffff8008a59680) {
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                           *(undefined4 *)(param_1 + 0x340));
        lVar6 = (long)iVar3;
      }
      else if (param_2 == &PTR_DAT_ffffff8008a596a0) {
        iVar3 = FUN_ffffff800827cc18
                          (param_3,s_3_total_used__lld__total_dark__l_ffffff80087a1651 + 0x2f,
                           *(undefined8 *)(param_1 + 0x350));
        lVar6 = (long)iVar3;
      }
      else {
        lVar6 = -0x16;
        if (param_2 == (undefined **)0xffffff8008a596c0) {
          iVar3 = FUN_ffffff800827cc18
                            (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                             *(byte *)(param_1 + 0x410) >> 2 & 1);
          lVar6 = (long)iVar3;
        }
      }
      FUN_ffffff8008683b40(lVar1);
      iVar3 = *(int *)(param_1 + 0x324) + -1;
      *(int *)(param_1 + 0x324) = iVar3;
      if (iVar3 < 0) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_vol_attribute_show_ffffff80086f3f50,0x75,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff80083da158(lVar4);
    }
  }
  return lVar6;
}

