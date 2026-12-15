// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f41778
// address: 0xf41778
// body: available
// range: 0xf41778-0xf41987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f41778(long param_1,undefined4 *param_2)

{
  void *__s1;
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  void *local_40;
  size_t local_38;
  char *local_30;
  void **local_28;
  undefined1 local_20;
  undefined1 local_1f;
  char **local_18;
  char *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  piVar3 = (int *)FUN_00f50040(*(undefined8 *)(param_1 + 8));
  if (*piVar3 == 2) {
    local_38 = *(size_t *)(piVar3 + 4);
    local_40 = *(void **)(piVar3 + 2);
    if (local_38 == 8) goto LAB_00f4189c;
LAB_00f417dc:
    __s1 = local_40;
    if (local_38 == 7) {
      iVar2 = memcmp(local_40,"discard",7);
      uVar4 = 2;
      if (iVar2 != 0) {
LAB_00f418f4:
        iVar2 = memcmp(__s1,"largest",7);
        if (iVar2 != 0) goto LAB_00f4180c;
        uVar4 = 6;
      }
    }
    else {
      if (local_38 != 9) {
        if (local_38 == 0xd) {
          iVar2 = memcmp(local_40,"same_contents",0xd);
          uVar4 = 4;
        }
        else {
          if (local_38 != 0xb) {
            if (local_38 != 7) {
              if ((local_38 != 6) || (iVar2 = memcmp(local_40,"newest",6), iVar2 != 0))
              goto LAB_00f4180c;
              *param_2 = 7;
              goto LAB_00f418b8;
            }
            goto LAB_00f418f4;
          }
          iVar2 = memcmp(local_40,"associative",0xb);
          uVar4 = 5;
        }
        goto joined_r0x00f418b0;
      }
      iVar2 = memcmp(local_40,"same_size",9);
      if (iVar2 != 0) goto LAB_00f4180c;
      uVar4 = 3;
    }
  }
  else {
    uVar6 = *(ulong *)(piVar3 + 4);
    if (uVar6 == 0) {
      lVar7 = 0;
LAB_00f4187c:
      uVar5 = uVar6 - 1;
    }
    else {
      lVar7 = 1;
      uVar5 = 1;
      if (1 < uVar6 - 1) goto LAB_00f4187c;
    }
    if (uVar6 < uVar5) {
      uVar5 = uVar6;
    }
    local_38 = uVar5 - lVar7;
    local_40 = (void *)(*(long *)(piVar3 + 2) + lVar7);
    if (local_38 != 8) goto LAB_00f417dc;
LAB_00f4189c:
    iVar2 = memcmp(local_40,"one_only",local_38);
    uVar4 = 1;
joined_r0x00f418b0:
    if (iVar2 != 0) {
LAB_00f4180c:
      *param_2 = 0;
      local_30 = "unrecognized COMDAT type \'";
      local_1f = 5;
      local_18 = &local_30;
      local_28 = &local_40;
      local_10 = "\'";
      local_20 = 3;
      local_7 = 3;
      local_8 = 2;
      uVar1 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_18,0,0);
      return uVar1;
    }
  }
  *param_2 = uVar4;
LAB_00f418b8:
  (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  return 0;
}

