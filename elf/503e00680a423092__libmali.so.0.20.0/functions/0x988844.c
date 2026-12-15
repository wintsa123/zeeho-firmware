// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00988844
// address: 0x988844
// body: available
// range: 0x988844-0x988b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00988844(long *param_1,long *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_4 [4];
  
  *(undefined1 *)((long)param_1 + 0x19) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((long)param_1 + 0x1a) = 0;
  lVar13 = param_2[0x33];
  lVar14 = param_2[0x34];
  bVar1 = *(byte *)((long)param_2 + 0x213);
  lVar11 = *param_2;
  cVar3 = FUN_0095094c(param_1[1]);
  uVar2 = 0;
  if (cVar3 != '\0') {
    uVar2 = *(undefined1 *)((long)param_2 + 0x15a);
  }
  lVar12 = 0;
  *(undefined1 *)((long)param_1 + 0x1a) = uVar2;
  lVar6 = FUN_0095077c(param_1[1]);
  iVar5 = *(int *)(lVar6 + 0x2f4);
  if ((*(ushort *)(lVar11 + 0x12) >> 3 & 1) == 0) {
LAB_009888b4:
    iVar4 = 0;
LAB_009888b8:
    if ((((lVar13 == lVar14) && (bVar1 == 0)) || (iVar5 == 0xff)) || (lVar12 == 0)) {
      lVar11 = param_1[1];
      *(undefined1 *)(param_1 + 3) = 0;
      *(undefined1 *)((long)param_1 + 0x19) = 0;
      lVar13 = *(long *)(lVar11 + 0x78);
      iVar5 = *(int *)(lVar13 + 0x15c);
      goto joined_r0x00988994;
    }
    *(undefined1 *)(param_1 + 3) = 1;
    iVar5 = *(int *)(lVar6 + 0x2f8);
  }
  else {
    FUN_00ec7548(lVar11);
    lVar12 = FUN_00f0cba0();
    if (*(char *)(lVar12 + 0x10) != '\0') {
      lVar12 = 0;
    }
    iVar4 = FUN_00d89610(lVar12);
    if (((*(ushort *)(lVar11 + 0x12) >> 3 & 1) == 0) || (iVar4 != 0)) goto LAB_009888b8;
    cVar3 = FUN_00e78644(lVar11 + 0x70,0x39);
    if ((cVar3 == '\0') &&
       ((cVar3 = FUN_00e78644(lVar11 + 0x70,0x1e), cVar3 != '\0' &&
        ((*(ushort *)(lVar11 + 0x12) >> 3 & 1) == 0)))) goto LAB_009888b4;
    *(undefined1 *)(param_1 + 3) = 1;
    iVar5 = *(int *)(lVar6 + 0x2f8);
  }
  lVar11 = param_1[1];
  *(bool *)((long)param_1 + 0x19) = iVar5 != 0xff;
  lVar13 = *(long *)(lVar11 + 0x78);
  iVar5 = *(int *)(lVar13 + 0x15c);
joined_r0x00988994:
  if (((iVar5 == 4) && (*(int *)(lVar13 + 0x160) != 6)) && (*(int *)(lVar13 + 0x160) != 0)) {
    (**(code **)(*param_1 + 0x48))(param_1,param_2[0x29],*(undefined8 *)(lVar11 + 0xb8));
    return;
  }
  if (bVar1 < (iVar4 == 7)) {
    lVar11 = param_2[0xb];
    auVar15 = FUN_00f0c9c8(*param_2);
    auVar15._0_8_ = auVar15._0_8_;
    if ((auVar15._8_8_ != 0) && (*auVar15._0_8_ == '\x01')) {
      auVar15._8_8_ = auVar15._8_8_ + -1;
      auVar15._0_8_ = auVar15._0_8_ + 1;
    }
    iVar5 = *(int *)(lVar11 + 0x2a8);
    if (iVar5 == 0x7fffffff) {
      lVar11 = 0;
    }
    else {
      pcVar9 = *(code **)(**(long **)(*(long *)(param_1[1] + 0x90) + 0x10) + 0x30);
      if (pcVar9 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0x988a40);
        (*pcVar9)();
      }
      plVar8 = (long *)(*pcVar9)();
      iVar5 = (**(code **)(*plVar8 + 0xb0))
                        (plVar8,*(undefined8 *)(param_1[1] + 0x90),iVar5,auStack_4);
      lVar11 = (long)iVar5;
    }
    uVar10 = *(undefined8 *)(param_1[1] + 0x80);
    uVar7 = FUN_00f711f8(uVar10,auVar15._0_8_,auVar15._8_8_);
    plVar8 = *(long **)(param_1[1] + 0x88);
    pcVar9 = *(code **)(*plVar8 + 0xf0);
    uVar10 = FUN_00f82444(lVar11,uVar10);
    (*pcVar9)(plVar8,uVar7,uVar10);
  }
  *(byte *)((long)param_1 + 0x19) = bVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}

