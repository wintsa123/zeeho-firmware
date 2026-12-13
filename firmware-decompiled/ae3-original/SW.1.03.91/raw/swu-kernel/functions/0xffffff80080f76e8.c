// 功能：功能未能确认；函数体调用了 FUN_ffffff80080e16a0、FUN_ffffff80080f02a8。
// rea decompile_all
// name: FUN_ffffff80080f76e8
// address: 0xffffff80080f76e8
// body: available
// range: 0xffffff80080f76e8-0xffffff80080f7833 inclusive
// range: 0xffffff80080f7838-0xffffff80080f7887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f76e8
               (undefined4 param_1,undefined8 param_2,ushort *param_3,uint param_4,
               undefined8 param_5,long *param_6,undefined4 param_7,long param_8)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 local_280;
  undefined8 *local_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_20;
  undefined8 uStack_18;
  ushort *local_10;
  ulong local_8;
  
  local_280 = 0;
  local_250 = 0x5080021;
  local_278 = &local_20;
  local_270 = 0;
  uStack_268 = 0;
  local_260 = 0;
  uStack_258 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_8 = (ulong)param_4;
  local_10 = param_3;
  FUN_ffffff80080e16a0(param_3,param_1);
  for (param_6 = (long *)*param_6;
      (param_6 != (long *)0x0 && (lVar2 = (long)(param_6 + -8), lVar2 != 0));
      param_6 = (long *)*param_6) {
    if (((*(uint *)(param_6 + 0x30) & 1) == 0) &&
       (((*(byte *)(param_6 + 0x17) >> 5 & 1) == 0 &&
        (iVar1 = FUN_ffffff80080f02a8(lVar2,&local_280), iVar1 != 0)))) {
      FUN_ffffff80080f74f8(lVar2,param_2,&local_280,param_5);
    }
  }
  if ((param_8 != 0) && (lVar2 = sp_el0, param_8 != lVar2)) {
    FUN_ffffff8008086b80();
    if (*(long *)(param_8 + 0x730) != 0) {
      plVar4 = (long *)(*(long *)(param_8 + 0x730) + 0x68);
      for (plVar3 = (long *)*plVar4; plVar3 != plVar4; plVar3 = (long *)*plVar3) {
        lVar2 = tpidr_el1;
        if ((((*(int *)((long)plVar3 + 0x26c) == *(int *)(&DAT_ffffff8008978018 + lVar2)) &&
             (*(int *)(plVar3 + 0x1a) == 2)) && (plVar3[0x1b] == (ulong)*param_3)) &&
           ((((*(uint *)(plVar3 + 0x38) & 1) == 0 && ((*(byte *)(plVar3 + 0x1f) >> 5 & 1) == 0)) &&
            (iVar1 = FUN_ffffff80080f02a8(plVar3,&local_280), iVar1 != 0)))) {
          FUN_ffffff80080f74f8(plVar3,param_2,&local_280,param_5);
        }
      }
    }
    FUN_ffffff8008086d88();
  }
  FUN_ffffff80080f76c0(param_7);
  return;
}

