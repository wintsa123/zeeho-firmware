// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00dd7ad8
// address: 0xdd7ad8
// body: available
// range: 0xdd7ad8-0xdd7cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd7ad8(long param_1,undefined8 *param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  size_t __n;
  long *__dest;
  long *plVar4;
  long lVar5;
  
  if (*(byte *)(param_1 + 0x10) < 0x18) {
    return;
  }
  uVar2 = *(uint *)(param_2 + 1);
  __dest = (long *)*param_2;
  lVar5 = (long)((ulong)uVar2 * 8) >> 5;
  plVar1 = __dest + uVar2;
  if (lVar5 == 0) {
LAB_00dd7c60:
    lVar5 = (long)plVar1 - (long)__dest >> 3;
    if (lVar5 == 2) {
LAB_00dd7bcc:
      if (param_1 == *__dest) goto LAB_00dd7b84;
      __dest = __dest + 1;
    }
    else {
      if (lVar5 == 3) {
        if (param_1 == *__dest) goto LAB_00dd7b84;
        __dest = __dest + 1;
        goto LAB_00dd7bcc;
      }
      if (lVar5 != 1) goto LAB_00dd7be8;
    }
    if (param_1 != *__dest) goto LAB_00dd7be8;
  }
  else if (param_1 != *__dest) {
    if (param_1 == __dest[1]) {
      __dest = __dest + 1;
    }
    else if (param_1 == __dest[2]) {
      __dest = __dest + 2;
    }
    else {
      plVar4 = __dest;
      if (param_1 != __dest[3]) {
        while( true ) {
          lVar5 = lVar5 + -1;
          __dest = plVar4 + 4;
          if (lVar5 == 0) break;
          if (param_1 == plVar4[4]) goto LAB_00dd7b84;
          if (param_1 == plVar4[5]) {
            __dest = plVar4 + 5;
            goto LAB_00dd7b84;
          }
          if (param_1 == plVar4[6]) {
            __dest = plVar4 + 6;
            goto LAB_00dd7b84;
          }
          if (param_1 == plVar4[7]) {
            __dest = plVar4 + 7;
            goto LAB_00dd7b84;
          }
          plVar4 = __dest;
        }
        goto LAB_00dd7c60;
      }
      __dest = __dest + 3;
    }
  }
LAB_00dd7b84:
  if (plVar1 != __dest) {
    __n = (long)plVar1 - (long)(__dest + 1);
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__dest + 1,__n);
      uVar2 = *(uint *)(param_2 + 1);
    }
    *(uint *)(param_2 + 1) = uVar2 - 1;
    return;
  }
LAB_00dd7be8:
  uVar2 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  if (uVar2 != 0) {
    lVar5 = 0;
    do {
      if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
        lVar3 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar3 = *(long *)(param_1 + -8);
      }
      if (0x17 < *(byte *)(*(long *)(lVar3 + lVar5) + 0x10)) {
        FUN_00dd7ad8(*(long *)(lVar3 + lVar5),param_2);
      }
      lVar5 = lVar5 + 0x18;
    } while (lVar5 != ((ulong)(uVar2 - 1) + 1) * 0x18);
  }
  return;
}

