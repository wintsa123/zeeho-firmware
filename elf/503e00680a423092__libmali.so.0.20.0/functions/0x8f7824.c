// 功能：功能未能确认；函数体调用了 FUN_008f2a04、FUN_00a4f330。
// rea decompile_all
// name: FUN_008f7824
// address: 0x8f7824
// body: available
// range: 0x8f7824-0x8f7c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008f7824(long param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5,
                 long param_6,ulong param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  int *piVar12;
  long local_40;
  ulong local_38;
  long local_30;
  ulong local_28;
  int local_14;
  char local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  local_40 = param_6;
  local_38 = param_7;
  local_30 = param_4;
  local_28 = param_5;
  FUN_008f2a04(param_1,&local_30);
  FUN_008f2a04(param_1,&local_40);
  pcVar4 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20));
  if (*pcVar4 == '\0') {
    uVar11 = *(undefined8 *)(param_1 + 8);
    lVar5 = (local_28 & 0xffffffff) * 0x10;
    local_10 = *(char *)(*(long *)(local_30 + 0x28) + lVar5);
    local_8 = *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar5 + 8);
    if (local_10 == '\0') {
      uVar1 = FUN_00b44b5c(&local_10);
    }
    else {
      uVar1 = FUN_005c814c(&local_10);
    }
    FUN_007de458(uVar11,param_2,param_3,local_30,local_28,0,uVar1,0);
    uVar11 = *(undefined8 *)(param_1 + 8);
    lVar5 = (local_28 & 0xffffffff) * 0x10;
    local_10 = *(char *)(*(long *)(local_30 + 0x28) + lVar5);
    local_8 = *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar5 + 8);
    if (local_10 == '\0') {
      uVar1 = FUN_00b44b5c(&local_10);
    }
    else {
      uVar1 = FUN_005c814c(&local_10);
    }
    lVar5 = (local_38 & 0xffffffff) * 0x10;
    local_10 = *(char *)(*(long *)(local_40 + 0x28) + lVar5);
    local_8 = *(undefined8 *)(*(long *)(local_40 + 0x28) + lVar5 + 8);
    if (local_10 == '\0') {
      uVar2 = FUN_00b44b5c(&local_10);
    }
    else {
      uVar2 = FUN_005c814c(&local_10);
    }
    lVar5 = local_40;
    uVar8 = local_38;
  }
  else {
    uVar11 = *(undefined8 *)(param_1 + 8);
    lVar5 = (local_38 & 0xffffffff) * 0x10;
    local_10 = *(char *)(*(long *)(local_40 + 0x28) + lVar5);
    local_8 = *(undefined8 *)(*(long *)(local_40 + 0x28) + lVar5 + 8);
    if (local_10 == '\0') {
      uVar1 = FUN_00b44b5c(&local_10);
    }
    else {
      uVar1 = FUN_005c814c(&local_10);
    }
    FUN_007de458(uVar11,param_2,param_3,local_40,local_38,0,uVar1,0);
    uVar11 = *(undefined8 *)(param_1 + 8);
    lVar5 = (local_38 & 0xffffffff) * 0x10;
    local_10 = *(char *)(*(long *)(local_40 + 0x28) + lVar5);
    local_8 = *(undefined8 *)(*(long *)(local_40 + 0x28) + lVar5 + 8);
    if (local_10 == '\0') {
      uVar1 = FUN_00b44b5c(&local_10);
    }
    else {
      uVar1 = FUN_005c814c(&local_10);
    }
    lVar5 = (local_28 & 0xffffffff) * 0x10;
    local_10 = *(char *)(*(long *)(local_30 + 0x28) + lVar5);
    local_8 = *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar5 + 8);
    if (local_10 == '\0') {
      uVar2 = FUN_00b44b5c(&local_10);
      lVar5 = local_30;
      uVar8 = local_28;
    }
    else {
      uVar2 = FUN_005c814c(&local_10);
      lVar5 = local_30;
      uVar8 = local_28;
    }
  }
  FUN_007de458(uVar11,param_2,param_3,lVar5,uVar8,uVar1,uVar2,1);
  local_14 = FUN_008f1e88(param_1,param_2,param_3);
  lVar5 = param_1 + 0x270;
  if ((*(byte *)(param_1 + 0x268) & 1) == 0) {
    lVar5 = *(long *)(param_1 + 0x270);
    if (*(int *)(param_1 + 0x278) != 0) {
      uVar7 = *(int *)(param_1 + 0x278) - 1;
      goto LAB_008f797c;
    }
    uVar8 = (ulong)*(uint *)(param_1 + 0x268);
    uVar7 = 0;
    piVar12 = (int *)0x0;
    iVar3 = (*(uint *)(param_1 + 0x268) >> 1) + 1;
LAB_008f7a04:
    uVar6 = uVar7 * 3;
  }
  else {
    uVar7 = 7;
LAB_008f797c:
    uVar6 = uVar7 & local_14 * 0x25;
    piVar12 = (int *)(lVar5 + (ulong)uVar6 * 0xc);
    iVar3 = *(int *)(lVar5 + (ulong)uVar6 * 0xc);
    if (local_14 == iVar3) goto LAB_008f79a0;
    if (iVar3 != -1) {
      iVar9 = 1;
      piVar10 = (int *)0x0;
      do {
        uVar6 = uVar6 + iVar9 & uVar7;
        if ((piVar10 == (int *)0x0) && (iVar3 == -2)) {
          piVar10 = piVar12;
        }
        iVar9 = iVar9 + 1;
        piVar12 = (int *)(lVar5 + (ulong)uVar6 * 0xc);
        iVar3 = *(int *)(lVar5 + (ulong)uVar6 * 0xc);
        if (local_14 == iVar3) goto LAB_008f79a0;
      } while (iVar3 != -1);
      if (piVar10 != (int *)0x0) {
        piVar12 = piVar10;
      }
    }
    uVar8 = (ulong)*(uint *)(param_1 + 0x268);
    iVar3 = (*(uint *)(param_1 + 0x268) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x268) & 1) == 0) {
      uVar7 = *(uint *)(param_1 + 0x278);
      goto LAB_008f7a04;
    }
    uVar6 = 0x18;
    uVar7 = 8;
  }
  if ((uint)(iVar3 * 4) < uVar6) {
    if ((uVar7 - *(int *)(param_1 + 0x26c)) - iVar3 <= uVar7 >> 3) goto LAB_008f7b94;
  }
  else {
    uVar7 = uVar7 * 2;
LAB_008f7b94:
    FUN_008f72ec(param_1 + 0x268,uVar7);
    FUN_008f0f14(param_1 + 0x268,&local_14,&local_10);
    piVar12 = (int *)CONCAT71(uStack_f,local_10);
    uVar8 = (ulong)*(uint *)(param_1 + 0x268);
  }
  *(uint *)(param_1 + 0x268) = (uint)uVar8 & 1 | ((int)(uVar8 >> 1) + 1) * 2;
  if (*piVar12 != -1) {
    *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x26c) + -1;
  }
  *piVar12 = local_14;
  piVar12[1] = 0;
  piVar12[2] = 0;
LAB_008f79a0:
  iVar3 = FUN_008f1e88(param_1,local_30,local_28);
  piVar12[1] = iVar3;
  iVar3 = FUN_008f1e88(param_1,local_40,local_38);
  piVar12[2] = iVar3;
  return;
}

