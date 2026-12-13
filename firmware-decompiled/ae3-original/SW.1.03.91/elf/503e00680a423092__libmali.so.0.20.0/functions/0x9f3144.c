// 功能：功能未能确认；可见将 param_3 写入 lVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_009f3144
// address: 0x9f3144
// body: available
// range: 0x9f3144-0x9f342b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9f333c to 0x9edcb0 FUN_009edcb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f3144(long *param_1,ulong param_2,ulong param_3,uint param_4)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  
  uVar5 = *(uint *)(param_1 + 2);
  plVar1 = param_1 + 1;
  if ((uVar5 == 0) || (lVar7 = param_1[1], *(uint *)(lVar7 + 8) <= *(uint *)(lVar7 + 0xc))) {
    uVar5 = *(uint *)(*param_1 + 0x50);
    FUN_00ff1fa0(plVar1,(ulong)uVar5);
    lVar7 = param_1[1] + (ulong)uVar5 * 0x10;
    *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
    uVar5 = *(uint *)(param_1 + 2);
    lVar7 = param_1[1] + (ulong)uVar5 * 0x10;
    iVar11 = *(int *)(lVar7 + -4);
    puVar6 = *(ulong **)(lVar7 + -0x10);
  }
  else {
    lVar7 = lVar7 + (ulong)uVar5 * 0x10;
    iVar11 = *(int *)(lVar7 + -4);
    puVar6 = *(ulong **)(lVar7 + -0x10);
  }
  if ((iVar11 == 0) &&
     ((*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3) <
      (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3))) {
    uVar10 = FUN_00ff1ef4(plVar1,uVar5 - 1);
    if (uVar10 == 0) {
      *(ulong *)*param_1 = param_2;
    }
    else {
      uVar12 = uVar10 & 0x3f;
      uVar10 = uVar10 & 0xffffffffffffffc0;
      if (((((param_4 ^ *(uint *)(uVar10 + (uVar12 + 0x24) * 4)) & 0x7fffffff) == 0) &&
          ((param_4 >> 0x18 ^ (uint)*(byte *)(uVar10 + (uVar12 + 0x24) * 4 + 3)) >> 7 == 0)) &&
         (lVar7 = uVar10 + uVar12 * 0x10, param_2 == *(ulong *)(lVar7 + 8))) {
        puVar6 = *(ulong **)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10 + -0x10);
        FUN_00ff1fa0(plVar1,*(uint *)(param_1 + 2) - 1);
        uVar9 = *puVar6;
        if (((*(uint *)((param_3 & 0xfffffffffffffff8) + 0x18) | (uint)(param_3 >> 1) & 3) <=
             (*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3)) &&
           (((((param_4 ^ (uint)puVar6[0x12]) & 0x7fffffff) != 0 ||
             ((param_4 >> 0x18 ^ (uint)*(byte *)((long)puVar6 + 0x93)) >> 7 != 0)) ||
            (param_3 != uVar9)))) {
          iVar11 = (int)param_1[2];
          *(ulong *)(lVar7 + 8) = param_3;
          goto LAB_009f331c;
        }
        param_2 = *(ulong *)(uVar10 + uVar12 * 0x10);
        FUN_009eeebc(param_1,0);
      }
    }
    lVar7 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    puVar6 = *(ulong **)(lVar7 + -0x10);
    iVar11 = *(int *)(lVar7 + -4);
  }
  iVar2 = *(int *)(lVar7 + -8);
  uVar5 = FUN_009ede30(puVar6,lVar7 + -4,iVar2,param_2,param_3,param_4);
  if (uVar5 < 10) {
    bVar4 = iVar2 == iVar11;
  }
  else {
    FUN_009f2cc0(param_1,(int)param_1[2] + -1);
    lVar7 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    bVar4 = *(int *)(lVar7 + -4) == *(int *)(lVar7 + -8);
    uVar5 = FUN_009ede30(*(undefined8 *)(lVar7 + -0x10),lVar7 + -4,*(int *)(lVar7 + -8),param_2,
                         param_3,param_4);
  }
  lVar7 = param_1[2];
  uVar3 = (int)lVar7 - 1;
  *(uint *)(param_1[1] + (ulong)uVar3 * 0x10 + 8) = uVar5;
  if (uVar3 != 0) {
    lVar7 = (ulong)((int)lVar7 - 2) * 0x10;
    lVar8 = *(long *)(param_1[1] + lVar7);
    uVar10 = (ulong)*(uint *)(param_1[1] + lVar7 + 0xc);
    *(ulong *)(lVar8 + uVar10 * 8) =
         (ulong)(uVar5 - 1) | *(ulong *)(lVar8 + uVar10 * 8) & 0xffffffffffffffc0;
  }
  if (!bVar4) {
    return;
  }
  iVar11 = (int)param_1[2];
LAB_009f331c:
  FUN_009edcb0(param_1,iVar11 + -1,param_3);
  return;
}

