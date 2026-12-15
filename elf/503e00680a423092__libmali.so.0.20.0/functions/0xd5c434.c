// 功能：功能未能确认；可见将 0xffffffff 写入 ppuVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00d5c434
// address: 0xd5c434
// body: available
// range: 0xd5c434-0xd5c81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5c434(long *param_1,undefined *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  undefined *puVar11;
  undefined **local_50;
  ulong local_48 [2];
  undefined *local_38;
  long *local_30;
  undefined *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = *(uint *)(param_1 + 5);
  local_20 = CONCAT44(local_20._4_4_,param_3);
  local_28 = param_2;
  if (uVar1 != 0) {
    iVar6 = 1;
    ppuVar10 = (undefined **)0x0;
    lVar3 = CONCAT44((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9,param_3 * 0x25);
    uVar4 = (lVar3 - (lVar3 << 0x20)) - 1;
    uVar4 = (uVar4 ^ uVar4 >> 0x16) * -0x1fff - 1;
    uVar4 = (uVar4 ^ uVar4 >> 8) * 9;
    uVar4 = (uVar4 ^ uVar4 >> 0xf) * -0x7ffffff - 1;
    uVar2 = (uint)uVar4 ^ (uint)(uVar4 >> 0x1f);
    do {
      uVar2 = uVar1 - 1 & uVar2;
      lVar3 = (ulong)uVar2 * 0x18;
      ppuVar8 = (undefined **)(param_1[3] + lVar3);
      puVar11 = *(undefined **)(param_1[3] + lVar3);
      if ((param_2 == puVar11) && (param_3 == *(int *)(ppuVar8 + 1))) goto LAB_00d5c4f8;
      if (puVar11 == (undefined *)0xfffffffffffffff8) {
        if (*(int *)(ppuVar8 + 1) == -1) goto code_r0x00d5c794;
      }
      else if (((puVar11 == (undefined *)0xfffffffffffffff0) && (*(int *)(ppuVar8 + 1) == -2)) &&
              (ppuVar10 == (undefined **)0x0)) {
        ppuVar10 = ppuVar8;
      }
      uVar2 = iVar6 + uVar2;
      iVar6 = iVar6 + 1;
    } while( true );
  }
LAB_00d5c6d0:
  uVar1 = uVar1 * 2;
LAB_00d5c6d8:
  FUN_00d5be80(param_1 + 3,uVar1);
  FUN_00d5b004(param_1 + 3,&local_28,&local_50);
  iVar6 = (int)param_1[4] + 1;
  ppuVar8 = local_50;
LAB_00d5c704:
  *(int *)(param_1 + 4) = iVar6;
  if ((*ppuVar8 != (undefined *)0xfffffffffffffff8) || (*(int *)(ppuVar8 + 1) != -1)) {
    *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
  }
  *ppuVar8 = local_28;
  *(undefined4 *)(ppuVar8 + 1) = (undefined4)local_20;
  *(undefined4 *)(ppuVar8 + 2) = 0xffffffff;
LAB_00d5c4f8:
  *(undefined4 *)(ppuVar8 + 2) = param_4;
  local_48[1] = 0;
  local_48[0] = 2;
  local_38 = param_2;
  if ((param_2 != (undefined *)0x0 && param_2 != (undefined *)0xfffffffffffffff8) &&
     (param_2 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0ea28(local_48);
  }
  uVar1 = *(uint *)(param_1 + 2);
  local_50 = &PTR_LAB_013a5a90;
  local_30 = param_1;
  if (uVar1 == 0) {
LAB_00d5c550:
    uVar1 = uVar1 * 2;
LAB_00d5c554:
    FUN_00d5c0e8(param_1,uVar1);
    FUN_00d5bb58(param_1,&local_50,&local_28);
    iVar6 = (int)param_1[1] + 1;
    puVar11 = local_28;
  }
  else {
    local_20 = 2;
    uVar2 = uVar1 - 1 & ((uint)((ulong)local_38 >> 4) & 0xfffffff ^ (uint)local_38 >> 9);
    local_18 = 0;
    local_8 = 0;
    local_10 = 0xfffffffffffffff8;
    puVar11 = (undefined *)(*param_1 + (ulong)uVar2 * 0x28);
    puVar7 = *(undefined **)(puVar11 + 0x18);
    puVar5 = local_38;
    if (local_38 == puVar7) goto LAB_00d5c660;
    if (puVar7 != (undefined *)0xfffffffffffffff8) {
      iVar6 = 1;
      puVar9 = (undefined *)0x0;
      do {
        uVar2 = uVar2 + iVar6 & uVar1 - 1;
        if ((puVar9 == (undefined *)0x0) && (puVar7 == (undefined *)0xfffffffffffffff0)) {
          puVar9 = puVar11;
        }
        iVar6 = iVar6 + 1;
        puVar11 = (undefined *)(*param_1 + (ulong)uVar2 * 0x28);
        puVar7 = *(undefined **)(puVar11 + 0x18);
        if (local_38 == puVar7) goto LAB_00d5c660;
      } while (puVar7 != (undefined *)0xfffffffffffffff8);
      if (puVar9 != (undefined *)0x0) {
        puVar11 = puVar9;
      }
    }
    iVar6 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar6 * 4)) goto LAB_00d5c550;
    if ((uVar1 - *(int *)((long)param_1 + 0xc)) - iVar6 <= uVar1 >> 3) goto LAB_00d5c554;
  }
  *(int *)(param_1 + 1) = iVar6;
  if (*(long *)(puVar11 + 0x18) == -8) {
    puVar5 = local_38;
    if (local_38 != (undefined *)0xfffffffffffffff8) goto LAB_00d5c5d8;
  }
  else {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    puVar5 = *(undefined **)(puVar11 + 0x18);
    if (local_38 != puVar5) {
      if ((puVar5 != (undefined *)0x0 && puVar5 != (undefined *)0xfffffffffffffff8) &&
         (puVar5 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0f6e0(puVar11 + 8);
      }
LAB_00d5c5d8:
      *(undefined **)(puVar11 + 0x18) = local_38;
      if ((local_38 != (undefined *)0x0 && local_38 != (undefined *)0xfffffffffffffff8) &&
         (local_38 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0e9ec(puVar11 + 8,local_48[0] & 0xfffffffffffffff8);
      }
      puVar5 = local_38;
    }
  }
  *(long **)(puVar11 + 0x20) = local_30;
LAB_00d5c660:
  local_50 = &PTR_LAB_01395280;
  if ((puVar5 != (undefined *)0x0 && puVar5 != (undefined *)0xfffffffffffffff8) &&
     (puVar5 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_48);
  }
  return;
code_r0x00d5c794:
  iVar6 = (int)param_1[4] + 1;
  if (ppuVar10 != (undefined **)0x0) {
    ppuVar8 = ppuVar10;
  }
  if (uVar1 * 3 <= (uint)(iVar6 * 4)) goto LAB_00d5c6d0;
  if ((uVar1 - *(int *)((long)param_1 + 0x24)) - iVar6 <= uVar1 >> 3) goto LAB_00d5c6d8;
  goto LAB_00d5c704;
}

