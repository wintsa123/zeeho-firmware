// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_009897cc
// address: 0x9897cc
// body: available
// range: 0x9897cc-0x989ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009897cc(long param_1,undefined8 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  undefined4 uVar10;
  code *pcVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  long local_38;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar15 = *param_2;
  plVar14 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  auVar18 = FUN_00f0c9c8(uVar15);
  pcVar8 = auVar18._0_8_;
  if ((auVar18._8_8_ != 0) && (*pcVar8 == '\x01')) {
    auVar18._8_8_ = auVar18._8_8_ + -1;
    auVar18._0_8_ = pcVar8 + 1;
  }
  cVar2 = '\0';
  if (*(code **)(*plVar14 + 0x50) != (code *)&LAB_006d8d1c) {
    cVar2 = (**(code **)(*plVar14 + 0x50))(plVar14);
  }
  lVar12 = param_2[0xb];
  iVar4 = *(int *)(lVar12 + 0x2a8);
  if (iVar4 == 0x7fffffff) {
    local_38 = 0;
  }
  else {
    pcVar11 = *(code **)(**(long **)(*(long *)(*(long *)(param_1 + 8) + 0x90) + 0x10) + 0x30);
    if (pcVar11 == (code *)&LAB_005bb304) goto LAB_0098986c;
    plVar9 = (long *)(*pcVar11)();
    iVar4 = (**(code **)(*plVar9 + 0xb0))
                      (plVar9,*(undefined8 *)(*(long *)(param_1 + 8) + 0x90),iVar4,local_18);
    local_38 = (long)iVar4;
  }
  lVar16 = -1;
  uVar17 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x80);
  uVar5 = FUN_00f711f8(uVar17,auVar18._0_8_,auVar18._8_8_);
  plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  pcVar11 = *(code **)(*plVar9 + 0xf0);
  uVar17 = FUN_00f82444(local_38,uVar17);
  (*pcVar11)(plVar9,uVar5,uVar17);
  uVar5 = FUN_00f71264(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),auVar18._0_8_,auVar18._8_8_);
  (**(code **)(*plVar14 + 0x200))(plVar14,4,0,1,0);
  (**(code **)(*plVar14 + 0xb0))(plVar14,uVar5,0);
  FUN_00ec7548(uVar15);
  lVar6 = FUN_00f0cba0();
  if (*(char *)(lVar6 + 0x10) != '\0') {
    lVar6 = 0;
  }
  auVar18 = FUN_00f0c9c8(lVar6);
  if ((auVar18._8_8_ != 0x10) || (iVar4 = memcmp(auVar18._0_8_,"_except_handler4",0x10), iVar4 != 0)
     ) goto LAB_00989948;
  lVar6 = param_2[7];
  iVar4 = -2;
  if (*(int *)(lVar6 + 0x44) != -1) {
    if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) goto LAB_0098986c;
    plVar9 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
    iVar4 = (**(code **)(*plVar9 + 0xb0))(plVar9,param_2,*(undefined4 *)(lVar6 + 0x44),local_18);
  }
  if (*(int *)(lVar12 + 0x2b0) == 0x7fffffff) {
    lVar6 = 9999;
    if (cVar2 == '\0') goto LAB_00989ca0;
LAB_00989d74:
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "GSCookieOffset";
    lVar16 = *plVar14;
    if (*(code **)(lVar16 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar16 + 0x68))(plVar14,local_18);
      lVar16 = *plVar14;
    }
    (**(code **)(lVar16 + 0x1a8))(plVar14,(long)iVar4,4);
    local_7 = 1;
    local_18[0] = "GSCookieXOROffset";
    local_8 = 3;
    lVar16 = *plVar14;
    if (*(code **)(lVar16 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar16 + 0x68))(plVar14,local_18);
      lVar16 = *plVar14;
    }
    (**(code **)(lVar16 + 0x1a8))(plVar14,0,4);
    local_7 = 1;
    local_18[0] = "EHCookieOffset";
    local_8 = 3;
    lVar16 = *plVar14;
    if (*(code **)(lVar16 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar16 + 0x68))(plVar14,local_18);
      lVar16 = *plVar14;
    }
    (**(code **)(lVar16 + 0x1a8))(plVar14,lVar6,4);
    local_7 = 1;
    local_18[0] = "EHCookieXOROffset";
    local_8 = 3;
    lVar6 = *plVar14;
    if (*(code **)(lVar6 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar6 + 0x68))(plVar14,local_18);
      lVar6 = *plVar14;
    }
  }
  else {
    if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) {
LAB_0098986c:
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0x989878);
      (*pcVar11)();
    }
    plVar9 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
    iVar3 = (**(code **)(*plVar9 + 0xb0))(plVar9,param_2,*(undefined4 *)(lVar12 + 0x2b0),local_18);
    lVar6 = (long)iVar3;
    if (cVar2 != '\0') goto LAB_00989d74;
LAB_00989ca0:
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "GSCookieOffset";
    (**(code **)(*plVar14 + 0x1a8))(plVar14,(long)iVar4,4);
    (**(code **)(*plVar14 + 0x1a8))(plVar14,0,4);
    (**(code **)(*plVar14 + 0x1a8))(plVar14,lVar6,4);
    lVar6 = *plVar14;
  }
  lVar16 = -2;
  (**(code **)(lVar6 + 0x1a8))(plVar14,0,4);
LAB_00989948:
  piVar13 = *(int **)(lVar12 + 0x1c0);
  piVar1 = piVar13 + (ulong)*(uint *)(lVar12 + 0x1c8) * 6;
  if (piVar13 != piVar1) {
    do {
      if ((char)piVar13[1] == '\0') {
        lVar12 = FUN_00a23f90(*(ulong *)(piVar13 + 4) & 0xfffffffffffffff8);
      }
      else {
        lVar12 = FUN_00988230();
      }
      local_7 = 1;
      local_18[0] = "ToState";
      local_8 = 3;
      lVar6 = (long)*piVar13;
      if (*piVar13 == -1) {
        lVar6 = lVar16;
      }
      lVar7 = *plVar14;
      if ((cVar2 != '\0') && (*(code **)(lVar7 + 0x68) != (code *)&LAB_006d8d24)) {
        (**(code **)(lVar7 + 0x68))(plVar14,local_18,1);
        lVar7 = *plVar14;
      }
      (**(code **)(lVar7 + 0x1a8))(plVar14,lVar6,4);
      pcVar8 = "Null";
      if ((char)piVar13[1] == '\0') {
        pcVar8 = "FilterFunction";
      }
      local_8 = 1;
      local_7 = 1;
      if (*pcVar8 != '\0') {
        local_8 = 3;
        local_18[0] = pcVar8;
      }
      if ((cVar2 == '\0') || (*(code **)(*plVar14 + 0x68) == (code *)&LAB_006d8d24)) {
        if (*(long *)(piVar13 + 2) != 0) goto LAB_00989a1c;
LAB_00989b74:
        uVar15 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
      }
      else {
        (**(code **)(*plVar14 + 0x68))(plVar14,local_18,1);
        if (*(long *)(piVar13 + 2) == 0) goto LAB_00989b74;
LAB_00989a1c:
        lVar6 = FUN_009508b4(*(undefined8 *)(param_1 + 8));
        if (lVar6 == 0) {
          uVar15 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
        }
        else {
          uVar10 = 100;
          if (*(char *)(param_1 + 0x1b) == '\0') {
            uVar10 = 0;
          }
          uVar15 = FUN_00f827e8(lVar6,uVar10,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
        }
      }
      FUN_00f95854(plVar14,uVar15,4,0);
      if ((char)piVar13[1] == '\0') {
        pcVar8 = "ExceptionHandler";
      }
      else {
        pcVar8 = "FinallyFunclet";
      }
      local_8 = 1;
      local_7 = 1;
      if (*pcVar8 != '\0') {
        local_8 = 3;
        local_18[0] = pcVar8;
      }
      if ((cVar2 == '\0') || (*(code **)(*plVar14 + 0x68) == (code *)&LAB_006d8d24)) {
        if (lVar12 != 0) goto LAB_00989a90;
LAB_00989b18:
        uVar15 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
      }
      else {
        (**(code **)(*plVar14 + 0x68))(plVar14,local_18,1);
        if (lVar12 == 0) goto LAB_00989b18;
LAB_00989a90:
        uVar10 = 100;
        if (*(char *)(param_1 + 0x1b) == '\0') {
          uVar10 = 0;
        }
        uVar15 = FUN_00f827e8(lVar12,uVar10,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
      }
      piVar13 = piVar13 + 6;
      FUN_00f95854(plVar14,uVar15,4,0);
    } while (piVar13 != piVar1);
  }
  return;
}

