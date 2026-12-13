// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_00ca1f00
// address: 0xca1f00
// body: available
// range: 0xca1f00-0xca2177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00ca1f00(long *param_1,long param_2,ulong param_3,char param_4,int param_5)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  lVar12 = ((ulong)((int)param_3 - 1) + 1) * 4;
  do {
    if (param_4 != '\0') {
      uVar8 = FUN_00f04d88(*param_1);
      if (0x20 < (uVar8 & 0xffffffff) * param_3) {
        return 0;
      }
      if (param_3 == 1) {
        return 0;
      }
    }
    bVar3 = *(byte *)(param_1 + 2);
    if (bVar3 < 0x11) goto LAB_00ca1fc0;
    if (bVar3 < 0x18) {
      return 0;
    }
    if (param_1[1] == 0) {
      return 0;
    }
    if (*(long *)(param_1[1] + 8) != 0 || param_5 == 0) {
      return 0;
    }
    uVar5 = 0;
    switch(bVar3) {
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x39:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x4c:
    case 0x4d:
      if ((*(char *)(*param_1 + 8) == '\x10') && (*(uint *)(*param_1 + 0x20) < param_3)) {
        return 0;
      }
      if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
        uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
        plVar9 = param_1 + uVar8 * -3;
      }
      else {
        plVar9 = (long *)param_1[-1];
        uVar8 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
      }
      plVar1 = plVar9 + uVar8 * 3;
      for (; plVar9 != plVar1; plVar9 = plVar9 + 3) {
        cVar6 = FUN_00ca1f00(*plVar9,param_2,param_3,param_4,param_5 + -1);
        if (cVar6 == '\0') {
          return 0;
        }
      }
LAB_00ca1fc0:
      uVar5 = 1;
switchD_00ca1fbc_caseD_36:
      return uVar5;
    default:
      goto switchD_00ca1fbc_caseD_36;
    case 0x55:
      bVar3 = *(byte *)((long)param_1 + 0x17) & 0x40;
      if (bVar3 == 0) {
        plVar9 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar9 = (long *)param_1[-1];
      }
      lVar10 = plVar9[6];
      if (*(char *)(lVar10 + 0x10) != '\r') {
        return 0;
      }
      uVar2 = *(uint *)(lVar10 + 0x20);
      if (uVar2 < 0x41) {
        iVar11 = *(int *)(lVar10 + 0x18);
      }
      else {
        iVar7 = FUN_00fd9f6c(lVar10 + 0x18);
        iVar11 = -1;
        if (uVar2 - iVar7 < 0x41) {
          iVar11 = **(int **)(lVar10 + 0x18);
        }
      }
      if ((int)param_3 != 0) {
        lVar10 = 0;
        bVar4 = false;
        do {
          while (*(int *)(param_2 + lVar10) == iVar11) {
            if (bVar4) {
              return 0;
            }
            lVar10 = lVar10 + 4;
            bVar4 = true;
            if (lVar10 == lVar12) goto LAB_00ca20b4;
          }
          lVar10 = lVar10 + 4;
        } while (lVar10 != lVar12);
      }
LAB_00ca20b4:
      if (bVar3 == 0) {
        param_1 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
      }
      else {
        param_1 = (long *)param_1[-1];
      }
      param_1 = (long *)*param_1;
      param_5 = param_5 + -1;
    }
  } while( true );
}

