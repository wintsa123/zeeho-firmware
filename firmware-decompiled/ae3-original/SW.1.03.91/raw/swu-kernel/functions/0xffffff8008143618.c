// 功能：功能未能确认；可见对 DataSynchronizationBarrier、TLBI_VALE1IS 的调用。
// rea decompile_all
// name: FUN_ffffff8008143618
// address: 0xffffff8008143618
// body: available
// range: 0xffffff8008143618-0xffffff80081436bf inclusive
// range: 0xffffff80081436c4-0xffffff8008143713 inclusive
// range: 0xffffff8008143720-0xffffff8008143733 inclusive
// range: 0xffffff8008143738-0xffffff8008143767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008143618(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  code *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long *local_8;
  
  FUN_ffffff8008014090();
  uStack_38 = 0;
  local_20 = 0;
  local_10 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_40 = FUN_ffffff80081432b8;
  local_18 = param_2;
  local_8 = param_1;
  FUN_ffffff8008142188(param_3,param_4,&local_40);
  if (((*(byte *)(param_1 + 4) & 1) == 0) && (uVar4 = param_1[3], uVar4 != 0)) {
    uVar5 = *(long *)(*param_1 + 0x2d0) << 0x30;
    if (uVar4 - param_1[2] < 0x400001) {
      uVar3 = uVar5 | (ulong)param_1[2] >> 0xc;
      uVar5 = uVar5 | uVar4 >> 0xc;
      DataSynchronizationBarrier(2,2,0);
      if (uVar3 < uVar5) {
        do {
          TLBI_VALE1IS(uVar3);
          if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
            TLBI_VALE1IS(uVar3 | 0x1000000000000);
          }
          uVar3 = uVar3 + 1;
        } while (uVar5 != uVar3);
      }
    }
    else {
      DataSynchronizationBarrier(2,2,0);
      TLBI_ASIDE1IS(uVar5);
      if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
        TLBI_ASIDE1IS(uVar5 | 0x1000000000000);
      }
    }
    DataSynchronizationBarrier(2,3,0);
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      param_1[2] = -1;
      param_1[3] = -1;
      return;
    }
    puVar2 = (ulong *)sp_el0;
    lVar1 = 0x100000000;
    if ((*puVar2 & 0x400000) == 0) {
      lVar1 = 0x8000000000;
    }
    param_1[2] = lVar1;
    param_1[3] = 0;
  }
  return;
}

