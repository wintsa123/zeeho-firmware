// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ace124
// address: 0xace124
// body: available
// range: 0xace124-0xace41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ace124(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  uint *puVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined1 *)((long)param_1 + 0x19) = 0;
  *(undefined1 *)((long)param_1 + 0x1a) = 0;
  if (**(short **)(param_2 + 0x18) == 0xf) {
    puVar8 = *(uint **)(param_2 + 0x28);
    uVar1 = puVar8[1];
    uVar4 = (ulong)(*puVar8 >> 8) & 0xfff;
    uVar14 = puVar8[9];
    uVar9 = (ulong)(puVar8[8] >> 8) & 0xff00000000000fff;
  }
  else {
    if (**(short **)(param_2 + 0x18) != 10) {
      return 0;
    }
    puVar8 = *(uint **)(param_2 + 0x28);
    uVar9 = (ulong)(*puVar8 >> 8) & 0xfff;
    uVar1 = puVar8[1];
    uVar4 = *(ulong *)(puVar8 + 0x1c) & 0xffffffff;
    if (((int)uVar9 != 0) && (uVar4 = uVar9, (int)*(ulong *)(puVar8 + 0x1c) != 0)) {
      uVar4 = (**(code **)(*(long *)*param_1 + 0x80))((long *)*param_1,uVar9);
      uVar4 = uVar4 & 0xffffffff;
      puVar8 = *(uint **)(param_2 + 0x28);
    }
    uVar14 = puVar8[0x11];
    uVar9 = (ulong)(puVar8[0x10] >> 8);
  }
  uVar15 = (ulong)uVar14;
  uVar13 = (ulong)uVar1;
  uVar9 = uVar9 & 0xfff;
  iVar10 = (int)uVar9;
  iVar11 = (int)uVar4;
  *(bool *)(param_1 + 3) = iVar11 != 0 || iVar10 != 0;
  if ((int)uVar14 < 1) {
    lVar3 = FUN_00a5a00c(param_2);
    lVar3 = *(long *)(lVar3 + 0x28);
    iVar12 = iVar11;
    if ((int)uVar1 < 1) {
      uVar15 = *(ulong *)(*(long *)(lVar3 + 0x18) + (uVar15 & 0x7fffffff) * 0x10) &
               0xfffffffffffffff8;
      uVar13 = *(ulong *)(*(long *)(lVar3 + 0x18) + (uVar13 & 0x7fffffff) * 0x10) &
               0xfffffffffffffff8;
      if (iVar10 == 0) {
        if (iVar11 != 0) {
          plVar7 = (long *)*param_1;
          *(int *)((long)param_1 + 0x14) = iVar11;
          uVar5 = uVar13;
          uVar6 = uVar15;
          goto LAB_00ace3e8;
        }
        uVar9 = FUN_00b37528(*param_1,uVar13,uVar15,0xffffffff);
        param_1[4] = uVar9;
      }
      else if (iVar11 == 0) {
        plVar7 = (long *)*param_1;
        *(int *)(param_1 + 2) = iVar10;
        uVar5 = uVar15;
        uVar6 = uVar13;
        uVar4 = uVar9;
LAB_00ace3e8:
        uVar9 = (**(code **)(*plVar7 + 0x68))(plVar7,uVar5,uVar6,uVar4);
        param_1[4] = uVar9;
      }
      else {
        if ((uVar14 == uVar1) && (iVar10 != iVar11)) {
          return 0;
        }
        uVar9 = FUN_00b375fc(*param_1,uVar15,uVar9,uVar13,uVar4,(long)param_1 + 0x14,param_1 + 2);
        param_1[4] = uVar9;
      }
      if (uVar9 == 0) {
        return 0;
      }
      uVar2 = uVar1;
      if (((int)param_1[2] != 0) && (*(int *)((long)param_1 + 0x14) == 0)) {
        *(int *)((long)param_1 + 0x14) = (int)param_1[2];
        *(undefined4 *)(param_1 + 2) = 0;
        *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 1;
        uVar2 = uVar14;
        uVar14 = uVar1;
      }
      *(bool *)((long)param_1 + 0x19) = uVar9 != uVar13 || uVar9 != uVar15;
      goto LAB_00ace23c;
    }
  }
  else {
    if (0 < (int)uVar1) {
      return 0;
    }
    *(undefined1 *)((long)param_1 + 0x1a) = 1;
    lVar3 = FUN_00a5a00c(param_2);
    lVar3 = *(long *)(lVar3 + 0x28);
    uVar13 = (ulong)uVar14;
    uVar15 = (ulong)uVar1;
    iVar12 = iVar10;
    iVar10 = iVar11;
  }
  uVar14 = (uint)uVar15;
  if (iVar12 != 0) {
    uVar1 = FUN_00f8fb54(*param_1 + 8,uVar13,iVar12);
    uVar13 = (ulong)uVar1;
    if (uVar1 == 0) {
      return 0;
    }
  }
  uVar2 = (uint)uVar13;
  if (iVar10 == 0) {
    lVar3 = *(long *)(*(ulong *)(*(long *)(lVar3 + 0x18) + (uVar15 & 0x7fffffff) * 0x10) &
                     0xfffffffffffffff8);
    if ((uint)*(ushort *)(lVar3 + 0x16) <= (uint)(uVar13 >> 3)) {
      return 0;
    }
    uVar1 = (int)(uint)*(byte *)(*(long *)(lVar3 + 8) + (uVar13 >> 3)) >> (uVar2 & 7) & 1;
  }
  else {
    uVar2 = FUN_00f8fa44(*param_1 + 8,uVar13,iVar10,
                         *(undefined8 *)
                          (*(ulong *)(*(long *)(lVar3 + 0x18) + (uVar15 & 0x7fffffff) * 0x10) &
                          0xfffffffffffffff8));
    uVar1 = uVar2;
  }
  if (uVar1 == 0) {
    return 0;
  }
LAB_00ace23c:
  *(uint *)((long)param_1 + 0xc) = uVar14;
  *(uint *)(param_1 + 1) = uVar2;
  return 1;
}

