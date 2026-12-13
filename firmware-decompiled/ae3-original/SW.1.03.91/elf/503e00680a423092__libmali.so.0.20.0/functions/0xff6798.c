// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ff6798
// address: 0xff6798
// body: available
// range: 0xff6798-0xff6a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ff6798(long *param_1)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  
  uVar7 = param_1[3];
  uVar3 = param_1[1];
  uVar9 = uVar7 + param_1[4];
  param_1[4] = uVar9;
  if (uVar9 == uVar3) {
    param_1[2] = 0;
    param_1[3] = 0;
    return param_1;
  }
  if (uVar7 < 3) {
    iVar8 = (int)param_1[5];
LAB_00ff67cc:
    lVar6 = *param_1;
    cVar1 = *(char *)(lVar6 + uVar9);
    if (cVar1 == '/') {
      if (iVar8 == 0) {
LAB_00ff6890:
        if (uVar7 != 0) goto LAB_00ff692c;
        goto LAB_00ff6894;
      }
LAB_00ff6900:
      do {
        if (*(char *)(lVar6 + uVar9) != '/') {
          if (uVar3 == uVar9) goto LAB_00ff6970;
          if (iVar8 == 0) goto LAB_00ff6918;
          goto LAB_00ff69c8;
        }
        uVar9 = uVar9 + 1;
        param_1[4] = uVar9;
      } while (uVar3 != uVar9);
      pcVar4 = (char *)param_1[2];
      goto joined_r0x00ff69b4;
    }
    bVar2 = false;
LAB_00ff67e0:
    if (iVar8 != 0) goto LAB_00ff67e4;
LAB_00ff6880:
    if (cVar1 == '\\') {
      iVar8 = 0;
      if (bVar2) goto LAB_00ff6940;
      goto LAB_00ff6890;
    }
  }
  else {
    pcVar4 = (char *)param_1[2];
    iVar8 = (int)param_1[5];
    cVar1 = *pcVar4;
    if (cVar1 == '/') {
LAB_00ff68b4:
      if ((pcVar4[1] != cVar1) || (pcVar4[2] == '/')) goto LAB_00ff67cc;
      if ((iVar8 == 0) && (pcVar4[2] == '\\')) goto LAB_00ff686c;
      lVar6 = *param_1;
      cVar1 = *(char *)(lVar6 + uVar9);
      if (cVar1 == '/') goto LAB_00ff6940;
      bVar2 = true;
      goto LAB_00ff67e0;
    }
    if (iVar8 != 0) {
      lVar6 = *param_1;
      if (*(char *)(lVar6 + uVar9) == '/') goto LAB_00ff6900;
      goto LAB_00ff67e4;
    }
    if (cVar1 == '\\') goto LAB_00ff68b4;
LAB_00ff686c:
    lVar6 = *param_1;
    cVar1 = *(char *)(lVar6 + uVar9);
    if (cVar1 != '/') {
      bVar2 = false;
      goto LAB_00ff6880;
    }
    iVar8 = 0;
LAB_00ff692c:
    if (*(char *)(param_1[2] + uVar7 + -1) == ':') {
LAB_00ff6940:
      if (uVar3 < uVar9) {
        uVar9 = uVar3;
      }
      param_1[2] = lVar6 + uVar9;
      param_1[3] = (ulong)(uVar3 != uVar9);
      return param_1;
    }
LAB_00ff6894:
    do {
      if ((*(char *)(lVar6 + uVar9) != '/') && (*(char *)(lVar6 + uVar9) != '\\')) {
        if (uVar3 != uVar9) goto LAB_00ff6918;
        break;
      }
      uVar9 = uVar9 + 1;
      param_1[4] = uVar9;
    } while (uVar3 != uVar9);
LAB_00ff6970:
    pcVar4 = (char *)param_1[2];
joined_r0x00ff69b4:
    if ((uVar7 != 1) || (*pcVar4 != '/')) {
      param_1[4] = uVar3 - 1;
      param_1[2] = (long)".";
      param_1[3] = 1;
      return param_1;
    }
    if (iVar8 != 0) {
LAB_00ff69c8:
      uVar9 = param_1[4];
LAB_00ff67e4:
      pcVar4 = "/";
      goto LAB_00ff67f0;
    }
    uVar9 = param_1[4];
  }
  pcVar4 = "\\/";
LAB_00ff67f0:
  sVar5 = strlen(pcVar4);
  uVar3 = FUN_01005f70(param_1,pcVar4,sVar5,uVar9);
  uVar7 = param_1[1];
  uVar9 = uVar7;
  if ((ulong)param_1[4] < uVar7) {
    uVar9 = param_1[4];
  }
  if (uVar3 < uVar9) {
    uVar3 = uVar9;
  }
  param_1[2] = *param_1 + uVar9;
  if (uVar7 < uVar3) {
    uVar3 = uVar7;
  }
  param_1[3] = uVar3 - uVar9;
  return param_1;
LAB_00ff6918:
  uVar9 = param_1[4];
  pcVar4 = "\\/";
  goto LAB_00ff67f0;
}

