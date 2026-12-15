// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: std::__rotate_adaptive<unsigned_long*,unsigned_long*,long>
// address: 0xeec8cc
// body: available
// range: 0xeec8cc-0xeeca43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long* std::__rotate_adaptive<unsigned long*, unsigned long*, long>(unsigned long*,
   unsigned long*, unsigned long*, long, long, unsigned long*, long) */

ulong * std::__rotate_adaptive<unsigned_long*,unsigned_long*,long>
                  (ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                  ulong *param_6,long param_7)

{
  void *pvVar1;
  size_t sVar2;
  size_t sVar3;
  ulong *__dest;
  
  if ((param_5 < param_4) && (param_5 <= param_7)) {
    __dest = param_1;
    if (param_5 != 0) {
      sVar3 = (long)param_3 - (long)param_2;
      if ((long)sVar3 >> 3 == 0) {
        sVar2 = (long)param_2 - (long)param_1;
        if ((long)sVar2 >> 3 == 0) {
          __dest = (ulong *)((long)param_1 + sVar3);
        }
        else {
          __dest = (ulong *)((long)param_1 + sVar3);
          memmove((void *)((long)param_3 - sVar2),param_1,sVar2);
        }
      }
      else {
        pvVar1 = memmove(param_6,param_2,sVar3);
        sVar2 = (long)param_2 - (long)param_1;
        if ((long)sVar2 >> 3 != 0) {
          memmove((void *)((long)param_3 - sVar2),param_1,sVar2);
        }
        __dest = (ulong *)((long)param_1 + sVar3);
        memmove(param_1,pvVar1,sVar3);
      }
    }
  }
  else if (param_7 < param_4) {
    if ((param_2 != param_3) && (param_2 != param_1)) {
      FUN_00eebd28(param_1,param_2,param_3);
    }
    __dest = (ulong *)((long)param_1 + ((long)param_3 - (long)param_2));
  }
  else {
    __dest = param_3;
    if (param_4 != 0) {
      sVar3 = (long)param_2 - (long)param_1;
      if ((long)sVar3 >> 3 == 0) {
        if ((long)param_3 - (long)param_2 >> 3 == 0) {
          __dest = (ulong *)((long)param_3 - sVar3);
        }
        else {
          __dest = (ulong *)((long)param_3 - sVar3);
          memmove(param_1,param_2,(long)param_3 - (long)param_2);
        }
      }
      else {
        pvVar1 = memmove(param_6,param_1,sVar3);
        if ((long)param_3 - (long)param_2 >> 3 != 0) {
          memmove(param_1,param_2,(long)param_3 - (long)param_2);
        }
        __dest = (ulong *)((long)param_3 - sVar3);
        memmove(__dest,pvVar1,sVar3);
      }
    }
  }
  return __dest;
}

