// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b5f68c
// address: 0xb5f68c
// body: available
// range: 0xb5f68c-0xb5f963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b5f68c(long *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *local_168;
  ulong local_160;
  int local_158;
  undefined1 *local_150;
  undefined1 *local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined1 auStack_130 [128];
  int *local_b0;
  ulong uStack_a8;
  void *local_a0;
  void *local_98;
  undefined1 auStack_80 [128];
  
  local_158 = 0;
  local_168 = (int *)*param_2;
  local_160 = param_2[1];
  uVar7 = *(uint *)(param_1 + 2);
  if (uVar7 != 0) {
    iVar8 = 1;
    piVar9 = (int *)0x0;
    lVar4 = CONCAT44((int)local_168 * 0x25,(uint)(local_160 >> 4) & 0xfffffff ^ (uint)local_160 >> 9
                    );
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    do {
      uVar3 = uVar7 - 1 & uVar3;
      lVar4 = (ulong)uVar3 * 0x18;
      piVar1 = (int *)(*param_1 + lVar4);
      iVar2 = *(int *)(*param_1 + lVar4);
      if ((iVar2 == (int)local_168) && (*(ulong *)(piVar1 + 2) == local_160)) {
        uVar7 = piVar1[4];
        goto LAB_00b5f8d0;
      }
      if (iVar2 == 0x7fffffff) {
        if (*(long *)(piVar1 + 2) == -8) goto code_r0x00b5f788;
      }
      else if (((iVar2 == -0x80000000) && (*(long *)(piVar1 + 2) == -0x10)) &&
              (piVar9 == (int *)0x0)) {
        piVar9 = piVar1;
      }
      uVar3 = iVar8 + uVar3;
      iVar8 = iVar8 + 1;
    } while( true );
  }
LAB_00b5f908:
  uVar7 = uVar7 * 2;
LAB_00b5f90c:
  local_b0 = local_168;
  uStack_a8 = local_160;
  FUN_00b5f4e4(param_1,uVar7);
  FUN_00b5dc54(param_1,&local_168,&local_b0);
  iVar8 = (int)param_1[1] + 1;
  piVar9 = local_b0;
LAB_00b5f7c4:
  *(int *)(param_1 + 1) = iVar8;
  if ((*piVar9 != 0x7fffffff) || (*(long *)(piVar9 + 2) != -8)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar9 = (int)local_168;
  local_150 = auStack_130;
  *(ulong *)(piVar9 + 2) = local_160;
  piVar9[4] = local_158;
  local_b0 = (int *)*param_2;
  uStack_a8 = param_2[1];
  local_140 = 0x10;
  local_13c = 0;
  local_138 = 0;
  local_148 = local_150;
  FUN_00ffe140(&local_a0,auStack_80,0x10,&local_150);
  puVar6 = (undefined8 *)param_1[4];
  if (puVar6 == (undefined8 *)param_1[5]) {
    FUN_00b5d8e0(param_1 + 3,&local_b0);
  }
  else {
    lVar4 = 0;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = local_b0;
      puVar6[1] = uStack_a8;
      FUN_00ffe140(puVar6 + 2,puVar6 + 6,0x10,&local_a0);
      lVar4 = param_1[4];
    }
    param_1[4] = lVar4 + 0xb0;
  }
  if (local_98 != local_a0) {
    free(local_98);
  }
  if (local_150 != local_148) {
    free(local_148);
  }
  uVar7 = (int)(param_1[4] - param_1[3] >> 4) * -0x45d1745d - 1;
  piVar9[4] = uVar7;
LAB_00b5f8d0:
  return param_1[3] + (ulong)uVar7 * 0xb0 + 0x10;
code_r0x00b5f788:
  iVar8 = (int)param_1[1] + 1;
  if (piVar9 == (int *)0x0) {
    piVar9 = piVar1;
  }
  if (uVar7 * 3 <= (uint)(iVar8 * 4)) goto LAB_00b5f908;
  if (uVar7 >> 3 < (uVar7 - *(int *)((long)param_1 + 0xc)) - iVar8) {
    goto LAB_00b5f7c4;
  }
  goto LAB_00b5f90c;
}

