// 功能：功能未能确认；可见对 isalpha、strlen 的调用。
// rea decompile_all
// name: FUN_00ff6418
// address: 0xff6418
// body: available
// range: 0xff6418-0xff65af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ff6418(byte *param_1,ulong param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  ulong uVar5;
  byte bVar6;
  undefined8 uVar7;
  char *__s;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte *local_10;
  ulong local_8;
  
  if (param_2 == 0) {
    uVar7 = 0;
    goto LAB_00ff649c;
  }
  bVar1 = param_3 != 0;
  local_10 = param_1;
  local_8 = param_2;
  if (bVar1 < (1 < param_2)) {
    uVar3 = (uint)*param_1;
    iVar2 = isalpha(uVar3);
    if ((iVar2 != 0) && (param_1[1] == 0x3a)) {
      uVar7 = 2;
      if (param_2 < 2) {
        uVar7 = 1;
      }
      goto LAB_00ff649c;
    }
    if (param_2 < 3) goto LAB_00ff6474;
LAB_00ff64b8:
    if (uVar3 != 0x2f) {
      if (bVar1) {
LAB_00ff6514:
        __s = "/";
      }
      else {
        if (uVar3 == 0x5c) {
          if ((param_1[1] == 0x5c) && (bVar6 = param_1[2], bVar6 != 0x2f)) goto LAB_00ff6564;
          goto LAB_00ff652c;
        }
        __s = "\\/";
      }
LAB_00ff64d4:
      sVar4 = strlen(__s);
      uVar7 = 0;
      goto LAB_00ff64e4;
    }
    if ((param_1[1] == 0x2f) && (bVar6 = param_1[2], bVar6 != 0x2f)) {
      if (bVar1) {
        __s = "/";
      }
      else {
LAB_00ff6564:
        if (bVar6 == 0x5c) {
          if (uVar3 != 0x2f) goto LAB_00ff6480;
          goto LAB_00ff652c;
        }
        __s = "\\/";
      }
      sVar4 = strlen(__s);
      uVar7 = 2;
LAB_00ff64e4:
      uVar5 = FUN_01005f70(&local_10,__s,sVar4,uVar7);
      if (local_8 < uVar5) {
        uVar5 = local_8;
      }
      auVar9._8_8_ = uVar5;
      auVar9._0_8_ = local_10;
      return auVar9;
    }
  }
  else {
    uVar3 = (uint)*param_1;
    if (2 < param_2) goto LAB_00ff64b8;
LAB_00ff6474:
    if (uVar3 != 0x2f) {
      if (bVar1) goto LAB_00ff6514;
LAB_00ff6480:
      __s = "\\/";
      if (uVar3 != 0x5c) goto LAB_00ff64d4;
    }
  }
LAB_00ff652c:
  uVar7 = 1;
LAB_00ff649c:
  auVar8._8_8_ = uVar7;
  auVar8._0_8_ = param_1;
  return auVar8;
}

