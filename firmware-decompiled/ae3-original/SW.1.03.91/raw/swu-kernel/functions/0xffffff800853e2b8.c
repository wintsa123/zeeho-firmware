// 功能：功能未能确认；函数体调用了 FUN_ffffff80084c3ca0、FUN_ffffff80084cc840。
// rea decompile_all
// name: FUN_ffffff800853e2b8
// address: 0xffffff800853e2b8
// body: available
// range: 0xffffff800853e2b8-0xffffff800853e373 inclusive
// range: 0xffffff800853e378-0xffffff800853e38b inclusive
// range: 0xffffff800853e390-0xffffff800853e41f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800853e2b8(long param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  uVar5 = param_2 + 3U & 0xfffffffc;
  if (DAT_ffffff80089c2bc4 != 0) {
    lVar3 = *(long *)(param_1 + 0x28);
    if ((*(long *)(lVar3 + 0xd0) == 0) || (*(int *)(param_1 + 0xd8) < 0x1001))
    goto LAB_ffffff800853e2f8;
    FUN_ffffff80084c3ca0(param_1,*(int *)(param_1 + 0xd8) + -1);
  }
  lVar3 = *(long *)(param_1 + 0x28);
LAB_ffffff800853e2f8:
  lVar3 = FUN_ffffff80084cc840(uVar5 + *(int *)(lVar3 + 0x100),param_3,1,0xffffffff);
  if (lVar3 == 0) {
    (**(code **)(*(long *)(param_1 + 0x28) + 200))(param_1);
    if ((*(byte *)(param_1 + 0x148) >> 4 & 1) == 0) {
      uVar5 = *(int *)(param_1 + 0x14c) >> 1;
      if ((int)*(uint *)(param_1 + 0x128) < (int)uVar5) {
        uVar5 = *(uint *)(param_1 + 0x128);
      }
      if (uVar5 < 0x1200) {
        uVar5 = 0x1200;
      }
      *(uint *)(param_1 + 0x128) = uVar5;
    }
  }
  else {
    if (param_4 == '\0') {
      lVar4 = *(long *)(param_1 + 0x28);
      if ((*(long *)(lVar4 + 0xd0) != 0) && (*(int *)(param_1 + 0xd8) < *(int *)(lVar3 + 0xd0))) {
        iVar2 = FUN_ffffff80084c4450(param_1,*(int *)(lVar3 + 0xd0),0);
        if (iVar2 == 0) {
          FUN_ffffff80084c9e18(lVar3);
          return 0;
        }
        lVar4 = *(long *)(param_1 + 0x28);
      }
    }
    else {
      FUN_ffffff800854f4d0(param_1,*(undefined4 *)(lVar3 + 0xd0));
      lVar4 = *(long *)(param_1 + 0x28);
    }
    iVar1 = *(int *)(lVar4 + 0x100);
    iVar2 = iVar1 + *(int *)(lVar3 + 0xb8);
    *(int *)(lVar3 + 0xb8) = iVar2;
    *(uint *)(lVar3 + 0xa4) = (*(int *)(lVar3 + 0xbc) - iVar2) - uVar5;
    *(long *)(lVar3 + 200) = *(long *)(lVar3 + 200) + (long)iVar1;
  }
  return lVar3;
}

