// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f23868
// address: 0xf23868
// body: available
// range: 0xf23868-0xf23b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f23868(long *param_1,long *param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar10 = *param_2;
  lVar9 = *(long *)param_2[-3];
  cVar2 = *(char *)(lVar9 + 8);
  cVar4 = cVar2;
  if (cVar2 == '\x10') {
    cVar4 = *(char *)(**(long **)(lVar9 + 0x10) + 8);
  }
  if (cVar4 != '\v') {
    lVar9 = *param_1;
    local_18[0] = "IntToPtr source must be an integral";
    goto LAB_00f239b0;
  }
  cVar4 = *(char *)(lVar10 + 8);
  if (cVar4 == '\x10') {
    lVar8 = **(long **)(lVar10 + 0x10);
    if (*(char *)(lVar8 + 8) != '\x0f') goto LAB_00f23a0c;
  }
  else {
    if (cVar4 != '\x0f') {
LAB_00f23a0c:
      lVar9 = *param_1;
      local_18[0] = "IntToPtr result must be a pointer";
      goto LAB_00f239b0;
    }
    lVar8 = lVar10;
  }
  uVar5 = (ulong)*(uint *)(param_1[7] + 0x188);
  uVar3 = *(uint *)(lVar8 + 8) >> 8;
  puVar6 = *(uint **)(param_1[7] + 0x180);
  lVar8 = (long)(uVar5 * 4) >> 4;
  puVar1 = puVar6 + uVar5;
  if (lVar8 == 0) {
LAB_00f23a3c:
    lVar8 = (long)puVar1 - (long)puVar6 >> 2;
    if (lVar8 == 2) {
LAB_00f23aac:
      if (uVar3 != *puVar6) {
        puVar6 = puVar6 + 1;
LAB_00f23a5c:
        if (uVar3 != *puVar6) goto LAB_00f23958;
      }
      goto LAB_00f23950;
    }
    if (lVar8 == 3) {
      if (uVar3 == *puVar6) goto LAB_00f23950;
      puVar6 = puVar6 + 1;
      goto LAB_00f23aac;
    }
    if (lVar8 == 1) goto LAB_00f23a5c;
  }
  else {
    if (uVar3 != *puVar6) {
      if (uVar3 == puVar6[1]) {
        puVar6 = puVar6 + 1;
      }
      else if (uVar3 == puVar6[2]) {
        puVar6 = puVar6 + 2;
      }
      else {
        puVar7 = puVar6;
        if (uVar3 != puVar6[3]) {
          while( true ) {
            lVar8 = lVar8 + -1;
            puVar6 = puVar7 + 4;
            if (lVar8 == 0) break;
            if (uVar3 == puVar7[4]) goto LAB_00f23950;
            if (uVar3 == puVar7[5]) {
              puVar6 = puVar7 + 5;
              goto LAB_00f23950;
            }
            if (uVar3 == puVar7[6]) {
              puVar6 = puVar7 + 6;
              goto LAB_00f23950;
            }
            if (uVar3 == puVar7[7]) {
              puVar6 = puVar7 + 7;
              goto LAB_00f23950;
            }
            puVar7 = puVar6;
          }
          goto LAB_00f23a3c;
        }
        puVar6 = puVar6 + 3;
      }
    }
LAB_00f23950:
    if (puVar1 != puVar6) {
      local_7 = 1;
      local_18[0] = "inttoptr not supported for non-integral pointers";
      local_8 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_18);
      return;
    }
  }
LAB_00f23958:
  if ((cVar4 == '\x10') == (cVar2 == '\x10')) {
    if ((cVar4 != '\x10') || (*(long *)(lVar9 + 0x20) == *(long *)(lVar10 + 0x20))) {
      FUN_00f201f8(param_1,param_2);
      return;
    }
    lVar9 = *param_1;
    local_18[0] = "IntToPtr Vector width mismatch";
  }
  else {
    lVar9 = *param_1;
    local_18[0] = "IntToPtr type mismatch";
  }
LAB_00f239b0:
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar9,param_1 + 9,local_18);
  if (*param_1 != 0) {
    FUN_00f1304c(param_1,param_2);
  }
  return;
}

