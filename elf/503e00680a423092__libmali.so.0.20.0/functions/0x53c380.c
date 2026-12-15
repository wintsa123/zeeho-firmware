// 功能：功能未能确认；检查 uVar9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0053c380
// address: 0x53c380
// body: available
// range: 0x53c380-0x53c4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0053c380(uint *param_1,long *param_2,long *param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = param_4 & *param_1;
  lVar2 = *param_2 + (long)(int)uVar7 * 0x30;
  if (param_4 == *(uint *)(*param_2 + (long)(int)uVar7 * 0x30)) {
    if (*param_3 == *(long *)(lVar2 + 8)) {
      return uVar7;
    }
    iVar4 = FUN_005409a0(*param_3,param_3[1],*(undefined8 *)(lVar2 + 8),
                         *(undefined8 *)(lVar2 + 0x10));
    if (iVar4 == 0) {
      return uVar7;
    }
  }
  pcVar6 = *(char **)(lVar2 + 8);
  if (pcVar6 == (char *)0x0) {
    return uVar7;
  }
  uVar3 = *param_1;
  uVar9 = uVar3 & param_4 >> 6;
  if ((uVar9 & 1) == 0) {
    uVar9 = uVar9 + 1 & uVar3;
  }
  uVar8 = 0xffffffff;
  do {
    uVar1 = uVar7 + uVar9;
    if (uVar8 == 0xffffffff) {
      if (pcVar6 == "<dummy>") {
        uVar8 = uVar7;
      }
      lVar5 = (long)(int)(uVar1 & uVar3) * 0x30;
      lVar2 = *param_2 + lVar5;
      uVar7 = *(uint *)(*param_2 + lVar5);
    }
    else {
      lVar5 = (long)(int)(uVar1 & uVar3) * 0x30;
      lVar2 = *param_2 + lVar5;
      uVar7 = *(uint *)(*param_2 + lVar5);
    }
    if (param_4 == uVar7) {
      if (*param_3 == *(long *)(lVar2 + 8)) {
        return uVar1 & uVar3;
      }
      iVar4 = FUN_005409a0(*param_3,param_3[1],*(undefined8 *)(lVar2 + 8),
                           *(undefined8 *)(lVar2 + 0x10));
      if (iVar4 == 0) {
        return uVar1 & uVar3;
      }
    }
    uVar7 = uVar1 & uVar3;
    pcVar6 = *(char **)(lVar2 + 8);
    if (pcVar6 == (char *)0x0) {
      if (uVar8 == 0xffffffff) {
        uVar8 = uVar7;
      }
      return uVar8;
    }
    uVar3 = *param_1;
  } while( true );
}

