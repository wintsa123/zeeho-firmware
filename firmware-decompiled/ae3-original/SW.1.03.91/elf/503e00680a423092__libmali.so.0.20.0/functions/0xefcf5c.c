// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00efcf5c
// address: 0xefcf5c
// body: available
// range: 0xefcf5c-0xefd1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efcf5c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  long local_18 [2];
  long *local_8;
  
  lVar10 = **(long **)*param_1;
  uVar2 = *(uint *)(lVar10 + 0x188);
  lVar8 = *(long *)(lVar10 + 0x178);
  if (uVar2 == 0) {
    return;
  }
  uVar6 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar2 - 1);
  lVar5 = uVar6 * 0x10;
  if (param_1 != *(undefined8 **)(lVar8 + lVar5)) {
    if (*(undefined8 **)(lVar8 + lVar5) == (undefined8 *)&DAT_fffffffffffffff8) {
      return;
    }
    iVar9 = 1;
    while( true ) {
      uVar1 = (int)uVar6 + iVar9;
      iVar9 = iVar9 + 1;
      uVar6 = (ulong)(uVar1 & uVar2 - 1);
      lVar5 = uVar6 * 0x10;
      if (param_1 == *(undefined8 **)(lVar8 + lVar5)) break;
      if (*(undefined8 **)(lVar8 + lVar5) == (undefined8 *)&DAT_fffffffffffffff8) {
        return;
      }
    }
  }
  puVar7 = (undefined8 *)(lVar8 + lVar5);
  if (puVar7 == (undefined8 *)(lVar8 + (ulong)uVar2 * 0x10)) {
    return;
  }
  *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xef;
  *puVar7 = 0xfffffffffffffff0;
  pcVar11 = (char *)puVar7[1];
  *(int *)(lVar10 + 0x180) = *(int *)(lVar10 + 0x180) + -1;
  *(int *)(lVar10 + 0x184) = *(int *)(lVar10 + 0x184) + 1;
  local_18[0] = param_2;
  if (*pcVar11 == '\x02') {
    if (*(byte *)(param_2 + 0x10) < 0x11) {
      uVar4 = FUN_00ef578c();
      if (*(uint *)(pcVar11 + 0x18) >> 1 != 0) {
        FUN_00efa434(pcVar11 + 8,uVar4);
      }
      goto LAB_00efd014;
    }
    lVar8 = FUN_00efcf28(param_1);
    if ((lVar8 != 0) && (lVar8 = FUN_00efcf28(local_18[0]), lVar8 != 0)) {
      lVar8 = FUN_00efcf28(param_1);
      lVar5 = FUN_00efcf28(local_18[0]);
      if (lVar8 != lVar5) goto LAB_00efd008;
    }
  }
  else if (0x10 < *(byte *)(param_2 + 0x10)) {
LAB_00efd008:
    if (*(uint *)(pcVar11 + 0x18) >> 1 != 0) {
      FUN_00efa434(pcVar11 + 8,0);
    }
    goto LAB_00efd014;
  }
  lVar8 = lVar10 + 0x178;
  cVar3 = FUN_00ef2c3c(lVar8,local_18,&local_8);
  if (cVar3 != '\0') {
    if (local_8[1] != 0) {
      if (*(uint *)(pcVar11 + 0x18) >> 1 != 0) {
        FUN_00efa434(pcVar11 + 8);
      }
LAB_00efd014:
      if ((pcVar11[0x18] & 1U) == 0) {
        operator_delete(*(void **)(pcVar11 + 0x20));
      }
      operator_delete(pcVar11);
      return;
    }
    goto LAB_00efd108;
  }
  uVar2 = *(uint *)(lVar10 + 0x188);
  iVar9 = *(int *)(lVar10 + 0x180) + 1;
  if ((uint)(iVar9 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(lVar10 + 0x184)) - iVar9 <= uVar2 >> 3) goto LAB_00efd1b4;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00efd1b4:
    FUN_00ef5654(lVar8,uVar2);
    FUN_00ef2c3c(lVar8,local_18,&local_8);
    iVar9 = *(int *)(lVar10 + 0x180) + 1;
  }
  *(int *)(lVar10 + 0x180) = iVar9;
  if (*local_8 == -8) {
    *local_8 = local_18[0];
  }
  else {
    *(int *)(lVar10 + 0x184) = *(int *)(lVar10 + 0x184) + -1;
    *local_8 = local_18[0];
  }
  local_8[1] = 0;
LAB_00efd108:
  *(byte *)(local_18[0] + 0x17) = *(byte *)(local_18[0] + 0x17) | 0x10;
  *(long *)(pcVar11 + 0x80) = local_18[0];
  local_8[1] = (long)pcVar11;
  return;
}

