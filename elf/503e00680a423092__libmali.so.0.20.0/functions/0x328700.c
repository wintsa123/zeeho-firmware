// 功能：功能未能确认；可见将 0x4e 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00328700
// address: 0x328700
// body: available
// range: 0x328700-0x3288eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00328700(undefined8 *param_1,long param_2,char param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  
  iVar3 = FUN_00323f60(param_1,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_00349c20(param_1);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_003345c0(param_2);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar8 = 0;
  if (param_3 != '\0') {
    uVar8 = 0x10;
  }
  if (*(long *)(param_2 + 0x70) == 0) goto LAB_00328834;
  lVar5 = FUN_003337a0(param_2,param_2 + 0x70);
  if (lVar5 == 0) {
    return 2;
  }
  *(undefined4 *)(lVar5 + 8) = 0x4e;
  if ((*(int *)((long)param_1 + 0x2da44) == 0) ||
     (iVar3 = *(int *)((long)param_1 + 0x2da44) + -1, iVar3 < 0)) {
LAB_00328808:
    if ((param_1[0x5b3b] != 0) && (*(int *)(param_1 + 0x5b3d) == 0)) {
      iVar4 = 0;
LAB_00328860:
      lVar7 = FUN_0033fd20(*param_1,0);
      lVar6 = FUN_0033fd80(*param_1,0);
      if ((lVar6 == 0) || (lVar7 == 0)) {
        return 2;
      }
      (*(code *)param_1[0x5b3b])(param_1[0x5b3e],lVar7,lVar6,param_1[0x5b3c]);
      goto joined_r0x003288bc;
    }
  }
  else {
    iVar4 = 0;
    bVar2 = false;
    lVar7 = (long)iVar3 * 0x28;
    do {
      while( true ) {
        iVar3 = iVar3 + -1;
        lVar6 = param_1[0x5b47] + lVar7;
        uVar1 = *(uint *)(param_1[0x5b47] + lVar7);
        lVar7 = lVar7 + -0x28;
        if (((uVar1 & 1) != 0) && (bVar2 = true, (uVar1 >> 1 & 1) == 0)) break;
        if (iVar3 == -1) goto LAB_003287f4;
      }
      iVar4 = FUN_003253a0(param_1,lVar5,*(undefined8 *)(lVar6 + 0x10),0,0);
    } while (iVar3 != -1);
LAB_003287f4:
    if (iVar4 == 0) {
      if (bVar2) {
        *(uint *)(lVar5 + 8) = *(uint *)(lVar5 + 8) | 0x80;
      }
      goto LAB_00328808;
    }
    if (param_1[0x5b3b] == 0) {
      return iVar4;
    }
    if (*(int *)(param_1 + 0x5b3d) == 0) goto LAB_00328860;
joined_r0x003288bc:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  iVar3 = FUN_0033fe60(*param_1,0,lVar5,0,uVar8);
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_00328834:
  FUN_00333840(param_1 + 0x1339);
  return 0;
}

