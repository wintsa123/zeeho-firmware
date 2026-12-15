// 功能：功能未能确认；函数体调用了 FUN_006810b8、FUN_0067fa84。
// rea decompile_all
// name: FUN_006814f0
// address: 0x6814f0
// body: available
// range: 0x6814f0-0x6816cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006814f0(long param_1,long **param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long **pplVar11;
  long lVar12;
  long lVar13;
  long *local_20;
  uint local_18;
  int local_14;
  char local_10;
  undefined4 uStack_c;
  char local_8;
  
  local_18 = 0xffffffff;
  local_14 = 0x7fffffff;
  local_10 = 0;
  uStack_c = 0;
  local_8 = 0;
  lVar13 = **param_2;
  lVar12 = *param_3;
  local_20 = param_3;
  if (*(int *)((long)param_2 + 0xc) == 0x7fffffff) {
    uVar10 = FUN_006810b8(param_1,lVar13);
    *(undefined4 *)((long)param_2 + 0xc) = uVar10;
    uVar7 = FUN_0067fa84(param_1,lVar13);
    *(undefined1 *)(param_2 + 2) = uVar7;
  }
  iVar8 = FUN_006810b8(param_1,lVar12);
  local_14 = iVar8;
  cVar5 = FUN_0067fa84(param_1,lVar12);
  lVar1 = lVar13;
  if (*(int *)(lVar13 + 0x68) != 1) {
    lVar1 = 0;
  }
  local_10 = cVar5;
  cVar6 = FUN_006773c4(lVar1);
  *(char *)(param_2 + 3) = cVar6;
  lVar1 = lVar12;
  if (*(int *)(lVar12 + 0x68) != 1) {
    lVar1 = 0;
  }
  local_8 = FUN_006773c4(lVar1);
  pplVar11 = param_2;
  if (cVar6 == '\0') {
    if (local_8 == '\0') goto LAB_006815bc;
    if (*(int *)(*(long *)(param_1 + 0x90) + 0x110) != 0) goto LAB_006815e4;
  }
  else {
    if (local_8 == '\0') {
      if (*(int *)(*(long *)(param_1 + 0x90) + 0x110) != 0) {
        pplVar11 = &local_20;
      }
      goto LAB_006815e4;
    }
LAB_006815bc:
    iVar3 = *(int *)((long)param_2 + 0xc);
    if (iVar3 < 1) {
LAB_00681624:
      if (iVar8 == iVar3) {
        uVar9 = *(uint *)(param_2 + 1);
        if (uVar9 == 0xffffffff) {
          uVar9 = *(uint *)(*(long *)(param_1 + 0xe0) + (ulong)*(uint *)(lVar13 + 0x10) * 4);
          *(uint *)(param_2 + 1) = uVar9;
        }
        uVar4 = *(uint *)(lVar12 + 0x10);
        local_18 = *(uint *)(*(long *)(param_1 + 0xe0) + (ulong)uVar4 * 4);
        if (local_18 == uVar9) {
          if (*(int *)(*(long *)(param_1 + 0x90) + 0x110) == 0) {
            if (*(uint *)(lVar13 + 0x10) <= uVar4) goto LAB_006815e4;
          }
          else if (uVar4 <= *(uint *)(lVar13 + 0x10)) goto LAB_006815e4;
        }
        else if (local_18 < uVar9) goto LAB_006815e4;
      }
      else if (iVar3 <= iVar8) goto LAB_006815e4;
    }
    else if (0 < iVar8) {
      if (*(char *)(param_2 + 2) == cVar5) goto LAB_00681624;
      if (cVar5 == '\0') goto LAB_006815e4;
    }
  }
  pplVar11 = &local_20;
LAB_006815e4:
  plVar2 = pplVar11[1];
  *param_2 = *pplVar11;
  param_2[1] = plVar2;
  param_2[2] = pplVar11[2];
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(pplVar11 + 3);
  return;
}

