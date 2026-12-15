// 功能：功能未能确认；通过 *local_18[0] + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00715888
// address: 0x715888
// body: available
// range: 0x715888-0x715b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00715888(long *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  void *pvVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  long *local_18 [2];
  long *local_8;
  
  puVar5 = (undefined *)param_2[2];
  if ((puVar5 == &DAT_013e4718 || (puVar5 == &DAT_013e46b8 || puVar5 == &DAT_013e4618)) ||
     (puVar5 == &DAT_013f544a)) {
    return (undefined8 *)0x0;
  }
  local_18[0] = param_2;
  if (DAT_013e4698 == 0) {
    FUN_00ff43a4(&DAT_013e4698,FUN_007110ac,FUN_00711088);
  }
  lVar1 = DAT_013e4698;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
    uVar4 = *(uint *)(param_1 + 2);
    lVar6 = *param_1;
    if (uVar4 != 0) goto LAB_0071592c;
LAB_007159b8:
    uVar4 = uVar4 * 2;
LAB_007159bc:
    FUN_00715728(param_1,uVar4);
    FUN_00714798(param_1,local_18,&local_8);
    iVar8 = (int)param_1[1] + 1;
    plVar12 = local_8;
LAB_007159e4:
    *(int *)(param_1 + 1) = iVar8;
    if (*plVar12 != -8) {
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    }
    *plVar12 = (long)local_18[0];
    plVar12[1] = 0;
  }
  else {
    FUN_00ff5320(lVar1);
    uVar4 = *(uint *)(param_1 + 2);
    lVar6 = *param_1;
    if (uVar4 == 0) goto LAB_007159b8;
LAB_0071592c:
    uVar3 = (ulong)(uVar4 - 1 &
                   ((uint)((ulong)local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9));
    plVar12 = (long *)(lVar6 + uVar3 * 0x10);
    plVar7 = *(long **)(lVar6 + uVar3 * 0x10);
    if (local_18[0] != plVar7) {
      if (plVar7 != (long *)&DAT_fffffffffffffff8) {
        iVar8 = 1;
        plVar9 = (long *)0x0;
        do {
          uVar3 = (ulong)((int)uVar3 + iVar8 & uVar4 - 1);
          if ((plVar9 == (long *)0x0) && (plVar7 == (long *)&DAT_fffffffffffffff0)) {
            plVar9 = plVar12;
          }
          iVar8 = iVar8 + 1;
          plVar12 = (long *)(lVar6 + uVar3 * 0x10);
          plVar7 = *(long **)(lVar6 + uVar3 * 0x10);
          if (local_18[0] == plVar7) goto LAB_00715954;
        } while (plVar7 != (long *)&DAT_fffffffffffffff8);
        if (plVar9 != (long *)0x0) {
          plVar12 = plVar9;
        }
      }
      iVar8 = (int)param_1[1] + 1;
      if (uVar4 * 3 <= (uint)(iVar8 * 4)) goto LAB_007159b8;
      if ((uVar4 - *(int *)((long)param_1 + 0xc)) - iVar8 <= uVar4 >> 3) goto LAB_007159bc;
      goto LAB_007159e4;
    }
LAB_00715954:
    puVar10 = (undefined8 *)plVar12[1];
    if (puVar10 != (undefined8 *)0x0) goto LAB_0071595c;
  }
  auVar13 = (**(code **)(*local_18[0] + 0x10))(local_18[0]);
  puVar10 = operator_new(0x70);
  puVar10[3] = 0;
  puVar10[7] = 0;
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[4] = 0;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[0xb] = 0;
  puVar10[8] = &DAT_0140e830;
  puVar10[9] = &DAT_0140e830;
  FUN_010085b8(puVar10,"MaliPM",6,auVar13._0_8_,auVar13._8_8_,param_1 + 3);
  pvVar11 = (void *)plVar12[1];
  plVar12[1] = (long)puVar10;
  if (pvVar11 != (void *)0x0) {
    FUN_0100bfc0(pvVar11);
    operator_delete(pvVar11);
    puVar10 = (undefined8 *)plVar12[1];
  }
LAB_0071595c:
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
    return puVar10;
  }
  FUN_00ff533c(lVar1);
  return puVar10;
}

