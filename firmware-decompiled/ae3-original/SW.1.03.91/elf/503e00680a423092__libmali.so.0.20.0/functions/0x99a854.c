// 功能：功能未能确认；根据 **(undefined2 **)(uVar5 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0099a854
// address: 0x99a854
// body: available
// range: 0x99a854-0x99a98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099a854(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  if (*(char *)(*(long *)(param_1 + 0x10) + 0x6c0) == '\0') {
    return;
  }
  uVar5 = *(ulong *)(param_1 + 0x38);
  switch(**(undefined2 **)(uVar5 + 0x18)) {
  case 2:
  case 3:
  case 4:
  case 6:
  case 9:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x12:
    break;
  default:
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(uVar5 + 0x20);
  }
  uVar2 = *(uint *)(param_1 + 0x1b0);
  lVar7 = *(long *)(param_1 + 0x1a0);
  if (uVar2 != 0) {
    uVar4 = (ulong)(uVar2 - 1 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
    lVar9 = uVar4 * 0x10;
    if (uVar5 == *(ulong *)(lVar7 + lVar9)) {
LAB_0099a8bc:
      lVar9 = lVar7 + lVar9;
      *(undefined8 *)(param_1 + 0x38) = 0;
      if (lVar9 == lVar7 + (ulong)uVar2 * 0x10) {
        return;
      }
      if (*(long *)(lVar9 + 8) != 0) {
        return;
      }
      if (*(long *)(param_1 + 0x20) == 0) {
        uVar3 = FUN_00f71410(*(long *)(param_1 + 0x10) + 0x30,1);
        *(undefined8 *)(param_1 + 0x20) = uVar3;
        plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        (**(code **)(*plVar6 + 0xb0))(plVar6,uVar3,0);
        *(undefined8 *)(lVar9 + 8) = *(undefined8 *)(param_1 + 0x20);
        return;
      }
      *(long *)(lVar9 + 8) = *(long *)(param_1 + 0x20);
      return;
    }
    if (*(ulong *)(lVar7 + lVar9) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar4 + iVar8;
        iVar8 = iVar8 + 1;
        uVar4 = (ulong)(uVar1 & uVar2 - 1);
        lVar9 = uVar4 * 0x10;
        if (uVar5 == *(ulong *)(lVar7 + lVar9)) goto LAB_0099a8bc;
      } while (*(ulong *)(lVar7 + lVar9) != 0xfffffffffffffff8);
    }
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

