// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00e1012c
// address: 0xe1012c
// body: available
// range: 0xe1012c-0xe104e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e1012c(long *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong *puVar10;
  ulong local_a0;
  ulong local_98;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [24];
  ulong *local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [24];
  long local_38;
  undefined1 *local_30;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [24];
  char local_8;
  
  if ((*(char *)(**(long **)(param_3 + 0x18) + 8) != '\v') ||
     (uVar5 = FUN_00de0b7c(*(long **)(param_3 + 0x18),*(undefined8 *)(param_2 + 0x28)), uVar5 == 0))
  {
    *(undefined1 *)(param_1 + 6) = 0;
    return param_1;
  }
  uVar1 = *(uint *)(param_2 + 0x358);
  lVar9 = *(long *)(param_2 + 0x348);
  if (uVar1 != 0) {
    iVar8 = 1;
    lVar6 = CONCAT44((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9,
                     (uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9);
    uVar7 = (lVar6 - (lVar6 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar4 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    while( true ) {
      uVar4 = uVar1 - 1 & uVar4;
      lVar2 = (ulong)uVar4 * 0x40;
      lVar6 = lVar9 + lVar2;
      uVar7 = *(ulong *)(lVar9 + lVar2);
      if ((param_3 == uVar7) && (uVar5 == *(ulong *)(lVar6 + 8))) break;
      if ((uVar7 == 0xfffffffffffffff8) && (*(long *)(lVar6 + 8) == -8)) goto LAB_00e102bc;
      uVar4 = iVar8 + uVar4;
      iVar8 = iVar8 + 1;
    }
    if (lVar6 != lVar9 + (ulong)uVar1 * 0x40) {
      local_38 = *(long *)(lVar6 + 0x10);
      local_24 = 3;
      local_28 = 0;
      local_30 = auStack_20;
      if (*(int *)(lVar6 + 0x20) != 0) {
        FUN_00de68d0(&local_30,lVar6 + 0x18);
      }
      if (local_38 == param_3 + 0x20) {
        *(undefined1 *)(param_1 + 6) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 6) = 1;
        *param_1 = local_38;
        param_1[1] = (long)(param_1 + 3);
        *(undefined4 *)(param_1 + 2) = 0;
        *(undefined4 *)((long)param_1 + 0x14) = 3;
        if (local_28 != 0) {
          FUN_00de68d0(param_1 + 1,&local_30);
        }
      }
      goto LAB_00e103d0;
    }
  }
LAB_00e102bc:
  FUN_00e0fa10(&local_38,param_2,param_3);
  if (local_8 == '\0') {
    lVar9 = param_2 + 0x348;
    local_90 = auStack_80;
    local_88 = 0;
    local_84 = 3;
    local_a0 = param_3;
    local_98 = uVar5;
    cVar3 = FUN_00de75b0(lVar9,&local_a0,&local_68);
    puVar10 = local_68;
    if (cVar3 == '\0') {
      uVar1 = *(uint *)(param_2 + 0x358);
      iVar8 = *(int *)(param_2 + 0x350) + 1;
      if ((uint)(iVar8 * 4) < uVar1 * 3) {
        if ((uVar1 - *(int *)(param_2 + 0x354)) - iVar8 <= uVar1 >> 3) goto LAB_00e104b0;
      }
      else {
        uVar1 = uVar1 * 2;
LAB_00e104b0:
        FUN_00deee90(lVar9,uVar1);
        FUN_00de75b0(lVar9,&local_a0,&local_68);
        iVar8 = *(int *)(param_2 + 0x350) + 1;
      }
      *(int *)(param_2 + 0x350) = iVar8;
      if ((*local_68 != 0xfffffffffffffff8) || (local_68[1] != 0xfffffffffffffff8)) {
        *(int *)(param_2 + 0x354) = *(int *)(param_2 + 0x354) + -1;
      }
      *local_68 = local_a0;
      local_68[2] = 0;
      local_68[3] = (ulong)(local_68 + 5);
      local_68[1] = local_98;
      *(undefined4 *)(local_68 + 4) = 0;
      *(undefined4 *)((long)local_68 + 0x24) = 3;
      puVar10 = local_68;
    }
    local_68 = (ulong *)(param_3 + 0x20);
    local_60 = auStack_50;
    local_58 = 0;
    local_54 = 3;
    if (local_88 != 0) {
      FUN_00de68d0(&local_60,&local_90);
    }
    puVar10[2] = (ulong)local_68;
    FUN_00de69a4(puVar10 + 3,&local_60);
    if (local_60 != auStack_50) {
      free(local_60);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    if (local_90 != auStack_80) {
      free(local_90);
    }
  }
  else {
    *(undefined1 *)(param_1 + 6) = 1;
    *param_1 = local_38;
    param_1[1] = (long)(param_1 + 3);
    *(undefined4 *)(param_1 + 2) = 0;
    *(undefined4 *)((long)param_1 + 0x14) = 3;
    if (local_28 == 0) goto LAB_00e103d0;
    FUN_00de69a4(param_1 + 1,&local_30);
  }
  if (local_8 == '\0') {
    return param_1;
  }
LAB_00e103d0:
  if (local_30 == auStack_20) {
    return param_1;
  }
  free(local_30);
  return param_1;
}

