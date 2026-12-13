// 功能：功能未能确认；检查 _DAT_ffffff8008ad4b08 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800846a978
// address: 0xffffff800846a978
// body: available
// range: 0xffffff800846a978-0xffffff800846aaab inclusive
// range: 0xffffff800846aab0-0xffffff800846ab0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800846a978(int param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  uint local_4;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ad4ad0 == 0) {
    iVar6 = -0x5f;
  }
  else {
    lVar3 = FUN_ffffff800846d9a8(param_1,0);
    if (lVar3 != 0) {
      uVar7 = 0;
      while( true ) {
        iVar6 = (int)uVar7;
        lVar4 = FUN_ffffff800846df30(lVar3,s_cpu_idle_states_ffffff80087d9a80,uVar7);
        if (lVar4 == 0) break;
        uVar7 = (ulong)(iVar6 + 1);
      }
      if (iVar6 != 0) {
        lVar4 = FUN_ffffff8008150d68(-(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2,0x24080c0);
        if (lVar4 == 0) {
          return -0xc;
        }
        if (0 < iVar6) {
          uVar7 = 0;
          do {
            lVar5 = FUN_ffffff800846df30
                              (lVar3,s_cpu_idle_states_ffffff80087d9a80,uVar7 & 0xffffffff);
            iVar2 = FUN_ffffff800846bb20
                              (lVar5,s_arm_psci_suspend_param_ffffff80087d9fb8,&local_4,1,0);
            if (iVar2 < 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087d9ff8,*(undefined8 *)(lVar5 + 0x18));
LAB_ffffff800846aa9c:
              FUN_ffffff8008151e68(lVar4);
              return iVar2;
            }
            uVar1 = 0xfcfe0000;
            if ((_DAT_ffffff8008ad4b08 & 2) != 0) {
              uVar1 = 0xb0000000;
            }
            if ((uVar1 & local_4) != 0) {
              iVar2 = -0x16;
              FUN_ffffff80080fcfec(&DAT_ffffff80087d9fd0);
              goto LAB_ffffff800846aa9c;
            }
            *(uint *)(lVar4 + uVar7 * 4) = local_4;
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < iVar6);
        }
        *(long *)(&DAT_ffffff8008978020 + (&DAT_ffffff80089be8c8)[param_1]) = lVar4;
        return 0;
      }
    }
    iVar6 = -0x13;
  }
  return iVar6;
}

