// 功能：功能未能确认；可见将 1 写入 piVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00b5ea8c
// address: 0xb5ea8c
// body: available
// range: 0xb5ea8c-0xb5ec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5ea8c(long *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *local_8;
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar6 = *param_1;
  if (uVar1 == 0) {
LAB_00b5ebe0:
    uVar1 = uVar1 * 2;
  }
  else {
    iVar5 = *param_2;
    uVar4 = uVar1 - 1 & iVar5 * 0x25;
    piVar2 = (int *)(lVar6 + (ulong)uVar4 * 0xa0);
    iVar7 = *(int *)(lVar6 + (ulong)uVar4 * 0xa0);
    if (iVar5 == iVar7) {
      return;
    }
    if (iVar7 != -1) {
      iVar9 = 1;
      piVar8 = (int *)0x0;
      piVar3 = piVar2;
      do {
        uVar4 = uVar4 + iVar9 & uVar1 - 1;
        if ((piVar8 == (int *)0x0) && (iVar7 == -2)) {
          piVar8 = piVar3;
        }
        iVar9 = iVar9 + 1;
        piVar3 = (int *)(lVar6 + (ulong)uVar4 * 0xa0);
        iVar7 = *(int *)(lVar6 + (ulong)uVar4 * 0xa0);
        if (iVar5 == iVar7) {
          return;
        }
      } while (iVar7 != -1);
      piVar2 = piVar8;
      if (piVar8 == (int *)0x0) {
        piVar2 = piVar3;
      }
    }
    iVar5 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00b5ebe0;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_1 + 0xc)) - iVar5) goto LAB_00b5eb18;
  }
  FUN_00b5e500(param_1,uVar1);
  FUN_00b5da4c(param_1,param_2,&local_8);
  iVar5 = (int)param_1[1] + 1;
  piVar2 = local_8;
LAB_00b5eb18:
  *(int *)(param_1 + 1) = iVar5;
  if (*piVar2 != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar2 = *param_2;
  piVar2[0x26] = 0;
  piVar2[0x27] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  piVar2[0x12] = 0;
  piVar2[0x13] = 0;
  piVar2[0x14] = 0;
  piVar2[0x15] = 0;
  piVar2[0x16] = 0;
  piVar2[0x17] = 0;
  piVar2[0x18] = 0;
  piVar2[0x19] = 0;
  piVar2[0x1a] = 0;
  piVar2[0x1b] = 0;
  piVar2[0x1c] = 0;
  piVar2[0x1d] = 0;
  piVar2[0x1e] = 0;
  piVar2[0x1f] = 0;
  piVar2[0x20] = 0;
  piVar2[0x21] = 0;
  piVar2[0x22] = 0;
  piVar2[0x23] = 0;
  piVar2[0x24] = 0;
  piVar2[0x25] = 0;
  *(undefined1 *)(piVar2 + 2) = 1;
  piVar2[3] = 0;
  uVar1 = piVar2[2];
  piVar2[2] = uVar1 & 1;
  if ((uVar1 & 1) == 0) {
    piVar3 = *(int **)(piVar2 + 4);
    lVar6 = (ulong)(uint)piVar2[6] << 2;
  }
  else {
    piVar3 = piVar2 + 4;
    lVar6 = 0x40;
  }
  piVar8 = (int *)((long)piVar3 + lVar6);
  for (; piVar8 != piVar3; piVar3 = piVar3 + 1) {
    if (piVar3 != (int *)0x0) {
      *piVar3 = -1;
    }
  }
  piVar2[0x16] = 0;
  *(int **)(piVar2 + 0x14) = piVar2 + 0x18;
  piVar2[0x17] = 0x10;
  return;
}

