// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48、FUN_ffffff800846b7b0。
// rea decompile_all
// name: FUN_ffffff800846ec48
// address: 0xffffff800846ec48
// body: available
// range: 0xffffff800846ec48-0xffffff800846eccb inclusive
// range: 0xffffff800846ecd0-0xffffff800846edbb inclusive
// range: 0xffffff800846edc0-0xffffff800846edcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800846ec48(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_4;
  
  FUN_ffffff8008014090();
  if ((param_1 == 0) || (puVar3 = *(undefined8 **)(param_1 + 0x230), puVar3 == (undefined8 *)0x0)) {
    lVar6 = -0x13;
  }
  else {
    iVar2 = FUN_ffffff800827cb48(param_2,param_3,s_of_N_sT_s_ffffff80087da788,*puVar3,puVar3[1]);
    lVar5 = (long)iVar2;
    lVar4 = FUN_ffffff800846b7b0
                      (*(undefined8 *)(param_1 + 0x230),s_compatible_ffffff80087c2c18,&local_4);
    lVar6 = lVar5;
    if (lVar4 != 0) {
      iVar1 = local_4 + -1;
      if ((-1 < iVar1) && (*(char *)(lVar4 + iVar1) == '\0')) {
        while( true ) {
          local_4 = iVar1;
          if ((local_4 == 0) || (*(char *)(lVar4 + (local_4 + -1)) != '\0')) break;
          iVar1 = local_4 + -1;
        }
      }
      if (local_4 != 0) {
        local_4 = local_4 + 1;
        lVar6 = local_4 + lVar5;
        if (lVar5 < param_3) {
          if (lVar6 < param_3) {
            FUN_ffffff8008270300(param_2 + lVar5 + 1,lVar4);
            if (lVar6 <= lVar5) {
              return lVar6;
            }
          }
          else {
            local_4 = ((int)param_3 + -1) - iVar2;
            FUN_ffffff8008270300(param_2 + lVar5 + 1,lVar4,(long)local_4);
            lVar6 = param_3;
          }
          do {
            while( true ) {
              if (*(char *)(param_2 + lVar5) != '\0') break;
              *(undefined1 *)(param_2 + lVar5) = 0x43;
LAB_ffffff800846ed4c:
              iVar2 = iVar2 + 1;
              lVar5 = (long)iVar2;
              if (lVar6 <= lVar5) goto LAB_ffffff800846ed84;
            }
            if (*(char *)(param_2 + lVar5) != ' ') goto LAB_ffffff800846ed4c;
            iVar2 = iVar2 + 1;
            *(undefined1 *)(param_2 + lVar5) = 0x5f;
            lVar5 = (long)iVar2;
          } while (lVar5 < lVar6);
LAB_ffffff800846ed84:
        }
      }
    }
  }
  return lVar6;
}

