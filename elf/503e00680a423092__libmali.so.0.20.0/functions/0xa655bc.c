// 功能：功能未能确认；检查 uVar6 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a655bc
// address: 0xa655bc
// body: available
// range: 0xa655bc-0xa657a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a655bc(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  
  cVar4 = FUN_00a5bf68(param_2,*(undefined8 *)(param_1 + 0x1b8));
  if (cVar4 == '\0') {
    if (DAT_013eafb0 == '\0') {
      return false;
    }
    cVar4 = FUN_00a64eb8(param_2,*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x90));
    if (cVar4 == '\0') {
      return false;
    }
  }
  if ((**(short **)(param_2 + 0x18) != 1) ||
     (((uint)*(undefined8 *)(*(long *)(param_2 + 0x28) + 0x30) >> 3 & 1) == 0)) {
    if (((*(ushort *)(param_2 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_2 + 0x36) >> 2 & 1) != 0))
    {
      if ((*(ulong *)(*(short **)(param_2 + 0x18) + 4) >> 0x11 & 1) == 0) {
        return true;
      }
    }
    else {
      cVar4 = FUN_00a59d64(param_2,0x20000,1);
      if (cVar4 == '\0') {
        return true;
      }
    }
  }
  uVar6 = *(ulong *)(param_2 + 0x40);
  piVar5 = (int *)(param_2 + 0x40);
  if ((uVar6 & 0xfffffffffffffff8) == 0) {
    return true;
  }
  uVar3 = uVar6 & 7;
  if ((uVar6 & 7) == 0) {
    uVar6 = uVar6 & 0xfffffffffffffff8;
    if (uVar3 != 0) {
      uVar6 = 0;
    }
    *(ulong *)(param_2 + 0x40) = uVar6;
  }
  else {
    if (((uint)uVar6 & 7) != 3) {
      return true;
    }
    if ((int *)(uVar6 & 0xfffffffffffffff8) == (int *)0x0) {
      return true;
    }
    if (*(int *)(uVar6 & 0xfffffffffffffff8) == 0) {
      return true;
    }
  }
  if ((uVar6 & 0xfffffffffffffff8) == 0) {
LAB_00a656d0:
    iVar2 = *(int *)(param_1 + 0x680);
    if (iVar2 == 2) {
      cVar4 = FUN_00a64cbc(param_1,*(undefined8 *)(param_2 + 0x20));
      if (cVar4 == '\0') {
        return false;
      }
    }
    else if (iVar2 != 0) {
      return iVar2 == 0;
    }
  }
  else {
    if ((uVar6 & 7) == 0) {
      if ((uVar6 & 7) == 0) {
        uVar6 = uVar6 & 0xfffffffffffffff8;
      }
      else {
        uVar6 = 0;
      }
      *(ulong *)(param_2 + 0x40) = uVar6;
      lVar8 = 8;
    }
    else {
      if ((((uint)uVar6 & 7) != 3) ||
         (piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 == (int *)0x0)) goto LAB_00a656d0;
      piVar5 = piVar1 + 2;
      lVar8 = (long)*piVar1 << 3;
    }
    piVar1 = (int *)((long)piVar5 + lVar8);
    do {
      if (piVar1 == piVar5) goto LAB_00a656d0;
      puVar7 = *(ulong **)piVar5;
      piVar5 = piVar5 + 2;
      uVar6 = *puVar7 & 0xfffffffffffffff8;
    } while (((((uint)*puVar7 >> 2 & 1) == 0) || (uVar6 == 0)) ||
            ((*(uint *)(uVar6 + 8) & 0xfffffffd) != 1));
  }
  return true;
}

