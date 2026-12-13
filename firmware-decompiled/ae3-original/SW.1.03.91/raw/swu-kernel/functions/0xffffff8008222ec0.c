// 功能：功能未能确认；检查 uVar1 与掩码 0xfffffffd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008222ec0
// address: 0xffffff8008222ec0
// body: available
// range: 0xffffff8008222ec0-0xffffff8008222f73 inclusive
// range: 0xffffff8008222f78-0xffffff800822304f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008222ec0(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  
  FUN_ffffff8008014090();
  if (((DAT_ffffff8008abc780 & 1) != 0) || ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) & 1) != 0)
     ) {
    plVar2 = (undefined8 *)*param_2;
    for (plVar3 = *(long **)*param_2; param_2 != plVar3; plVar3 = (long *)*plVar3) {
      uVar1 = *(uint *)(plVar2 + 4);
      if ((uVar1 & 0xfffffffd) == 0) {
        if (uVar1 != 0) goto LAB_ffffff8008222f1c;
        if (((int)plVar3[4] == 0) && (*(int *)(plVar2 + 5) < (int)plVar3[5])) {
          FUN_ffffff80082239b8(param_1,s_smaller_inode_node_goes_first_ffffff80087a26f0);
          goto LAB_ffffff8008222fb8;
        }
      }
      else {
        if (uVar1 != 3) {
          FUN_ffffff80082239b8(param_1,s_bad_node_type__d_ffffff800879e700);
          FUN_ffffff800821f968(param_1,plVar2[6]);
          return 0xffffffea;
        }
LAB_ffffff8008222f1c:
        if ((int)plVar3[4] == 0) {
          FUN_ffffff80082239b8(param_1,s_non_inode_node_goes_before_inode_ffffff80087a26c8);
          goto LAB_ffffff8008222fb8;
        }
        if (*(uint *)(plVar3 + 2) <= *(uint *)(plVar2 + 2)) {
          if (*(uint *)(plVar3 + 2) < *(uint *)(plVar2 + 2)) {
            FUN_ffffff80082239b8(param_1,s_larger_inum__lu_goes_before_inum_ffffff80087a2658);
LAB_ffffff8008222fb8:
            FUN_ffffff8008223948(param_1,s_dumping_first_node_ffffff80087a2730);
            FUN_ffffff800821f968(param_1,plVar2[6]);
            FUN_ffffff8008223948(param_1,s_dumping_second_node_ffffff80087a2748);
            FUN_ffffff800821f968(param_1,plVar3[6]);
            return 0xffffffea;
          }
          if ((*(uint *)((long)plVar3 + 0x14) & 0x1fffffff) <
              (*(uint *)((long)plVar2 + 0x14) & 0x1fffffff)) {
            FUN_ffffff80082239b8(param_1,s_larger_hash__u_goes_before__u_ffffff80087a2710);
            goto LAB_ffffff8008222fb8;
          }
        }
      }
      plVar2 = plVar3;
    }
  }
  return 0;
}

