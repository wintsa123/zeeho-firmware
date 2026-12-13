// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ff6d44
// address: 0xff6d44
// body: available
// range: 0xff6d44-0xff6f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ff6d44(char *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  size_t sVar7;
  undefined1 auVar8 [16];
  char *local_90;
  uint local_88;
  undefined4 local_84;
  char acStack_80 [128];
  
  local_90 = acStack_80;
  local_88 = 0;
  local_84 = 0x80;
  if (param_1[0x11] == '\x01') {
    bVar1 = param_1[0x10];
    if ((bVar1 != 1) && ((bVar1 == 0 || (3 < bVar1 - 3)))) goto LAB_00ff6d78;
    uVar3 = bVar1 - 1;
    uVar5 = (ulong)uVar3;
    uVar6 = uVar5;
    if (uVar3 < 6) {
      uVar6 = (long)(char)(&switchD_00ff6e78::switchdataD_0130d14c)[uVar5] * 4 + 0xff6e7c;
      switch(uVar5) {
      case 0:
        sVar7 = 0;
        param_1 = (char *)0x0;
        break;
      case 1:
        goto switchD_00ff6e78_caseD_1;
      case 2:
        param_1 = *(char **)param_1;
        if (param_1 == (char *)0x0) {
          sVar7 = 0;
        }
        else {
          sVar7 = strlen(param_1);
        }
        break;
      case 3:
        param_1 = (char *)**(undefined8 **)param_1;
        sVar7 = *(size_t *)(param_1 + -0x18);
        break;
      case 4:
        sVar7 = (*(long **)param_1)[1];
        param_1 = (char *)**(long **)param_1;
        break;
      case 5:
        sVar7 = (size_t)*(uint *)(*(long **)param_1 + 1);
        param_1 = (char *)**(long **)param_1;
      }
      goto LAB_00ff6d88;
    }
switchD_00ff6e78_caseD_1:
    auVar8._8_8_ = uVar6;
    auVar8._0_8_ = param_1;
    if (param_2 == 0) {
LAB_00ff6ed0:
      uVar6 = auVar8._8_8_;
      if (*(char *)(auVar8._0_8_ + (uVar6 - 1)) == ':') {
LAB_00ff6dfc:
        bVar4 = uVar6 != 0;
        goto LAB_00ff6da4;
      }
    }
    bVar4 = true;
  }
  else {
LAB_00ff6d78:
    FUN_010111f4(param_1,&local_90);
    sVar7 = (size_t)local_88;
    param_1 = local_90;
LAB_00ff6d88:
    bVar4 = false;
    auVar8 = FUN_00ff6418(param_1,sVar7,param_2);
    uVar6 = auVar8._8_8_;
    param_1 = auVar8._0_8_;
    if (sVar7 == 0) goto LAB_00ff6da4;
    if (uVar6 < 3) {
LAB_00ff6e14:
      if (param_2 == 0) {
        bVar4 = false;
        if (uVar6 == 0) goto LAB_00ff6da4;
        cVar2 = param_1[uVar6 - 1];
        goto joined_r0x00ff6e34;
      }
    }
    else {
      if (*param_1 == '/') {
        if (param_1[1] == '/') goto switchD_00ff6e78_caseD_1;
        goto LAB_00ff6e14;
      }
      if (param_2 != 0) goto LAB_00ff6da4;
      if ((*param_1 == '\\') && (param_1[1] == '\\')) goto LAB_00ff6ed0;
      cVar2 = param_1[uVar6 - 1];
joined_r0x00ff6e34:
      if (cVar2 == ':') goto LAB_00ff6dfc;
    }
    bVar4 = false;
  }
LAB_00ff6da4:
  if (local_90 != acStack_80) {
    free(local_90);
  }
  return bVar4;
}

