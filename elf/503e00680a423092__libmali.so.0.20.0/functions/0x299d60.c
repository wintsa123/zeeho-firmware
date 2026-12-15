// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00299d60
// address: 0x299d60
// body: available
// range: 0x299d60-0x299f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x299db8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x299ef8 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x299f28 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00299d60(long param_1,uint param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  if (param_2 == 0x8c87) {
    lVar9 = 3;
  }
  else if (param_2 < 0x8c88) {
    if (param_2 == 0x88bf) {
      lVar9 = 4;
    }
    else {
      lVar9 = 0;
      if (param_2 != 0x8c2f) goto LAB_00299da4;
    }
  }
  else if (param_2 == 0x8d6a) {
    lVar9 = 1;
  }
  else {
    if (param_2 == 0x8e28) {
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
    lVar9 = 2;
    if (param_2 != 0x8c88) {
LAB_00299da4:
      FUN_002b8d80(param_1,1,0x35);
      return;
    }
  }
  lVar2 = param_1 + lVar9 * 8;
  if (*(long *)(lVar2 + 0x10318) == 0) {
    FUN_002b8d80(param_1,3,0x96);
    return;
  }
  cVar6 = FUN_0029bbc0(param_1);
  if (cVar6 == '\0') {
    FUN_002b8d80(param_1,6,1);
  }
  if ((int)lVar9 - 4U < 2) {
    *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xfffffdff;
  }
  lVar8 = *(long *)(lVar2 + 0x10318);
  if (lVar8 != 0) {
    piVar1 = (int *)(lVar8 + 0x10);
    do {
      iVar4 = *piVar1;
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar8 + 8))(lVar8 + 8);
    }
  }
  *(undefined8 *)(lVar2 + 0x10318) = 0;
  uVar3 = *(uint *)(param_1 + 0x10a58) & (1 << lVar9 ^ 0xffffffffU);
  *(uint *)(param_1 + 0x10a58) = uVar3;
  if ((uVar3 & 3) == 0) {
    uVar7 = *(uint *)(param_1 + 0x5a8) & 0xfffffffe;
    *(uint *)(param_1 + 0x5a8) = uVar7;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x5a8) | 1;
    *(uint *)(param_1 + 0x5a8) = uVar7;
  }
  if ((uVar3 >> 2 & 1) == 0) {
    uVar7 = uVar7 & 0xfffffff7;
    *(uint *)(param_1 + 0x5a8) = uVar7;
  }
  else {
    uVar7 = uVar7 | 8;
    *(uint *)(param_1 + 0x5a8) = uVar7;
  }
  if ((uVar3 >> 3 & 1) == 0) {
    *(uint *)(param_1 + 0x5a8) = uVar7 & 0xffffffef;
    return;
  }
  *(uint *)(param_1 + 0x5a8) = uVar7 | 0x10;
  return;
}

