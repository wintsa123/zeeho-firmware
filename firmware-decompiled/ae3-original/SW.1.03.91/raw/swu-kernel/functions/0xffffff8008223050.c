// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008223050
// address: 0xffffff8008223050
// body: available
// range: 0xffffff8008223050-0xffffff80082230d3 inclusive
// range: 0xffffff80082230d8-0xffffff80082231b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008223050(long param_1,undefined4 param_2,long param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  if (*(int *)(*(long *)(param_1 + 0xe28) + 0x30) != 0) {
    return 0xffffffe2;
  }
  iVar2 = FUN_ffffff800821e860(param_1,param_2,1);
  if (iVar2 == 0) {
    uVar4 = FUN_ffffff80083dd140(*(undefined8 *)(param_1 + 0xad8),param_2,param_3,param_4,param_5);
  }
  else {
    uVar5 = FUN_ffffff800827e210();
    uVar3 = FUN_ffffff800827e210();
    uVar1 = 0;
    if (param_5 != 0) {
      uVar1 = uVar3 / param_5;
    }
    uVar3 = uVar3 - uVar1 * param_5;
    uVar1 = uVar3 + *(int *)(param_1 + 0x97c) & -*(int *)(param_1 + 0x97c);
    if (param_5 < uVar1) {
      uVar1 = param_5;
    }
    if ((uVar5 & 1) == 0) {
      FUN_ffffff8008223a40
                (param_1,s_filled_bytes__u__u_with__s_ffffff80087a27a8,uVar3,uVar1 - 1,
                 s_0xFFs_ffffff80087a27a0);
      FUN_ffffff8008270600(param_3 + (ulong)uVar3,0xff,uVar1 - uVar3);
    }
    else {
      FUN_ffffff8008223a40
                (param_1,s_filled_bytes__u__u_with__s_ffffff80087a27a8,uVar3,uVar1 - 1,
                 s_random_data_ffffff80087a27c8);
      FUN_ffffff800827e268(param_3 + (ulong)uVar3,uVar1 - uVar3);
    }
    FUN_ffffff8008223a40
              (param_1,s_actually_write__d_bytes_to_LEB___ffffff80087a2760,uVar1,param_2,param_4);
    uVar4 = FUN_ffffff80083dd140(*(undefined8 *)(param_1 + 0xad8),param_2,param_3,param_4,uVar1);
    if ((int)uVar4 == 0) {
      return 0xffffffe2;
    }
  }
  return uVar4;
}

