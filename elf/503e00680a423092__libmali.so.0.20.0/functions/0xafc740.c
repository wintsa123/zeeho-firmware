// 功能：功能未能确认；检查 uVar5 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00afc740
// address: 0xafc740
// body: available
// range: 0xafc740-0xafc93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc740(long param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_10;
  int local_c;
  int *local_8;
  
  local_c = *param_3;
  uVar1 = *(uint *)(param_1 + 0x1a0);
  local_10 = param_2;
  if (uVar1 != 0) {
    iVar7 = 1;
    piVar8 = (int *)0x0;
    lVar4 = CONCAT44(param_2 * 0x25,local_c * 0x25);
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    do {
      uVar3 = uVar1 - 1 & uVar3;
      lVar4 = (ulong)uVar3 * 0x10;
      piVar9 = (int *)(*(long *)(param_1 + 400) + lVar4);
      iVar2 = *(int *)(*(long *)(param_1 + 400) + lVar4);
      if ((param_2 == iVar2) && (local_c == piVar9[1])) {
        uVar5 = *(ulong *)(piVar9 + 2);
        if ((uVar5 & 0xfffffffffffffff8) != 0) {
          uVar6 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                               *(undefined4 *)
                                (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                                (ulong)(uint)(param_2 + *(int *)(*(long *)(param_1 + 0x48) + 0x40))
                                * 4));
          FUN_00af4828(param_1,uVar6,uVar5 & 0xfffffffffffffff8);
          piVar9[2] = 4;
          piVar9[3] = 0;
          return;
        }
        goto LAB_00afc8c0;
      }
      if (iVar2 == -1) {
        if (piVar9[1] == -1) goto code_r0x00afc858;
      }
      else if (((iVar2 == -2) && (piVar9[1] == -2)) && (piVar8 == (int *)0x0)) {
        piVar8 = piVar9;
      }
      uVar3 = iVar7 + uVar3;
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_00afc8e4:
  uVar1 = uVar1 * 2;
LAB_00afc8e8:
  FUN_00afc330(param_1 + 400,uVar1);
  FUN_00af70bc(param_1 + 400,&local_10,&local_8);
  iVar7 = *(int *)(param_1 + 0x198) + 1;
  piVar9 = local_8;
  param_2 = local_10;
LAB_00afc890:
  *(int *)(param_1 + 0x198) = iVar7;
  if ((*piVar9 != -1) || (piVar9[1] != -1)) {
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
  }
  *piVar9 = param_2;
  uVar5 = 0;
  piVar9[2] = 0;
  piVar9[3] = 0;
  piVar9[1] = local_c;
LAB_00afc8c0:
  *(ulong *)(piVar9 + 2) = uVar5 | 4;
  return;
code_r0x00afc858:
  iVar7 = *(int *)(param_1 + 0x198) + 1;
  if (piVar8 == (int *)0x0) {
    piVar8 = piVar9;
  }
  if (uVar1 * 3 <= (uint)(iVar7 * 4)) goto LAB_00afc8e4;
  piVar9 = piVar8;
  if (uVar1 >> 3 < (uVar1 - *(int *)(param_1 + 0x19c)) - iVar7) goto LAB_00afc890;
  goto LAB_00afc8e8;
}

