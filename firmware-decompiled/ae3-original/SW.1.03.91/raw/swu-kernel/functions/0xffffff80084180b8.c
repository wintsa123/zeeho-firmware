// 功能：功能未能确认；函数体调用了 FUN_ffffff800846d378、FUN_ffffff800846bfd8。
// rea decompile_all
// name: FUN_ffffff80084180b8
// address: 0xffffff80084180b8
// body: available
// range: 0xffffff80084180b8-0xffffff800841820b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084180b8(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 local_58;
  long local_50;
  int local_48;
  int local_44;
  
  lVar4 = 0;
  FUN_ffffff8008014090();
  do {
    lVar4 = FUN_ffffff800846d378(lVar4,&DAT_ffffff8008790de8);
    cVar1 = FUN_ffffff800846bfd8();
    if (cVar1 != '\0') {
      iVar3 = 0;
      do {
        while (param_2 == -1) {
          local_50 = FUN_ffffff800846df30(lVar4,&DAT_ffffff8008790de8,iVar3);
          local_48 = 0;
          if (local_50 == param_1) {
LAB_ffffff8008418168:
            iVar3 = FUN_ffffff800846ca58(lVar4,s_dr_mode_ffffff80087cd918,&local_58);
            goto joined_r0xffffff80084181ec;
          }
LAB_ffffff800841812c:
          iVar3 = iVar3 + 1;
          if (local_50 == 0) goto LAB_ffffff80084181d4;
        }
        iVar2 = FUN_ffffff800846e0c0
                          (lVar4,&DAT_ffffff8008790de8,s__phy_cells_ffffff80087cd920,iVar3,&local_50
                          );
        if (iVar2 != 0) break;
        if (local_50 != param_1) goto LAB_ffffff800841812c;
        if ((local_48 == 0) || (local_44 == param_2)) goto LAB_ffffff8008418168;
        iVar3 = iVar3 + 1;
      } while (local_50 != 0);
    }
LAB_ffffff80084181d4:
    if (lVar4 == 0) {
      iVar3 = FUN_ffffff800846ca58(0,s_dr_mode_ffffff80087cd918,&local_58);
joined_r0xffffff80084181ec:
      if (iVar3 < 0) {
        return 0;
      }
      iVar3 = FUN_ffffff8008278bf8(&PTR_PTR_ffffff80086f6968,4,local_58);
      if (iVar3 < 0) {
        iVar3 = 0;
      }
      return iVar3;
    }
  } while( true );
}

