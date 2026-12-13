// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_0078366c
// address: 0x78366c
// body: available
// range: 0x78366c-0x7839f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078366c(long *param_1,long *param_2,uint param_3,long param_4)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 *local_30;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  *param_1 = (long)param_2;
  if (((((char)param_2[2] == 'O') && (lVar8 = param_2[-3], lVar8 != 0)) &&
      (*(char *)(lVar8 + 0x10) == '\0')) && ((*(byte *)(lVar8 + 0x21) >> 5 & 1) != 0)) {
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      lVar8 = FUN_00f0bbd4(param_2);
      if (-1 < *(char *)((long)param_2 + 0x17)) {
        if ((int)(-lVar8 >> 4) != 0) {
LAB_0078397c:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x783988);
          (*pcVar4)();
        }
        goto LAB_0078391c;
      }
      auVar13 = FUN_00f0bbd4(param_2);
      if ((int)((auVar13._0_8_ + auVar13._8_8_) - lVar8 >> 4) == 0) goto LAB_0078391c;
      if (-1 < *(char *)((long)param_2 + 0x17)) goto LAB_0078397c;
      lVar8 = FUN_00f0bbd4(param_2);
      iVar2 = *(int *)(lVar8 + 8);
      if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x7839e4);
        (*pcVar4)();
      }
      auVar13 = FUN_00f0bbd4(param_2);
      lVar8 = (ulong)(uint)(*(int *)(auVar13._0_8_ + auVar13._8_8_ + -4) - iVar2) * -0x18 + -0x18;
    }
    else {
LAB_0078391c:
      lVar8 = -0x18;
    }
    uVar12 = (ulong)(uint)((int)((long)(lVar8 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff)
                                                * 0x18) >> 3) * -0x55555555);
  }
  else {
    uVar12 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  plVar11 = param_1 + 7;
  param_1[5] = (long)plVar11;
  local_30 = auStack_20;
  local_28 = 0;
  local_24 = 4;
  *(undefined4 *)((long)param_1 + 0x34) = 8;
  *(undefined4 *)(param_1 + 6) = 0;
  if (8 < uVar12) {
    FUN_007834d0();
    plVar11 = (long *)param_1[5];
  }
  *(int *)(param_1 + 6) = (int)uVar12;
  plVar1 = plVar11 + uVar12 * 6;
  for (; plVar1 != plVar11; plVar11 = plVar11 + 6) {
    if (plVar11 != (long *)0x0) {
      *(undefined4 *)(plVar11 + 1) = 0;
      *plVar11 = (long)(plVar11 + 2);
      *(undefined4 *)((long)plVar11 + 0xc) = 4;
      if (local_28 != 0) {
        FUN_00783070(plVar11,&local_30);
      }
    }
  }
  if (local_30 != auStack_20) {
    free(local_30);
  }
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((long)param_1 + 0x1b9) = 0;
  param_1[0x38] = param_4;
  lVar8 = FUN_00ecdb68(param_2);
  lVar8 = FUN_00efe4a4(*(undefined8 *)(lVar8 + 0x28));
  param_1[0x39] = lVar8;
  lVar10 = *param_2;
  if ((char)param_2[2] == '8') {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      param_2 = (long *)param_2[-1];
    }
    lVar10 = *(long *)*param_2;
  }
  cVar6 = *(char *)(lVar10 + 8);
  if (cVar6 != '\0') {
    if (cVar6 == '\x10') {
      lVar9 = **(long **)(lVar10 + 0x10);
      if (*(char *)(lVar9 + 8) == '\x0f') goto LAB_007837cc;
    }
    else {
      if (cVar6 == '\x0f') goto LAB_007837cc;
      lVar9 = lVar10;
    }
    uVar7 = FUN_00f04b50(lVar9);
    if (uVar7 != 0x10) {
      if (uVar7 < 0x11) {
        if ((uVar7 == 1) || (uVar7 == 8)) goto LAB_007837cc;
      }
      else if ((uVar7 == 0x20) || (uVar7 == 0x40)) goto LAB_007837cc;
      param_3 = FUN_00f04b50(lVar10);
      *(undefined1 *)((long)param_1 + 0x1b9) = 1;
    }
  }
LAB_007837cc:
  FUN_00781014(lVar10,param_1 + 1,param_3,lVar8);
  bVar3 = *(byte *)(lVar10 + 8);
  if ((((byte)(bVar3 - 1) < 6) || (uVar7 = (uint)bVar3, bVar3 == 0xf || (uVar7 & 0xfffffffd) == 9))
     || (((uVar7 - 0xd < 2 || (uVar7 == 0x10)) && (cVar6 = FUN_00f05638(lVar10,0), cVar6 != '\0'))))
  {
    uVar7 = FUN_005c7e10(param_1[0x39],lVar10);
    bVar5 = *(char *)(lVar10 + 8) == '\x10';
    if (param_3 < uVar7 && bVar5) {
      *(bool *)(param_1 + 0x37) = param_3 < uVar7 && bVar5;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x37) = 0;
  return;
}

