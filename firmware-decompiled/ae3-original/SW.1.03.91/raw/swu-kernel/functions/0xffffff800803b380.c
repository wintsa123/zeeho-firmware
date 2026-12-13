// 功能：功能未能确认；可见将 param_1 写入 lVar2 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_ffffff800803b380
// address: 0xffffff800803b380
// body: available
// range: 0xffffff800803b380-0xffffff800803b4ab inclusive
// range: 0xffffff800803b4b0-0xffffff800803b4bb inclusive
// range: 0xffffff800803b4c0-0xffffff800803b4e3 inclusive
// range: 0xffffff800803b4e8-0xffffff800803b513 inclusive
// range: 0xffffff800803b518-0xffffff800803b51f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800803b380(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff8008273580(param_1 + 0x2f0,0,0,0x24000c0);
  if (iVar1 < 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_ffffff800803b320();
    if (lVar2 != 0) {
      *(long *)(lVar2 + 0x48) = param_1;
      *(int *)(lVar2 + 0x6c) = iVar1;
      if (*(int *)(param_1 + 4) < 0) {
        FUN_ffffff800827cb48
                  (auStack_10,0x10,s_u_d__d_ffffff80087886d8,*(undefined4 *)(param_1 + 0xc),iVar1);
      }
      else {
        if (**(int **)(param_1 + 800) < 0) {
          pcVar4 = s_PRE_FETCH_ffffff80087bf110 + 8;
        }
        else {
          pcVar4 = &DAT_ffffff800879ae00;
        }
        FUN_ffffff800827cb48
                  (auStack_10,0x10,s__d__d_s_ffffff80087886d0,*(int *)(param_1 + 4),iVar1,pcVar4);
      }
      uVar3 = FUN_ffffff8008042fb0
                        (FUN_ffffff800803ca78,lVar2,*(undefined4 *)(param_1 + 8),
                         s_kworker__s_ffffff80087886e0,auStack_10);
      *(ulong *)(lVar2 + 0x40) = uVar3;
      if (uVar3 < 0xfffffffffffff001) {
        FUN_ffffff800804dcd0(uVar3,(long)**(int **)(param_1 + 800));
        FUN_ffffff8008043e68(*(undefined8 *)(lVar2 + 0x40),*(long *)(param_1 + 800) + 8);
        FUN_ffffff8008039ba0(lVar2,param_1);
        FUN_ffffff8008683ba8(param_1);
        *(int *)(*(long *)(lVar2 + 0x48) + 0x30) = *(int *)(*(long *)(lVar2 + 0x48) + 0x30) + 1;
        FUN_ffffff8008038fa0(lVar2);
        FUN_ffffff8008050330(*(undefined8 *)(lVar2 + 0x40));
        FUN_ffffff8008684060(param_1);
        return lVar2;
      }
    }
    FUN_ffffff80082736a0(param_1 + 0x2f0,iVar1);
  }
  FUN_ffffff8008151e68(lVar2);
  return 0;
}

