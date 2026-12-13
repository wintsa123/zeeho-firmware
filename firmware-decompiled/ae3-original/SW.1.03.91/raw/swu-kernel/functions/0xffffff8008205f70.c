// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff8008205f70
// address: 0xffffff8008205f70
// body: available
// range: 0xffffff8008205f70-0xffffff800820608b inclusive
// range: 0xffffff8008206090-0xffffff80082060d3 inclusive
// range: 0xffffff80082060d8-0xffffff800820610b inclusive
// range: 0xffffff8008206110-0xffffff8008206117 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008205f70(long param_1,int *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  uVar3 = param_2[1];
  if (1 < (uVar3 >> 0x1d) - 2) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_tnc_next_ent_ffffff80086b9880,0xad8,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar1 = param_1 + 1000;
  FUN_ffffff8008681820(lVar1);
  iVar4 = FUN_ffffff80082048a8(param_1,param_2,&local_8,&local_c);
  if (iVar4 < 0) {
LAB_ffffff80082060cc:
    lVar7 = (long)iVar4;
  }
  else {
    if (*(long *)(param_3 + 8) == 0) {
      if (iVar4 == 0) goto LAB_ffffff8008206008;
    }
    else {
      if (iVar4 != 0) {
        if ((*(byte *)(param_1 + 0xdc8) >> 2 & 1) == 0) {
          iVar4 = FUN_ffffff80082032a0(param_1,param_2,&local_8,&local_c,param_3);
        }
        else {
          iVar4 = FUN_ffffff8008203a98(param_1);
        }
        if (iVar4 < 0) goto LAB_ffffff80082060cc;
      }
LAB_ffffff8008206008:
      iVar4 = FUN_ffffff80082020e8(param_1,&local_8,&local_c);
      if (iVar4 != 0) goto LAB_ffffff80082060cc;
    }
    lVar2 = local_8 + (long)local_c * 0x20;
    lVar5 = FUN_ffffff8008150d68((long)*(int *)(lVar2 + 0x58),0x2400040);
    if (lVar5 == 0) {
      lVar7 = -0xc;
    }
    else {
      lVar6 = ((long)local_c + 2) * 0x20;
      lVar7 = -2;
      if ((*param_2 == *(int *)(local_8 + lVar6)) &&
         (uVar3 >> 0x1d == *(uint *)(lVar2 + 0x44) >> 0x1d)) {
        iVar4 = FUN_ffffff8008203710(param_1,local_8 + lVar6,lVar5);
        lVar7 = (long)iVar4;
        if (iVar4 == 0) {
          FUN_ffffff8008681908(lVar1);
          return lVar5;
        }
      }
      FUN_ffffff8008151e68(lVar5);
    }
  }
  FUN_ffffff8008681908(lVar1);
  return lVar7;
}

