// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00dca644
// address: 0xdca644
// body: available
// range: 0xdca644-0xdca83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdca70c to 0xdca5ec FUN_00dca5ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dca644(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  void *pvVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar4 = (int)param_1[1];
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0xc) == 0) {
      return;
    }
    uVar5 = *(uint *)(param_1 + 2);
    uVar8 = (ulong)uVar5;
    if ((uVar5 != 0) && (0x40 < uVar5)) {
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
LAB_00dca748:
    lVar11 = *param_1;
    lVar3 = lVar11 + uVar8 * 0x30;
    local_28 = 0xfffffffffffffff8;
    local_20 = 0xfffffffffffffffe;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    if (lVar11 != lVar3) {
      puVar1 = (undefined8 *)
               (lVar11 + (((ulong)(lVar3 - (lVar11 + 0x30)) >> 4) * 0xaaaaaaaaaaaaaab &
                         0xfffffffffffffff) * 0x30 + 0x38);
      puVar10 = (undefined8 *)(lVar11 + 8);
      do {
        while ((puVar10[-1] != -8 || (cVar6 = FUN_00dc7ca4(puVar10,&local_28), cVar6 == '\0'))) {
          puVar10[-1] = 0xfffffffffffffff8;
          puVar2 = puVar10 + 6;
          puVar10[4] = local_8;
          *puVar10 = local_28;
          puVar10[1] = local_20;
          puVar10[2] = local_18;
          puVar10[3] = local_10;
          puVar10 = puVar2;
          if (puVar2 == puVar1) goto LAB_00dca81c;
        }
        puVar10 = puVar10 + 6;
      } while (puVar10 != puVar1);
    }
LAB_00dca81c:
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    return;
  }
  uVar5 = *(uint *)(param_1 + 2);
  uVar8 = (ulong)uVar5;
  if ((uVar5 <= (uint)(iVar4 * 4)) || (uVar5 < 0x41)) goto LAB_00dca748;
  if ((iVar4 + -1 == 0) ||
     (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar9 < 0x41)) {
    uVar9 = 0x40;
  }
  else if (uVar5 == uVar9) goto LAB_00dca700;
  operator_delete((void *)*param_1);
  uVar5 = (uVar9 << 2) / 3 + 1;
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  lVar3 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
  *(int *)(param_1 + 2) = (int)lVar3;
  pvVar7 = operator_new(lVar3 * 0x30);
  *param_1 = (long)pvVar7;
LAB_00dca700:
  FUN_00dca5ec(param_1);
  return;
}

