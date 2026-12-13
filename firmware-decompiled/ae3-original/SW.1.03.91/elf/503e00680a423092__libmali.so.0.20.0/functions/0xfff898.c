// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00fff898
// address: 0xfff898
// body: available
// range: 0xfff898-0xfffb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfffaf4 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fff898(long *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  char *pcVar4;
  code *pcVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  undefined1 auVar13 [16];
  
  if (param_2 == 0) {
    return;
  }
  plVar11 = (long *)*param_1;
  uVar7 = (int)(param_1[1] - (long)plVar11 >> 3) * -0x55555555;
  if (uVar7 != 0) {
    uVar8 = 0;
    plVar9 = plVar11;
    do {
      lVar10 = *plVar9;
      plVar9 = plVar9 + 3;
      if ((*(ulong *)(lVar10 + 8) <= param_2) && (param_2 <= *(ulong *)(lVar10 + 0x10))) {
        iVar12 = (int)uVar8 + 1;
        lVar10 = uVar8 * 0x18;
        goto LAB_00fff914;
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
    } while (uVar7 != uVar1);
  }
  iVar12 = 0;
  lVar10 = 0x17ffffffe8;
LAB_00fff914:
  FUN_00fff898(param_1,*(undefined8 *)((long)plVar11 + lVar10 + 0x10));
  if ((ulong)(*(long *)(param_3 + 0x10) - (long)*(char **)(param_3 + 0x18)) < 0xe) {
    param_3 = FUN_0101f278(param_3,"Included from ",0xe);
    pcVar5 = *(code **)(**(long **)(*param_1 + lVar10) + 0x10);
    if (pcVar5 == (code *)&LAB_00f43248) goto LAB_00fff988;
LAB_00fffa90:
    auVar13 = (*pcVar5)();
    pcVar4 = *(char **)(param_3 + 0x18);
    if ((ulong)((long)*(char **)(param_3 + 0x10) - (long)pcVar4) < auVar13._8_8_) goto LAB_00fffaf8;
    auVar2 = auVar13;
    if (auVar13._8_8_ != 0) {
LAB_00fff9a8:
      memcpy(pcVar4,auVar2._0_8_,auVar2._8_8_);
      pcVar6 = *(char **)(param_3 + 0x10);
      pcVar4 = (char *)(*(long *)(param_3 + 0x18) + auVar2._8_8_);
      *(char **)(param_3 + 0x18) = pcVar4;
      goto LAB_00fff9c4;
    }
    if (pcVar4 == *(char **)(param_3 + 0x10)) goto LAB_00fffabc;
  }
  else {
    builtin_strncpy(*(char **)(param_3 + 0x18),"Included from ",0xe);
    *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 0xe;
    pcVar5 = *(code **)(**(long **)(*param_1 + lVar10) + 0x10);
    if (pcVar5 != (code *)&LAB_00f43248) goto LAB_00fffa90;
LAB_00fff988:
    pcVar4 = *(char **)(param_3 + 0x18);
    auVar2._8_8_ = 0xe;
    auVar2._0_8_ = "Unknown buffer";
    auVar13._8_8_ = 0xe;
    auVar13._0_8_ = "Unknown buffer";
    if (0xd < (ulong)(*(long *)(param_3 + 0x10) - (long)pcVar4)) goto LAB_00fff9a8;
LAB_00fffaf8:
    param_3 = FUN_0101f278(param_3,auVar13._0_8_,auVar13._8_8_);
    pcVar4 = *(char **)(param_3 + 0x18);
    pcVar6 = *(char **)(param_3 + 0x10);
LAB_00fff9c4:
    if (pcVar4 == pcVar6) {
LAB_00fffabc:
      param_3 = FUN_0101f278(param_3,":",1);
      goto LAB_00fff9e4;
    }
  }
  *pcVar4 = ':';
  *(long *)(param_3 + 0x18) = *(long *)(param_3 + 0x18) + 1;
LAB_00fff9e4:
  uVar3 = FUN_00fff614(param_1,param_2,iVar12);
  lVar10 = FUN_0101f034(param_3,uVar3);
  pcVar4 = *(char **)(lVar10 + 0x18);
  if ((ulong)(*(long *)(lVar10 + 0x10) - (long)pcVar4) < 2) {
    FUN_0101f278(lVar10,":\n",2);
    return;
  }
  pcVar4[0] = ':';
  pcVar4[1] = '\n';
  *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 2;
  return;
}

