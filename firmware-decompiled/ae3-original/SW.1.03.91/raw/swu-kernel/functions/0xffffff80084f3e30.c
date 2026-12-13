// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 0x498 处的操作。
// rea decompile_all
// name: FUN_ffffff80084f3e30
// address: 0xffffff80084f3e30
// body: available
// range: 0xffffff80084f3e30-0xffffff80084f3fe3 inclusive
// range: 0xffffff80084f3fe8-0xffffff80084f3fef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084f3e30
               (undefined8 param_1,undefined8 param_2,undefined1 param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_5 + 0xf8) == 0) {
    if (*(code **)(param_4 + 0x78) == (code *)0x0) {
      uVar5 = 0;
      iVar1 = 1;
      goto LAB_ffffff80084f3e74;
    }
    iVar1 = (**(code **)(param_4 + 0x78))();
    uVar5 = iVar1 - 1;
    lVar3 = *(long *)(param_5 + 0x100);
    if (lVar3 != 0) goto LAB_ffffff80084f3e7c;
LAB_ffffff80084f3fbc:
    if (*(code **)(param_4 + 0x80) == (code *)0x0) {
      iVar2 = 1;
      goto joined_r0xffffff80084f3eb8;
    }
    iVar2 = (**(code **)(param_4 + 0x80))();
  }
  else {
    iVar1 = *(int *)(*(long *)(param_5 + 0xf8) + 4);
    uVar5 = iVar1 - 1;
LAB_ffffff80084f3e74:
    lVar3 = *(long *)(param_5 + 0x100);
    if (lVar3 == 0) goto LAB_ffffff80084f3fbc;
LAB_ffffff80084f3e7c:
    iVar2 = *(int *)(lVar3 + 4);
  }
  if (0xfff < uVar5) {
    return -0x16;
  }
  uVar5 = iVar2 - 1;
joined_r0xffffff80084f3eb8:
  if (0xfff < uVar5) {
    return -0x16;
  }
  lVar3 = FUN_ffffff80084e2970
                    (*(undefined4 *)(param_4 + 0x18),param_2,param_3,*(undefined8 *)(param_4 + 0x20)
                     ,iVar1,iVar2);
  if (lVar3 == 0) {
    return -0xc;
  }
  *(undefined8 *)(lVar3 + 0x498) = param_1;
  *(long *)(lVar3 + 0x790) = param_4;
  *(undefined2 *)(lVar3 + 0x48a) = 1;
  if (*(long *)(param_5 + 0x20) != 0) {
    *(undefined4 *)(lVar3 + 0x240) = *(undefined4 *)(*(long *)(param_5 + 0x20) + 4);
  }
  puVar4 = *(ushort **)(param_5 + 8);
  if (puVar4 != (ushort *)0x0) {
    FUN_ffffff8008270300(*(undefined8 *)(lVar3 + 0x318),puVar4 + 2,(long)(int)(*puVar4 - 4));
    *(undefined1 *)(lVar3 + 0x26e) = 3;
  }
  puVar4 = *(ushort **)(param_5 + 0x10);
  if (puVar4 != (ushort *)0x0) {
    FUN_ffffff8008270300(lVar3 + 0x358,puVar4 + 2,(long)(int)(*puVar4 - 4));
  }
  if (*(long *)(param_5 + 0x68) != 0) {
    *(ulong *)(lVar3 + 0x418) = (ulong)*(uint *)(*(long *)(param_5 + 0x68) + 4);
  }
  if (*(long *)(param_5 + 0x80) != 0) {
    FUN_ffffff80084f3d88(lVar3,*(undefined1 *)(*(long *)(param_5 + 0x80) + 4));
  }
  if (*(long *)(param_5 + 0x88) != 0) {
    *(undefined1 *)(lVar3 + 0x23d) = *(undefined1 *)(*(long *)(param_5 + 0x88) + 4);
  }
  if (*(long *)(param_5 + 0xd8) == 0) {
    return lVar3;
  }
  FUN_ffffff80084d9460(lVar3,*(undefined4 *)(*(long *)(param_5 + 0xd8) + 4));
  return lVar3;
}

