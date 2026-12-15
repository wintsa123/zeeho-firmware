// 功能：功能未能确认；可见将 param_3 写入 piVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00bc0a38
// address: 0xbc0a38
// body: available
// range: 0xbc0a38-0xbc0cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc0a38(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  size_t __size;
  uint uVar9;
  int local_14 [3];
  int *local_8;
  
  uVar9 = *(uint *)(param_1 + 0x128);
  lVar5 = *(long *)(param_1 + 0x118);
  local_14[0] = param_2;
  if (uVar9 == 0) {
LAB_00bc0bfc:
    uVar9 = uVar9 * 2;
LAB_00bc0c00:
    FUN_00bc06a0(param_1 + 0x118,uVar9);
    FUN_00bbf8b4(param_1 + 0x118,local_14,&local_8);
    iVar6 = *(int *)(param_1 + 0x120) + 1;
    piVar8 = local_8;
    param_2 = local_14[0];
  }
  else {
    uVar1 = (ulong)(uVar9 - 1 & param_2 * 0x25);
    piVar2 = (int *)(lVar5 + uVar1 * 0x20);
    iVar6 = *(int *)(lVar5 + uVar1 * 0x20);
    piVar8 = piVar2;
    if (param_2 == iVar6) {
LAB_00bc0a90:
      if (*(long *)(piVar8 + 2) != 0) {
        *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x180) + 0x18;
        lVar3 = *(long *)(param_1 + 0x130);
        lVar5 = (lVar3 + 7U & 0xfffffffffffffff8) - lVar3;
        if ((ulong)(*(long *)(param_1 + 0x138) - lVar3) < lVar5 + 0x18U) {
          uVar9 = *(uint *)(param_1 + 0x148);
          __size = 0x40000000000;
          if (uVar9 >> 7 < 0x1e) {
            __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
          }
          piVar2 = malloc(__size);
          if (piVar2 == (int *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar9 = *(uint *)(param_1 + 0x148);
          }
          local_8 = piVar2;
          if (*(uint *)(param_1 + 0x14c) <= uVar9) {
            FUN_00ffe354(param_1 + 0x140,param_1 + 0x150,0,8);
            uVar9 = *(uint *)(param_1 + 0x148);
          }
          puVar4 = (undefined8 *)((long)piVar2 + 7U & 0xfffffffffffffff8);
          *(int **)(*(long *)(param_1 + 0x140) + (ulong)uVar9 * 8) = local_8;
          *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
          *(size_t *)(param_1 + 0x138) = (long)piVar2 + __size;
          *(undefined8 **)(param_1 + 0x130) = puVar4 + 3;
        }
        else {
          puVar4 = (undefined8 *)(lVar3 + lVar5);
          *(undefined8 **)(param_1 + 0x130) = puVar4 + 3;
        }
        *puVar4 = param_3;
        puVar4[1] = param_4;
        puVar4[2] = *(undefined8 *)(piVar8 + 6);
        *(undefined8 **)(piVar8 + 6) = puVar4;
        return;
      }
      goto LAB_00bc0bdc;
    }
    if (iVar6 != -1) {
      iVar7 = 1;
      piVar2 = (int *)0x0;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar7 & uVar9 - 1);
        if ((piVar2 == (int *)0x0) && (iVar6 == -2)) {
          piVar2 = piVar8;
        }
        iVar7 = iVar7 + 1;
        piVar8 = (int *)(lVar5 + uVar1 * 0x20);
        iVar6 = *(int *)(lVar5 + uVar1 * 0x20);
        if (param_2 == iVar6) goto LAB_00bc0a90;
      } while (iVar6 != -1);
      if (piVar2 == (int *)0x0) {
        piVar2 = piVar8;
      }
    }
    iVar6 = *(int *)(param_1 + 0x120) + 1;
    if (uVar9 * 3 <= (uint)(iVar6 * 4)) goto LAB_00bc0bfc;
    piVar8 = piVar2;
    if ((uVar9 - *(int *)(param_1 + 0x124)) - iVar6 <= uVar9 >> 3) goto LAB_00bc0c00;
  }
  *(int *)(param_1 + 0x120) = iVar6;
  if (*piVar8 != -1) {
    *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + -1;
  }
  *piVar8 = param_2;
  piVar8[2] = 0;
  piVar8[3] = 0;
  piVar8[4] = 0;
  piVar8[5] = 0;
  piVar8[6] = 0;
  piVar8[7] = 0;
LAB_00bc0bdc:
  *(undefined8 *)(piVar8 + 2) = param_3;
  *(undefined8 *)(piVar8 + 4) = param_4;
  return;
}

