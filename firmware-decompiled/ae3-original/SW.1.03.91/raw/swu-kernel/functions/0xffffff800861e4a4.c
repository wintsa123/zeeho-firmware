// 功能：功能未能确认；函数体调用了 FUN_ffffff800861d2b8、FUN_ffffff8008621d20。
// rea decompile_all
// name: FUN_ffffff800861e4a4
// address: 0xffffff800861e4a4
// body: available
// range: 0xffffff800861e4a4-0xffffff800861e4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800861e4a4
              (undefined8 param_1,undefined8 param_2,ulong *param_3,undefined4 *param_4,
              undefined4 *param_5,undefined1 param_6,undefined4 *param_7,undefined1 param_8,
              undefined4 *param_9,ulong *param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  undefined1 uStack_18;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  FUN_ffffff8008014090();
  uVar2 = *(undefined4 *)((long)param_5 + 3);
  uVar1 = *param_5;
  uVar3 = *(undefined4 *)((long)param_4 + 3);
  uStack_1b = (undefined1)uVar3;
  uStack_1a = (undefined2)((uint)uVar3 >> 8);
  uStack_18 = (undefined1)((uint)uVar3 >> 0x18);
  *param_10 = *param_3 ^
              CONCAT26(uStack_1a,
                       CONCAT15(uStack_1b,CONCAT41(CONCAT31((int3)*param_4,param_8),param_6)));
  param_10[1] = param_3[1] ^ CONCAT44(uVar2,CONCAT31((int3)uVar1,uStack_18));
  iVar5 = FUN_ffffff800861d2b8(param_1,param_2,param_10);
  if (iVar5 == 0) {
    uVar4 = *(uint *)((long)param_7 + 2);
    uStack_10 = (undefined2)*param_9;
    uStack_a = (undefined2)*param_7;
    uStack_e = (undefined2)*(undefined4 *)((long)param_9 + 2);
    uStack_c = (undefined2)((uint)*(undefined4 *)((long)param_9 + 2) >> 0x10);
    *param_10 = *param_10 ^ CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,uStack_10)));
    param_10[1] = param_10[1] ^ (ulong)uVar4;
    iVar5 = FUN_ffffff800861d2b8(param_1,param_2,param_10);
    if (iVar5 == 0) {
      return 0;
    }
  }
  FUN_ffffff8008621d20(s_Encrypt_data_error_ffffff80087ed038);
  return iVar5;
}

