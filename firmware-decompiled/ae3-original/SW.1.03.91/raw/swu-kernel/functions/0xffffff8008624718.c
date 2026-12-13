// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008624718
// address: 0xffffff8008624718
// body: available
// range: 0xffffff8008624718-0xffffff800862489b inclusive
// range: 0xffffff80086248a0-0xffffff80086248af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008624718
               (long param_1,undefined2 param_2,undefined4 param_3,undefined8 param_4,
               undefined1 param_5,undefined4 param_6)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_50;
  ulong *local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long lStack_28;
  undefined8 ****local_20;
  undefined8 ****ppppuStack_18;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_20 = &local_20;
  local_50 = 0;
  lVar3 = param_1 + 0xa60;
  uStack_38 = 0;
  puVar1 = (ulong *)sp_el0;
  local_40 = FUN_ffffff8008050418;
  local_c = 0;
  local_a = 0;
  local_30 = 0;
  local_10 = 0;
  local_8 = 0;
  local_48 = puVar1;
  lStack_28 = param_1;
  ppppuStack_18 = local_20;
  FUN_ffffff8008624640(&lStack_28,param_2,param_3,param_4,param_5);
  *(undefined4 *)(param_1 + 0xa78) = 1;
  FUN_ffffff800806d920(lVar3,&local_50);
  puVar1[3] = 1;
  DataMemoryBarrier(2,3);
  iVar2 = FUN_ffffff80086237d8(&lStack_28,0,FUN_ffffff80086238f0);
  if (iVar2 < 0) {
    FUN_ffffff800806da00(lVar3,&local_50);
    puVar1[3] = 0;
    DataMemoryBarrier(2,3);
    return (long)iVar2;
  }
  FUN_ffffff8008682bc0(param_6);
  FUN_ffffff800806da00(lVar3,&local_50);
  if ((*puVar1 & 1) != 0) {
    return -4;
  }
  if (*(int *)(param_1 + 0xa78) == 0) {
    iVar2 = FUN_ffffff8008621c10(*(undefined2 *)(param_1 + 0xa7c));
  }
  else {
    if (*(int *)(param_1 + 0xa78) != 2) {
      lVar3 = *(long *)(param_1 + 0xa80);
      lVar4 = -0x6e;
      *(undefined4 *)(param_1 + 0xa78) = 0;
      *(undefined4 *)(param_1 + 0xa7c) = 0;
      *(undefined8 *)(param_1 + 0xa80) = 0;
      goto LAB_ffffff8008624864;
    }
    iVar2 = *(int *)(param_1 + 0xa7c);
  }
  lVar3 = *(long *)(param_1 + 0xa80);
  *(undefined4 *)(param_1 + 0xa78) = 0;
  *(undefined4 *)(param_1 + 0xa7c) = 0;
  *(undefined8 *)(param_1 + 0xa80) = 0;
  if (-1 < -iVar2) {
    if (lVar3 == 0) {
      lVar3 = -0x3d;
    }
    return lVar3;
  }
  lVar4 = (long)-iVar2;
LAB_ffffff8008624864:
  FUN_ffffff80084c9b70(lVar3);
  return lVar4;
}

