// 功能：功能未能确认；函数体调用了 FUN_ffffff800846df30、FUN_ffffff800826f480。
// rea decompile_all
// name: FUN_ffffff800838bc88
// address: 0xffffff800838bc88
// body: available
// range: 0xffffff800838bc88-0xffffff800838be1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800838bc88(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff800846df30
                    (*(undefined8 *)(param_1 + 0x230),s_operating_points_v2_ffffff80087b9f10,0);
  if (lVar2 == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    FUN_ffffff800826f480(*(undefined4 *)(param_1 + 0x244),param_2);
    lVar3 = FUN_ffffff800846b6f8(lVar2,s_opp_shared_ffffff80087b9f28,0);
    if (lVar3 != 0) {
      iVar1 = -1;
      while( true ) {
        iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1));
        if (DAT_ffffff80089bda00 <= iVar1) break;
        if (*(int *)(param_1 + 0x244) != iVar1) {
          lVar3 = FUN_ffffff80083786a0();
          if (lVar3 == 0) {
            FUN_ffffff8008371618
                      (param_1,s__s__failed_to_get_cpu_d_device_ffffff80087b9e10,
                       s_dev_pm_opp_of_get_sharing_cpus_ffffff80086ebb08,iVar1);
            return 0xffffffed;
          }
          lVar4 = FUN_ffffff800846df30
                            (*(undefined8 *)(lVar3 + 0x230),s_operating_points_v2_ffffff80087b9f10,0
                            );
          if (lVar4 == 0) {
            FUN_ffffff8008371618
                      (lVar3,s__s__Couldn_t_find_tcpu_dev_node__ffffff80087b9f38,
                       s_dev_pm_opp_of_get_sharing_cpus_ffffff80086ebb08);
            return 0xfffffffe;
          }
          if (lVar2 == lVar4) {
            FUN_ffffff800826f480(iVar1,param_2);
          }
        }
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

