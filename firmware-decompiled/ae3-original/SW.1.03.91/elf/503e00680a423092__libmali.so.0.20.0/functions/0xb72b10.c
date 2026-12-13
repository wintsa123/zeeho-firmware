// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00b72b10
// address: 0xb72b10
// body: available
// range: 0xb72b10-0xb72d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b72b10(undefined8 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  char local_59;
  long local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  local_50 = local_40;
  local_48 = 0;
  local_44 = 8;
  FUN_00b7283c(param_2,&local_50,&local_59);
  if (local_59 == '\0') goto LAB_00b72b54;
  lVar4 = *(long *)(param_2 + 8);
  if (lVar4 == *(long *)(param_2 + 0x38) + 0x140) goto LAB_00b72b54;
  plVar7 = local_50 + local_48;
  lVar5 = (long)((ulong)local_48 * 8) >> 5;
  plVar3 = local_50;
  local_58 = lVar4;
  if (lVar5 == 0) {
LAB_00b72c40:
    lVar5 = (long)plVar7 - (long)plVar3 >> 3;
    if (lVar5 == 2) {
LAB_00b72ce8:
      if (*plVar3 != lVar4) {
        plVar3 = plVar3 + 1;
LAB_00b72c60:
        if (*plVar3 != lVar4) goto LAB_00b72c6c;
      }
      goto LAB_00b72cac;
    }
    if (lVar5 == 3) {
      if (*plVar3 == lVar4) goto LAB_00b72cac;
      plVar3 = plVar3 + 1;
      goto LAB_00b72ce8;
    }
    if (lVar5 == 1) goto LAB_00b72c60;
  }
  else {
    if (((*local_50 != lVar4) && (plVar3 = local_50 + 1, local_50[1] != lVar4)) &&
       (plVar3 = local_50 + 2, local_50[2] != lVar4)) {
      plVar3 = local_50 + 3;
      plVar6 = local_50;
      if (local_50[3] != lVar4) {
        while( true ) {
          lVar5 = lVar5 + -1;
          plVar3 = plVar6 + 4;
          if (lVar5 == 0) break;
          if (plVar6[4] == lVar4) goto LAB_00b72cac;
          if (plVar6[5] == lVar4) {
            plVar3 = plVar6 + 5;
            goto LAB_00b72cac;
          }
          if (plVar6[6] == lVar4) {
            plVar3 = plVar6 + 6;
            goto LAB_00b72cac;
          }
          if (plVar6[7] == lVar4) {
            plVar3 = plVar6 + 7;
            goto LAB_00b72cac;
          }
          plVar6 = plVar3;
        }
        goto LAB_00b72c40;
      }
    }
LAB_00b72cac:
    if (plVar7 != plVar3) goto LAB_00b72b54;
  }
LAB_00b72c6c:
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,local_40,0,8);
    plVar7 = local_50 + local_48;
  }
  *plVar7 = local_58;
  local_48 = local_48 + 1;
LAB_00b72b54:
  plVar3 = local_50;
  bVar1 = false;
  __n = *(long *)(param_2 + 0x60) - (long)*(void **)(param_2 + 0x58);
  if (local_48 == (uint)((long)__n >> 3)) {
    iVar2 = memcmp(*(void **)(param_2 + 0x58),local_50,__n);
    bVar1 = iVar2 == 0;
  }
  if (plVar3 != local_40) {
    free(plVar3);
  }
  return bVar1;
}

