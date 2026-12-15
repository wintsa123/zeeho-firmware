// 功能：功能未能确认；根据 *(undefined4 *)(lVar5 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_003890fc
// address: 0x3890fc
// body: available
// range: 0x3890fc-0x3890ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003890fc(long param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar1 = (int)param_2[1];
  if (iVar1 != 0xcb) {
    if ((*(int *)(*(long *)(param_1 + 0xf0) + 4) != 1) ||
       (*(int *)(*(long *)(param_1 + 0xf0) + 8) != 5)) {
      return iVar1 - 0x46U < 2 || (iVar1 == 0x3a || iVar1 == 0);
    }
    lVar5 = *param_2;
    switch(*(undefined4 *)(lVar5 + 0x3c)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
      if (iVar1 == 0) {
        piVar4 = *(int **)(param_1 + 0xf8);
        if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
          return true;
        }
        bVar3 = FUN_0037c8c0(piVar4,*(undefined4 *)((long)param_2 + 0xc));
        return (bool)(bVar3 ^ 1);
      }
      break;
    case 6:
      iVar1 = *(int *)(lVar5 + 0x18);
      if (iVar1 != 0) {
        lVar9 = 0;
        iVar6 = 0;
        while( true ) {
          iStack_1c = *(int *)((long)param_2 + 0xc) + iVar6;
          lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + lVar9);
          if (*(int *)((long)param_2 + 0xc) == -1) {
            iStack_1c = -1;
          }
          iStack_18 = (int)param_2[2] + iVar6;
          if ((int)param_2[2] == -1) {
            iStack_18 = -1;
          }
          uStack_20 = *(undefined4 *)(lVar5 + 0x44);
          lStack_28 = lVar5;
          cVar2 = FUN_00389100(param_1,&lStack_28);
          if (cVar2 != '\0') {
            return true;
          }
          lVar9 = lVar9 + 8;
          iVar6 = iVar6 + *(int *)(lVar5 + 0x74);
          if (lVar9 == ((ulong)(iVar1 - 1) + 1) * 8) break;
          lVar5 = *param_2;
        }
      }
      break;
    case 8:
      lVar9 = *(long *)(lVar5 + 0x18);
      iVar1 = *(int *)(lVar5 + 0x20);
      iVar6 = *(int *)(lVar9 + 0x74);
      if (iVar1 != 0) {
        iVar7 = 0;
        iVar8 = 0;
        do {
          iStack_1c = *(int *)((long)param_2 + 0xc) + iVar7;
          if (*(int *)((long)param_2 + 0xc) == -1) {
            iStack_1c = -1;
          }
          iStack_18 = (int)param_2[2] + iVar7;
          if ((int)param_2[2] == -1) {
            iStack_18 = -1;
          }
          uStack_20 = *(undefined4 *)(lVar9 + 0x44);
          lStack_28 = lVar9;
          cVar2 = FUN_00389100(param_1,&lStack_28);
          if (cVar2 != '\0') {
            return true;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + iVar6;
        } while (iVar8 != iVar1);
      }
      break;
    case 10:
      iVar1 = *(int *)(lVar5 + 0x18);
      if (iVar1 != 0) {
        lVar9 = 0;
        iVar6 = 0;
        while( true ) {
          iStack_1c = *(int *)((long)param_2 + 0xc) + iVar6;
          lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + lVar9);
          if (*(int *)((long)param_2 + 0xc) == -1) {
            iStack_1c = -1;
          }
          iStack_18 = (int)param_2[2] + iVar6;
          if ((int)param_2[2] == -1) {
            iStack_18 = -1;
          }
          uStack_20 = *(undefined4 *)(lVar5 + 0x44);
          lStack_28 = lVar5;
          cVar2 = FUN_00389100(param_1,&lStack_28);
          if (cVar2 != '\0') {
            return true;
          }
          lVar9 = lVar9 + 8;
          iVar6 = iVar6 + *(int *)(lVar5 + 0x74);
          if (lVar9 == ((ulong)(iVar1 - 1) + 1) * 8) break;
          lVar5 = *param_2;
        }
      }
    }
  }
  return false;
}

