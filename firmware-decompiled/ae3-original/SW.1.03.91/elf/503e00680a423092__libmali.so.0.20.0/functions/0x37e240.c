// 功能：功能未能确认；函数体调用了 FUN_0037ccc0。
// rea decompile_all
// name: FUN_0037e240
// address: 0x37e240
// body: available
// range: 0x37e240-0x37e503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0037e240(long param_1,char *param_2,char param_3,int *param_4,int *param_5,long *param_6)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  cVar7 = *param_2;
  bVar3 = true;
  lVar9 = 0;
  if (cVar7 != '.' && cVar7 != '\0') {
    while (cVar7 != '[') {
      uVar10 = 0;
      do {
        uVar10 = (ulong)((int)uVar10 + 1);
        cVar7 = param_2[uVar10];
        if (cVar7 == '.' || cVar7 == '\0') break;
      } while (cVar7 != '[');
      if ((uVar10 == 0) ||
         (lVar9 = FUN_0037ccc0(param_1,param_2,uVar10,param_3,param_4,param_5), lVar9 == 0))
      goto LAB_0037e46c;
      if (bVar3) {
        if (param_5 != (int *)0x0) {
          *param_5 = 0;
        }
        if (param_6 != (long *)0x0) {
          *param_6 = lVar9;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = *(int *)(lVar9 + 0x78);
        }
      }
      if (((param_3 == '\0') && (*(int *)(lVar9 + 0x3c) == 10)) && (*(char *)(lVar9 + 0x30) == '\0')
         ) {
        param_1 = lVar9 + 0x18;
        cVar7 = *param_2;
        lVar9 = 0;
        pcVar5 = param_2;
      }
      else {
        cVar7 = param_2[uVar10];
        pcVar5 = param_2 + uVar10;
        if (cVar7 == '\0') {
          return lVar9;
        }
      }
      while (cVar7 == '[') {
        if (*(int *)(lVar9 + 0x3c) != 8) goto LAB_0037e46c;
        uVar8 = (uint)(byte)pcVar5[1];
        if (9 < (uVar8 - 0x30 & 0xff)) goto LAB_0037e46c;
        iVar11 = 0;
        uVar6 = 0;
        pcVar4 = pcVar5;
        while( true ) {
          iVar2 = uVar8 + uVar6 * 10;
          uVar8 = (uint)(byte)pcVar4[2];
          iVar11 = iVar11 + 1;
          uVar6 = iVar2 - 0x30;
          if (uVar8 == 0x5d) break;
          pcVar4 = pcVar4 + 1;
          if (9 < (uVar8 - 0x30 & 0xff)) goto LAB_0037e46c;
        }
        pcVar1 = pcVar4 + 3;
        if ((((pcVar1 == pcVar5 + 2) || ((iVar11 != 1 && (uVar6 == 0)))) ||
            ((uVar6 != 0 && (pcVar5[1] == 0x30)))) ||
           ((pcVar1 == (char *)0x0 || (*(uint *)(lVar9 + 0x20) <= uVar6)))) goto LAB_0037e46c;
        lVar9 = *(long *)(lVar9 + 0x18);
        if (param_4 != (int *)0x0) {
          *param_4 = *param_4 + uVar6 * *(int *)(lVar9 + 0x74);
        }
        if (param_5 != (int *)0x0) {
          *param_5 = *param_5 + uVar6 * *(int *)(lVar9 + 0x74);
        }
        pcVar5 = pcVar1;
        cVar7 = pcVar4[3];
      }
      param_2 = pcVar5;
      if (cVar7 == '.') {
        param_1 = thunk_FUN_00385528(lVar9);
        iVar11 = *(int *)(lVar9 + 0x3c);
        if (iVar11 == 8) {
          if (*(int *)(param_1 + 0x3c) != 10) goto LAB_0037e46c;
        }
        else {
          param_1 = lVar9;
          if ((iVar11 != 6) && (iVar11 != 10)) goto LAB_0037e46c;
        }
        param_1 = param_1 + 0x18;
        param_2 = pcVar5 + 1;
        cVar7 = pcVar5[1];
        lVar9 = 0;
      }
      bVar3 = false;
      if (cVar7 == '.' || cVar7 == '\0') break;
    }
  }
  if (cVar7 != '\0') {
LAB_0037e46c:
    lVar9 = 0;
  }
  return lVar9;
}

