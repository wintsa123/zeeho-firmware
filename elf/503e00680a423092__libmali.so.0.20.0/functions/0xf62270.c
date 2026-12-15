// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00f62270
// address: 0xf62270
// body: available
// range: 0xf62270-0xf6265b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f62270(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 long *param_5,long *param_6,undefined1 *param_7)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong *puVar11;
  code *pcVar12;
  char cVar13;
  undefined8 uVar14;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x13bc860,0x10);
    if (bVar3) {
      cVar4 = ExclusiveMonitorsStatus();
      DAT_013bc860 = DAT_013bc860 + 1;
    }
  } while (cVar4 != '\0');
  if (DAT_013bc864 == '\0') {
    FUN_01002ae4();
  }
  uVar7 = *param_3;
  uVar14 = *param_1;
  *param_6 = 0;
  *param_7 = 0;
  cVar4 = FUN_00f81cdc(uVar7,param_5,param_2,param_3);
  if (cVar4 == '\0') {
    local_18[0] = "expected relocatable expression";
    local_7 = 1;
    local_8 = 3;
    FUN_00f6d3ac(uVar14,param_3[2],local_18);
    return '\x01';
  }
  if ((param_5[1] != 0) && (*(short *)(param_5[1] + 0x10) != 0)) {
    local_7 = 1;
    local_18[0] = "unsupported subtraction of qualified symbol";
    local_8 = 3;
    FUN_00f6d3ac(uVar14,param_3[2],local_18);
    return cVar4;
  }
  lVar8 = (**(code **)(*(long *)param_1[1] + 0x30))
                    ((long *)param_1[1],*(undefined4 *)((long)param_3 + 0xc));
  uVar1 = *(uint *)(lVar8 + 0x10);
  if ((uVar1 & 1) == 0) {
    if ((*param_5 != 0) || (param_5[1] != 0)) goto LAB_00f62338;
    cVar5 = '\x01';
  }
  else {
    if (((param_5[1] == 0) && (lVar8 = *param_5, lVar8 != 0)) &&
       (puVar11 = *(ulong **)(lVar8 + 0x18), *(short *)(lVar8 + 0x10) == 0)) {
      uVar9 = *puVar11 & 0xfffffffffffffff8;
      if (uVar9 == 0) {
        if ((*(byte *)((long)puVar11 + 9) & 0xc) != 8) goto LAB_00f62338;
        *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
        uVar9 = FUN_00f7ffc8(puVar11[3]);
        *puVar11 = uVar9 | *puVar11 & 7;
      }
      if ((uVar9 != 0) && (plVar10 = (long *)param_1[3], plVar10 != (long *)0x0)) {
        cVar5 = (**(code **)(*plVar10 + 0x30))(plVar10,param_1,puVar11,param_4,0,1);
        goto LAB_00f6233c;
      }
    }
LAB_00f62338:
    cVar5 = '\0';
  }
LAB_00f6233c:
  *param_6 = param_5[2];
  if (*param_5 != 0) {
    puVar11 = *(ulong **)(*param_5 + 0x18);
    uVar9 = *puVar11 & 0xfffffffffffffff8;
    if (uVar9 == 0) {
      if ((*(byte *)((long)puVar11 + 9) & 0xc) != 8) goto LAB_00f62374;
      *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
      uVar9 = FUN_00f7ffc8(puVar11[3]);
      *puVar11 = uVar9 | *puVar11 & 7;
    }
    if (uVar9 != 0) {
      lVar8 = FUN_00f83910(param_2);
      *param_6 = *param_6 + lVar8;
    }
  }
LAB_00f62374:
  if (param_5[1] != 0) {
    puVar11 = *(ulong **)(param_5[1] + 0x18);
    uVar9 = *puVar11 & 0xfffffffffffffff8;
    if (uVar9 == 0) {
      if ((*(byte *)((long)puVar11 + 9) & 0xc) != 8) goto LAB_00f623a4;
      *(byte *)(puVar11 + 1) = (byte)puVar11[1] | 4;
      uVar9 = FUN_00f7ffc8(puVar11[3]);
      *puVar11 = uVar9 | *puVar11 & 7;
    }
    if (uVar9 != 0) {
      lVar8 = FUN_00f83910(param_2);
      *param_6 = *param_6 - lVar8;
    }
  }
LAB_00f623a4:
  lVar8 = (**(code **)(*(long *)param_1[1] + 0x30))
                    ((long *)param_1[1],*(undefined4 *)((long)param_3 + 0xc));
  uVar2 = *(uint *)(lVar8 + 0x10);
  if ((uVar1 & 1) != 0) {
    iVar6 = FUN_00f83650(param_2,param_4);
    uVar1 = *(int *)(param_3 + 1) + iVar6 & 0xfffffffc;
    if ((uVar2 & 2) == 0) {
      uVar1 = *(int *)(param_3 + 1) + iVar6;
    }
    *param_6 = *param_6 - (ulong)uVar1;
  }
  cVar13 = cVar5;
  if (cVar5 != '\0') {
    pcVar12 = *(code **)(*(long *)param_1[1] + 0x38);
    cVar13 = cVar4;
    if ((pcVar12 != (code *)&LAB_006f1228) &&
       (cVar4 = (*pcVar12)((long *)param_1[1],param_1,param_3,param_5), cVar13 = cVar5,
       cVar4 != '\0')) {
      *param_7 = 1;
      return '\0';
    }
  }
  return cVar13;
}

