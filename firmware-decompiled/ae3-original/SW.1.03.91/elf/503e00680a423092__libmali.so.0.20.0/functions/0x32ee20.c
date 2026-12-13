// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0032ee20
// address: 0x32ee20
// body: available
// range: 0x32ee20-0x32f173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32f00c to 0x32dfa0 FUN_0032dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032ee20(long *param_1,uint *param_2)

{
  long *plVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  
  lVar12 = *param_1 + (ulong)*(uint *)(*param_1 + 0x5b0) * 8;
  *(ulong *)(lVar12 + 0x570) = *(long *)(lVar12 + 0x570) + (ulong)param_2[6];
  if (((param_2[2] <= *(uint *)((long)param_1 + 0xdc)) || (uVar10 = 3, param_2[2] == 0xffff)) &&
     ((param_2[3] <= *(uint *)(param_1 + 0x1c) || (uVar10 = 3, param_2[3] == 0xffff)))) {
    uVar10 = FUN_0032d4a0(param_1,param_2,1);
  }
  if ((param_1[0x8c] == 0) && (param_1[0x8f] == 0)) {
    uVar15 = 0;
    uVar13 = 0;
  }
  else {
    uVar13 = param_2[4];
    uVar15 = param_2[5];
  }
  FUN_00335260(param_1 + 0x19,uVar13);
  FUN_00335280(param_1 + 0x19,uVar15);
  if (uVar10 != 0) goto LAB_0032f0ac;
  uVar13 = *(uint *)((long)param_1 + 0x3ec);
  plVar1 = param_1 + 0x81;
  if (uVar13 == 0xffffffff) {
    uVar15 = *(int *)((long)param_1 + 0xdc) - 1;
    uVar13 = uVar15;
    if (*param_2 < uVar15) {
      uVar13 = *param_2;
    }
    *(uint *)((long)param_1 + 0x3ec) = uVar13;
    uVar9 = (int)param_1[0x1c] - 1;
    uVar13 = uVar9;
    if (param_2[1] < uVar9) {
      uVar13 = param_2[1];
    }
    *(uint *)(param_1 + 0x7e) = uVar13;
    uVar13 = uVar15;
    if (param_2[2] < uVar15) {
      uVar13 = param_2[2];
    }
    *(uint *)((long)param_1 + 0x3f4) = uVar13;
    uVar13 = uVar9;
    if (param_2[3] < uVar9) {
      uVar13 = param_2[3];
    }
    *(uint *)(param_1 + 0x7f) = uVar13;
  }
  else {
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    uVar15 = *param_2;
    if (uVar13 < *param_2) {
      uVar15 = uVar13;
    }
    *(uint *)((long)param_1 + 0x3ec) = uVar15;
    uVar9 = (int)param_1[0x1c] - 1;
    uVar15 = *(int *)((long)param_1 + 0xdc) - 1;
    uVar13 = *(uint *)(param_1 + 0x7e);
    if (param_2[1] < *(uint *)(param_1 + 0x7e)) {
      uVar13 = param_2[1];
    }
    uVar3 = uVar15;
    if (uVar5 < uVar15) {
      uVar3 = uVar5;
    }
    *(uint *)(param_1 + 0x7e) = uVar13;
    if (uVar3 < *(uint *)((long)param_1 + 0x3f4)) {
      uVar3 = *(uint *)((long)param_1 + 0x3f4);
    }
    uVar13 = uVar9;
    if (uVar6 < uVar9) {
      uVar13 = uVar6;
    }
    *(uint *)((long)param_1 + 0x3f4) = uVar3;
    if (uVar13 < *(uint *)(param_1 + 0x7f)) {
      uVar13 = *(uint *)(param_1 + 0x7f);
    }
    *(uint *)(param_1 + 0x7f) = uVar13;
  }
  if ((((*param_2 == 0) && (param_2[1] == 0)) && (uVar15 <= param_2[2])) &&
     ((uVar9 <= param_2[3] && ((int)param_1[0x5b3f] == 0)))) {
    FUN_0033d2a0(plVar1);
    FUN_0033d180(plVar1);
  }
  else {
    FUN_0033d2c0(plVar1);
  }
  FUN_0033cfa0(plVar1,*param_1 + 0x148,param_2);
  uVar11 = FUN_0033ee40(*param_1);
  if (uVar11 < (ulong)param_1[0x1338]) {
LAB_0032f09c:
    if (*(uint *)(param_1 + 0x1336) < *(uint *)((long)param_1 + 0x99b4)) {
LAB_0032f0ac:
      return (ulong)uVar10;
    }
  }
  else {
    if (((*(uint *)(param_1 + 0x86) ==
          ((*(uint *)(param_1 + 0x5b16) | *(uint *)(param_1 + 0x51f9) |
           *(uint *)((long)param_1 + 0x2d8b4)) & *(uint *)(param_1 + 0x86))) &&
        (*(char *)((long)param_1 + 0x2da34) == '\0')) &&
       (*(char *)((long)param_1 + 0x2da2f) == '\0')) {
      piVar14 = (int *)param_1[0x5b47];
      if (*(int *)((long)param_1 + 0x2da44) == 0) {
LAB_0032f094:
        FUN_0032a900(param_1);
        goto LAB_0032f09c;
      }
      if (*piVar14 == 0) {
        piVar2 = piVar14 + (ulong)(*(int *)((long)param_1 + 0x2da44) - 1) * 10 + 10;
        do {
          piVar14 = piVar14 + 10;
          if (piVar14 == piVar2) goto LAB_0032f094;
        } while (*piVar14 == 0);
      }
    }
    *(undefined4 *)(param_1 + 0x1336) = *(undefined4 *)((long)param_1 + 0x99b4);
  }
  if (param_1[0x1337] != 0) {
    FUN_00353ec0(1,param_1 + 0x1337);
    lVar12 = param_1[0x1337];
    if (lVar12 != 0) {
      piVar14 = (int *)(lVar12 + 0x28);
      do {
        iVar4 = *piVar14;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar8) {
          *piVar14 = iVar4 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar4 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lVar12 + 0x20))(lVar12 + 0x20);
      }
    }
    param_1[0x1337] = 0;
  }
  uVar11 = FUN_0032dfa0(param_1,param_1 + 0x1337,*(byte *)((long)param_1 + 0x2da34) ^ 1,0,0,0);
  return uVar11;
}

