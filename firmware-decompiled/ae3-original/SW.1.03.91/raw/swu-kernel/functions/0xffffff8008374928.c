// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_ffffff8008374928
// address: 0xffffff8008374928
// body: available
// range: 0xffffff8008374928-0xffffff8008374a9b inclusive
// range: 0xffffff8008374aa0-0xffffff8008374b03 inclusive
// range: 0xffffff8008374b08-0xffffff8008374b5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008374928(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = param_1[1];
  if (lVar5 == 0) {
    return -0x16;
  }
  if (*(long *)(lVar5 + 0x90) != 0) {
    FUN_ffffff8008274070(*(long *)(lVar5 + 0x90) + 0x18);
  }
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x98);
  if (lVar3 == 0) {
    iVar2 = -0xc;
  }
  else {
    FUN_ffffff800867b1f8(lVar3 + 0x40,0,0);
    param_1[0xe] = lVar3;
    *(undefined8 **)(lVar3 + 0x90) = param_1;
    uVar4 = *param_1;
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(*(long *)(lVar5 + 0x90) + 0xa0);
    iVar2 = FUN_ffffff8008274b68
                      (lVar3,&DAT_ffffff8008a48fc8,0,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                       uVar4);
    if (iVar2 == 0) {
      FUN_ffffff800867b878(lVar3 + 0x68,*(long *)(lVar5 + 0x90) + 0xd0);
      if ((*(byte *)(*(long *)(param_1[1] + 0x90) + 0x128) & 1) == 0) {
LAB_ffffff8008374a20:
        FUN_ffffff800838fef0(param_1[2],param_1);
        iVar2 = FUN_ffffff80083763c8(param_1,&PTR_PTR_ffffff8008a48ff0);
        if (iVar2 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b8720,s_bus_add_driver_ffffff80086eb3d0,*param_1);
        }
        iVar2 = FUN_ffffff80083765f8(param_1,*(undefined8 *)(lVar5 + 0x30));
        if (iVar2 != 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b8740,s_bus_add_driver_ffffff80086eb3d0,*param_1);
        }
        if (*(char *)(param_1 + 4) == '\0') {
          iVar2 = FUN_ffffff80083763c8
                            (param_1,&PTR_s_o_link_mode_ffffff800883879c_0x1c_ffffff8008a49010);
          if (iVar2 == 0) {
            iVar2 = FUN_ffffff80083763c8
                              (param_1,&PTR_s_import_dma_buf_fd_ffffff80088344bc_4_ffffff8008a49030)
            ;
            if (iVar2 == 0) {
              return 0;
            }
            FUN_ffffff8008376410(param_1,&PTR_s_o_link_mode_ffffff800883879c_0x1c_ffffff8008a49010);
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b8768,s_bus_add_driver_ffffff80086eb3d0,*param_1);
        }
        return 0;
      }
      cVar1 = FUN_ffffff8008375a90(param_1);
      if (cVar1 != '\0') {
        FUN_ffffff8008046d20(FUN_ffffff8008373ab0,param_1);
        goto LAB_ffffff8008374a20;
      }
      iVar2 = FUN_ffffff8008374f08(param_1);
      if (iVar2 == 0) goto LAB_ffffff8008374a20;
    }
    FUN_ffffff8008273d80(lVar3);
    param_1[0xe] = 0;
  }
  FUN_ffffff8008273d80(*(long *)(lVar5 + 0x90) + 0x18);
  return iVar2;
}

