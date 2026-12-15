// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f235c0
// address: 0xf235c0
// body: available
// range: 0xf235c0-0xf23867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f235c0(long *param_1,long *param_2)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  char cVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar11 = *param_2;
  lVar10 = *(long *)param_2[-3];
  cVar2 = *(char *)(lVar10 + 8);
  if (cVar2 == '\x10') {
    lVar9 = **(long **)(lVar10 + 0x10);
    if (*(char *)(lVar9 + 8) != '\x0f') goto LAB_00f23708;
  }
  else {
    if (cVar2 != '\x0f') {
LAB_00f23708:
      lVar10 = *param_1;
      local_18[0] = "PtrToInt source must be pointer";
      goto LAB_00f2371c;
    }
    lVar9 = lVar10;
  }
  uVar5 = (ulong)*(uint *)(param_1[7] + 0x188);
  uVar4 = *(uint *)(lVar9 + 8) >> 8;
  puVar7 = *(uint **)(param_1[7] + 0x180);
  lVar9 = (long)(uVar5 * 4) >> 4;
  puVar1 = puVar7 + uVar5;
  if (lVar9 == 0) {
LAB_00f23794:
    lVar9 = (long)puVar1 - (long)puVar7 >> 2;
    if (lVar9 == 2) {
LAB_00f2381c:
      if (uVar4 != *puVar7) {
        puVar7 = puVar7 + 1;
LAB_00f237b4:
        if (uVar4 != *puVar7) goto LAB_00f23698;
      }
      goto LAB_00f23690;
    }
    if (lVar9 == 3) {
      if (uVar4 == *puVar7) goto LAB_00f23690;
      puVar7 = puVar7 + 1;
      goto LAB_00f2381c;
    }
    if (lVar9 == 1) goto LAB_00f237b4;
  }
  else {
    if (uVar4 != *puVar7) {
      if (uVar4 == puVar7[1]) {
        puVar7 = puVar7 + 1;
      }
      else if (uVar4 == puVar7[2]) {
        puVar7 = puVar7 + 2;
      }
      else {
        puVar8 = puVar7;
        if (uVar4 != puVar7[3]) {
          while( true ) {
            lVar9 = lVar9 + -1;
            puVar7 = puVar8 + 4;
            if (lVar9 == 0) break;
            if (uVar4 == puVar8[4]) goto LAB_00f23690;
            if (uVar4 == puVar8[5]) {
              puVar7 = puVar8 + 5;
              goto LAB_00f23690;
            }
            if (uVar4 == puVar8[6]) {
              puVar7 = puVar8 + 6;
              goto LAB_00f23690;
            }
            if (uVar4 == puVar8[7]) {
              puVar7 = puVar8 + 7;
              goto LAB_00f23690;
            }
            puVar8 = puVar7;
          }
          goto LAB_00f23794;
        }
        puVar7 = puVar7 + 3;
      }
    }
LAB_00f23690:
    if (puVar1 != puVar7) {
      local_7 = 1;
      local_18[0] = "ptrtoint not supported for non-integral pointers";
      local_8 = 3;
      FUN_00f12934(*param_1,param_1 + 9,local_18);
      return;
    }
  }
LAB_00f23698:
  cVar3 = *(char *)(lVar11 + 8);
  cVar6 = cVar3;
  if (cVar3 == '\x10') {
    cVar6 = *(char *)(**(long **)(lVar11 + 0x10) + 8);
  }
  if (cVar6 == '\v') {
    if ((cVar3 == '\x10') == (cVar2 == '\x10')) {
      if ((cVar3 != '\x10') || (*(long *)(lVar10 + 0x20) == *(long *)(lVar11 + 0x20))) {
        FUN_00f201f8(param_1,param_2);
        return;
      }
      lVar10 = *param_1;
      local_18[0] = "PtrToInt Vector width mismatch";
    }
    else {
      lVar10 = *param_1;
      local_18[0] = "PtrToInt type mismatch";
    }
  }
  else {
    lVar10 = *param_1;
    local_18[0] = "PtrToInt result must be integral";
  }
LAB_00f2371c:
  local_7 = 1;
  local_8 = 3;
  FUN_00f12934(lVar10,param_1 + 9,local_18);
  if (*param_1 != 0) {
    FUN_00f1304c(param_1,param_2);
  }
  return;
}

