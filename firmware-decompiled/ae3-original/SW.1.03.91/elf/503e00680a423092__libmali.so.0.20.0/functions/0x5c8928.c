// 功能：功能未能确认；通过 lVar5 + 0x378 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005c8928
// address: 0x5c8928
// body: available
// range: 0x5c8928-0x5c8bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005c8928(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  plVar7 = *(long **)(param_1 + 0x18);
  if (*(char *)(param_2 + 2) != '?') {
    if (*(char *)(param_2 + 2) == 'E') {
      pcVar9 = *(code **)(*plVar7 + 0x3c0);
      auVar10 = FUN_00b4550c(*param_2,0);
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar6 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar6 = (undefined8 *)param_2[-1];
      }
      auVar11 = FUN_00b4550c(*(undefined8 *)*puVar6,0);
      if (pcVar9 == (code *)&LAB_005c52e4) goto LAB_005c8a4c;
      cVar1 = (*pcVar9)(plVar7,auVar10._0_8_,auVar10._8_8_,auVar11._0_8_,auVar11._8_8_);
    }
    else {
      lVar5 = *plVar7;
      if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
        puVar6 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar6 = (undefined8 *)param_2[-1];
      }
      if (*(code **)(lVar5 + 0x378) == (code *)&LAB_005c52d4) goto LAB_005c8a50;
      cVar1 = (**(code **)(lVar5 + 0x378))(plVar7,*(undefined8 *)*puVar6,*param_2);
    }
    if (cVar1 != '\0') {
      return false;
    }
  }
LAB_005c8a4c:
  lVar5 = *plVar7;
LAB_005c8a50:
  if ((*(code **)(lVar5 + 0x428) != (code *)&LAB_005c52ec) &&
     (cVar1 = (**(code **)(lVar5 + 0x428))(plVar7,param_2), cVar1 != '\0')) {
    return false;
  }
  if (((byte)(*(char *)(param_2 + 2) - 0x3eU) < 2) && (*(char *)(param_3 + 2) == '7')) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    plVar7 = *(long **)(param_1 + 0x18);
    uVar3 = FUN_005c8518(uVar8,*param_2);
    bVar2 = FUN_005c8518(uVar8,*param_3);
    if (((param_3[1] == 0) || (*(long *)(param_3[1] + 8) != 0)) &&
       ((((bVar2 != 0 && (plVar7[(long)(int)(uint)bVar2 + 0xe] != 0)) || ((uVar3 & 0xff) == 0)) ||
        (plVar7[(long)(int)(uVar3 & 0xff) + 0xe] == 0)))) {
      if (*(code **)(*plVar7 + 0x358) == (code *)&LAB_005c52bc) {
        return true;
      }
      cVar1 = (**(code **)(*plVar7 + 0x358))(plVar7,*param_2,*param_3);
      if (cVar1 == '\0') {
        return true;
      }
    }
    iVar4 = 0xc;
    if (*(char *)(param_2 + 2) != '>') {
      iVar4 = 8;
    }
    if (((uVar3 & 0xff) != 0) && (bVar2 != 0)) {
      return ((int)(uint)*(ushort *)
                          ((long)plVar7 +
                          ((ulong)(uVar3 & 0xff) * 0x7c + (ulong)bVar2 + 0x47a8) * 2 + 4) >> iVar4 &
             0xfU) != 0;
    }
  }
  return true;
}

