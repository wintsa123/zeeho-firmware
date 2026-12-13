// 功能：功能未能确认；根据 sVar5 分派处理分支。
// rea decompile_all
// name: FUN_007c4fb0
// address: 0x7c4fb0
// body: available
// range: 0x7c4fb0-0x7c51fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7c506c to 0xfec5ac FUN_00fec5ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c4fb0(undefined8 param_1,long param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  char local_10 [8];
  undefined8 local_8;
  
  sVar5 = *(short *)(param_2 + 0x18);
  switch(sVar5) {
  case 5:
  case 9:
  case 0xb:
  case 0x22:
  case 0xe0:
    FUN_00fec494(param_1,*(undefined8 *)(param_2 + 0x50));
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 8:
    FUN_00fec5ac(param_1,*(undefined4 *)(param_2 + 0x4c));
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 10:
  case 0x21:
    FUN_00fec494(param_1,*(undefined8 *)(param_2 + 0x50));
    FUN_00fec5ac(param_1,*(byte *)(param_2 + 0x1a) >> 3 & 1);
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 0xc:
  case 0xd:
  case 0x12:
  case 0x23:
  case 0x24:
  case 0x29:
    FUN_00fec494(param_1,*(undefined8 *)(param_2 + 0x50));
    FUN_00fec61c(param_1,*(undefined8 *)(param_2 + 0x58));
    goto LAB_007c509c;
  case 0xe:
  case 0x25:
    FUN_00fec53c(param_1,*(undefined4 *)(param_2 + 0x4c));
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 0xf:
  case 0x26:
    FUN_00fec53c(param_1,*(undefined4 *)(param_2 + 0x4c));
    FUN_00fec53c(param_1,*(undefined1 *)(param_2 + 0x50));
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 0x10:
  case 0x27:
    FUN_00fec5ac(param_1,*(undefined4 *)(param_2 + 0x5c));
    FUN_00fec53c(param_1,*(uint *)(param_2 + 0x58) & 0x7fffffff);
    if (*(int *)(param_2 + 0x58) < 0) {
      (**(code **)(**(long **)(param_2 + 0x50) + 0x20))(*(long **)(param_2 + 0x50),param_1);
    }
    else {
      FUN_00fec494(param_1,*(undefined8 *)(param_2 + 0x50));
    }
LAB_007c509c:
    FUN_00fec53c(param_1,*(undefined1 *)(param_2 + 0x60));
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 0x11:
  case 0x28:
  case 0x2a:
switchD_007c4fec_caseD_11:
    iVar4 = FUN_005c80c4(local_10);
    goto LAB_007c50d0;
  case 0x2b:
    FUN_00fec53c(param_1,*(undefined4 *)(param_2 + 0x50));
    FUN_00fec61c(param_1,*(undefined8 *)(param_2 + 0x58));
    FUN_00fec53c(param_1,*(undefined1 *)(param_2 + 0x4c));
    sVar5 = *(short *)(param_2 + 0x18);
    break;
  case 0x7a:
    local_10[0] = **(char **)(param_2 + 0x28);
    local_8 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
    if (local_10[0] != '\0') goto switchD_007c4fec_caseD_11;
    iVar4 = FUN_00b44b50(local_10);
LAB_007c50d0:
    if (iVar4 != 0) {
      lVar6 = 0;
      do {
        puVar1 = (undefined4 *)(*(long *)(param_2 + 0x50) + lVar6);
        lVar6 = lVar6 + 4;
        FUN_00fec53c(param_1,*puVar1);
      } while (lVar6 != ((ulong)(iVar4 - 1) + 1) * 4);
      sVar5 = *(short *)(param_2 + 0x18);
    }
    break;
  case 0xca:
  case 0xcb:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0xf5:
  case 0xf6:
  case 0xf7:
  case 0xf8:
  case 0xf9:
  case 0xfa:
  case 0xfb:
  case 0xfc:
  case 0xfd:
  case 0xfe:
    uVar2 = *(ulong *)(param_2 + 0x58);
    if (*(byte *)(param_2 + 0x50) != 0) {
      uVar2 = (ulong)*(byte *)(param_2 + 0x50);
    }
    FUN_00fec61c(param_1,uVar2);
    FUN_00fec5ac(param_1,*(ushort *)(param_2 + 0x1a) & 0xfffa);
  case 0xe9:
    uVar3 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
    FUN_00fec5ac(param_1,uVar3);
    sVar5 = *(short *)(param_2 + 0x18);
  }
  if (sVar5 < 0x2a3) {
    return;
  }
  uVar3 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
  FUN_00fec5ac(param_1,uVar3);
  return;
}

