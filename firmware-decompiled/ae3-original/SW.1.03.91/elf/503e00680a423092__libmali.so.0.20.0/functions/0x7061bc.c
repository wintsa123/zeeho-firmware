// 功能：功能未能确认；可见对 free、operator_new 的调用。
// rea decompile_all
// name: FUN_007061bc
// address: 0x7061bc
// body: available
// range: 0x7061bc-0x706567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007061bc(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *local_e0;
  uint local_d8;
  undefined4 local_d4;
  undefined8 local_d0 [8];
  undefined4 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80 [32];
  
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  FUN_00efd1e8(param_1,&local_90);
  puVar1 = local_90 + (ulong)local_88 * 4;
  for (puVar4 = local_90; puVar4 != puVar1; puVar4 = puVar4 + 4) {
    puVar15 = *(undefined8 **)(puVar4 + 2);
    uVar3 = *(uint *)(puVar15 + 1);
    uVar13 = (ulong)uVar3;
    local_d8 = 0;
    local_d4 = 8;
    puVar8 = puVar15 + -uVar13;
    local_e0 = local_d0;
    if (uVar13 < 9) {
      lVar7 = 0;
    }
    else {
      FUN_00ffe354(&local_e0,local_d0,uVar13,8);
      lVar7 = (ulong)local_d8 << 3;
    }
    puVar10 = (undefined8 *)((long)local_e0 + lVar7);
    while (puVar15 != puVar8) {
      uVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = uVar11;
      }
      puVar10 = puVar10 + 1;
    }
    local_d8 = local_d8 + uVar3;
    uVar11 = FUN_00ec4f80(param_2);
    uVar11 = FUN_00ef5c94(uVar11,local_e0,local_d8,0,1);
    FUN_00efcd48(param_2,*puVar4,uVar11);
    if (local_e0 != local_d0) {
      free(local_e0);
    }
  }
  lVar7 = FUN_00efcee8(param_1,"function_metadata",0x11);
  lVar7 = *(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8);
  puVar8 = (undefined8 *)FUN_00ed90f4(*(undefined8 *)(lVar7 + 8));
  uVar12 = *(undefined8 *)(lVar7 + 0x10);
  uVar11 = FUN_0102a4f4(*puVar8,0x80);
  FUN_00fca4b4(uVar11,uVar12,*puVar8);
  puVar8 = operator_new(0x18);
  uVar12 = *(undefined8 *)(lVar7 + 8);
  *(undefined1 *)puVar8 = 0x20;
  puVar8[2] = uVar11;
  *(undefined1 *)((long)puVar8 + 1) = 1;
  *(undefined2 *)((long)puVar8 + 2) = 0;
  *(undefined4 *)((long)puVar8 + 4) = 0;
  puVar8[1] = uVar12;
  FUN_00edb2d0(*(undefined8 *)(lVar7 + 8),puVar8);
  local_e0 = puVar8;
  uVar11 = FUN_00ef5c94(*param_3,&local_e0,1,0,1);
  FUN_00efcde0(param_2,"function_metadata",0x11,uVar11);
  puVar8 = (undefined8 *)param_3[10];
joined_r0x007063b4:
  while( true ) {
    if (puVar8 == param_3 + 9) {
      if (local_90 != local_80) {
        free(local_90);
      }
      return;
    }
    iVar6 = FUN_00ef12d0(puVar8);
    if (iVar6 != 0) break;
LAB_007063d0:
    puVar8 = (undefined8 *)puVar8[1];
  }
  iVar14 = 0;
LAB_007063f0:
  puVar10 = (undefined8 *)FUN_00ef12dc(puVar8,iVar14);
  puVar15 = puVar10 + -(ulong)*(uint *)(puVar10 + 1);
  if ((*(uint *)(puVar10 + 1) == 0) || (pcVar9 = (char *)*puVar15, pcVar9 == (char *)0x0))
  goto LAB_0070640c;
  if ((*pcVar9 == '\x01') && (*(char *)(*(long *)(pcVar9 + 0x80) + 0x10) == '\0')) {
    if (param_1 != *(long *)(pcVar9 + 0x80)) goto LAB_0070640c;
    uVar13 = (long)puVar10 - (long)puVar15 >> 3;
    local_d8 = 0;
    local_d4 = 8;
    local_e0 = local_d0;
    if (uVar13 < 9) {
      lVar7 = 0;
    }
    else {
      FUN_00ffe354(&local_e0,local_d0,uVar13,8);
      lVar7 = (ulong)local_d8 << 3;
    }
    puVar5 = local_e0;
    puVar2 = (undefined8 *)((long)local_e0 + lVar7);
    while (puVar15 != puVar10) {
      uVar11 = *puVar15;
      puVar15 = puVar15 + 1;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = uVar11;
      }
      puVar2 = puVar2 + 1;
    }
    local_d8 = local_d8 + (int)uVar13;
    uVar11 = FUN_00ef578c(param_2);
    *puVar5 = uVar11;
    uVar11 = FUN_00ef5c94(*param_3,local_e0,local_d8,0,1);
    FUN_00ef4fa4(puVar8,uVar11);
    if (local_e0 != local_d0) {
      free(local_e0);
    }
  }
  goto LAB_007063d0;
LAB_0070640c:
  iVar14 = iVar14 + 1;
  if (iVar14 == iVar6) goto code_r0x00706418;
  goto LAB_007063f0;
code_r0x00706418:
  puVar8 = (undefined8 *)puVar8[1];
  goto joined_r0x007063b4;
}

