// 功能：功能未能确认；检查 *puVar2 与掩码 0x400000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008000c48
// address: 0xffffff8008000c48
// body: available
// range: 0xffffff8008000c48-0xffffff8008000cf3 inclusive
// range: 0xffffff8008000cf8-0xffffff8008000d23 inclusive
// range: 0xffffff8008000d28-0xffffff8008000d83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008000c48(undefined8 param_1,undefined4 param_2,long param_3)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined8 local_70;
  
  puVar2 = (ulong *)sp_el0;
  if ((*(ulong *)(param_3 + 0x108) & 0xf) == 0) {
    uVar1 = 0x100000000;
    if ((*puVar2 & 0x400000) == 0) {
      uVar1 = 0x8000000000;
    }
    if ((uVar1 < *(ulong *)(param_3 + 0x100)) && (((uint)_DAT_ffffff8008a9f4a8 >> 0x11 & 1) != 0)) {
      lVar3 = tpidr_el1;
      if (*(code **)(&DAT_ffffff8008978008 + lVar3) != (code *)0x0) {
        (**(code **)(&DAT_ffffff8008978008 + lVar3))();
      }
    }
    uVar1 = daif;
    daif = uVar1 & 0xffffffffffffff7f;
  }
  if (((_DAT_ffffff8008a9f0f0 != 0) && (iVar4 = FUN_ffffff800802f378(puVar2,7), iVar4 != 0)) &&
     (iVar4 = FUN_ffffff8008277110(&DAT_ffffff80089c81b0,s_do_sp_pc_abort_ffffff8008698610),
     iVar4 != 0)) {
    uVar1 = puVar2[0x81];
    uVar5 = FUN_ffffff800800afc0(param_2);
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008785660,puVar2 + 0xb9,(int)uVar1,uVar5,*(undefined8 *)(param_3 + 0x100)
               ,*(undefined8 *)(param_3 + 0xf8));
  }
  local_80 = 7;
  uStack_7c = 0;
  local_78 = 0x30001;
  local_70 = param_1;
  FUN_ffffff800800ab28
            (s_Oops___SP_PC_alignment_exception_ffffff8008785688,param_3,&local_80,param_2);
  return;
}

