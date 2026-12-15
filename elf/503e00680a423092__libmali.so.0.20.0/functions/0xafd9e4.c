// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00afd9e4
// address: 0xafd9e4
// body: available
// range: 0xafd9e4-0xafddff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00afd9e4(long param_1,int param_2,undefined4 *param_3,ulong param_4,undefined8 param_5,
            undefined8 param_6)

{
  uint *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  long *plVar8;
  ulong *puVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  int *local_18;
  undefined8 local_10;
  ulong local_8;
  
  lVar7 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                       *(undefined4 *)
                        (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                        (ulong)(uint)(param_2 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)) * 4));
  uVar4 = *(uint *)(**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                   (ulong)(uint)(param_2 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)) * 4);
  uVar14 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0xc0) + (ulong)(uVar4 & 0x7fffffff) * 4);
  if (uVar14 == 0) {
    uVar14 = uVar4;
  }
  plVar8 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),uVar14);
  puVar9 = (ulong *)FUN_009f8ac0(plVar8,param_4);
  if ((puVar9 == (ulong *)(*plVar8 + (ulong)*(uint *)(plVar8 + 1) * 0x18)) ||
     ((*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) <
      (*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3))) {
    uVar16 = *(undefined4 *)(lVar7 + 0x70);
LAB_00afdad4:
    lVar7 = *(long *)(lVar7 + 0x68);
    if (lVar7 == 0) {
      uVar14 = 0xffffffff;
    }
    else {
      uVar14 = 0;
      do {
        puVar1 = (uint *)(lVar7 + 0x70);
        lVar7 = *(long *)(lVar7 + 0x68);
        uVar14 = uVar14 | *puVar1;
      } while (lVar7 != 0);
    }
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bb4d8,0x10);
      if (bVar5) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bb4d8 = DAT_013bb4d8 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bb4dc == '\0') {
      FUN_01002ae4();
    }
    uVar10 = FUN_00afbec0(param_1,*(undefined4 *)(*(long *)(*(long *)(param_1 + 0x48) + 8) + 0x70),
                          uVar16,uVar14,param_5,param_6,param_2 != 0,param_2);
  }
  else {
    uVar12 = puVar9[2];
    uVar16 = *(undefined4 *)(lVar7 + 0x70);
    if (uVar12 == 0) goto LAB_00afdad4;
    uVar3 = *(ulong *)(uVar12 + 8) & 0xfffffffffffffff8;
    if (uVar3 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(undefined8 *)(uVar3 + 0x10);
    }
    local_10 = param_3;
    cVar6 = FUN_00b6d16c(*(undefined8 *)(param_1 + 0x48),&local_10,uVar12,param_4,1);
    if (cVar6 == '\0') goto LAB_00afdad4;
    uVar10 = FUN_00b6ded8(*(undefined8 *)(param_1 + 0x48),param_5,param_6,uVar16,&local_10,
                          *(undefined8 *)(param_1 + 0x38),param_2 != 0);
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13bb4b8,0x10);
      if (bVar5) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bb4b8 = DAT_013bb4b8 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bb4bc == '\0') {
      FUN_01002ae4();
    }
  }
  lVar7 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x10),
                       *(undefined4 *)
                        (**(long **)(*(long *)(param_1 + 0x48) + 0x10) +
                        (ulong)(uint)(param_2 + *(int *)(*(long *)(param_1 + 0x48) + 0x40)) * 4));
  uVar16 = *(undefined4 *)(lVar7 + 0x48);
  puVar11 = (undefined4 *)FUN_005c90c4(*(long *)(param_1 + 0x10) + 0xb0,0x10);
  *puVar11 = uVar16;
  *(undefined8 *)(puVar11 + 2) = uVar10;
  uVar14 = *(uint *)(lVar7 + 0x48);
  local_10 = puVar11;
  if (*(uint *)(lVar7 + 0x4c) <= uVar14) {
    FUN_00ffe354(lVar7 + 0x40,lVar7 + 0x50,0,8);
    uVar14 = *(uint *)(lVar7 + 0x48);
  }
  local_8 = (ulong)puVar11 & 0xfffffffffffffffb;
  lVar2 = param_1 + 400;
  *(undefined4 **)(*(long *)(lVar7 + 0x40) + (ulong)uVar14 * 8) = local_10;
  bVar5 = *(long *)(lVar7 + 0x68) != 0;
  *(int *)(lVar7 + 0x48) = *(int *)(lVar7 + 0x48) + 1;
  if (bVar5) {
    local_8 = 0;
  }
  local_10 = (undefined4 *)CONCAT44(*param_3,param_2);
  local_8 = local_8 | (ulong)bVar5 << 2;
  cVar6 = FUN_00af70bc(lVar2,&local_10,&local_18);
  piVar15 = local_18;
  if (cVar6 != '\0') goto LAB_00afdc18;
  uVar14 = *(uint *)(param_1 + 0x1a0);
  iVar13 = *(int *)(param_1 + 0x198) + 1;
  if ((uint)(iVar13 * 4) < uVar14 * 3) {
    if ((uVar14 - *(int *)(param_1 + 0x19c)) - iVar13 <= uVar14 >> 3) goto LAB_00afddd8;
  }
  else {
    uVar14 = uVar14 * 2;
LAB_00afddd8:
    FUN_00afc330(lVar2,uVar14);
    FUN_00af70bc(lVar2,&local_10,&local_18);
    iVar13 = *(int *)(param_1 + 0x198) + 1;
  }
  *(int *)(param_1 + 0x198) = iVar13;
  if ((*local_18 != -1) || (local_18[1] != -1)) {
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
  }
  *local_18 = (int)local_10;
  local_18[1] = local_10._4_4_;
  *(ulong *)(local_18 + 2) = local_8;
  piVar15 = local_18;
  if (!bVar5) {
    return puVar11;
  }
LAB_00afdc18:
  if ((*(ulong *)(piVar15 + 2) & 0xfffffffffffffff8) != 0) {
    FUN_00af4828(param_1,lVar7,*(ulong *)(piVar15 + 2) & 0xfffffffffffffff8);
    *(ulong *)(piVar15 + 2) = (ulong)bVar5 << 2;
  }
  FUN_00af4828(param_1,lVar7,puVar11);
  return puVar11;
}

