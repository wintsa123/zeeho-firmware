// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cd6fe8
// address: 0xcd6fe8
// body: available
// range: 0xcd6fe8-0xcd746f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00cd6fe8(long *param_1,byte param_2,byte param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 uVar14;
  byte bVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  long *local_90;
  long *local_88 [2];
  undefined1 local_78;
  undefined1 local_77;
  undefined1 auStack_70 [8];
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  undefined8 local_48;
  long *local_40;
  char *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  char acStack_28 [32];
  char local_8;
  
  bVar15 = *(byte *)(param_1 + 2);
  if (bVar15 < 0x18) {
    if (bVar15 != 5) {
      return 0;
    }
    uVar11 = (uint)*(ushort *)((long)param_1 + 0x12);
  }
  else {
    uVar11 = bVar15 - 0x18;
  }
  if ((((uVar11 != 0x1c) || (param_2 < (param_3 ^ 1))) ||
      (plVar18 = (long *)*param_1, (char)plVar18[1] != '\v')) ||
     (uVar11 = *(uint *)(plVar18 + 1) >> 8, 0x80 < uVar11)) {
    return 0;
  }
  plVar10 = plVar18;
  if (param_1[1] == 0) {
    local_58 = local_68;
    local_68[0] = 0;
    local_60 = 0;
    local_48 = 0;
    local_50 = local_58;
    puVar7 = (undefined8 *)FUN_00cd6750(param_1,param_2,param_3,auStack_70);
    local_8 = *(char *)(puVar7 + 7);
    uVar14 = 0;
    if (local_8 == '\0') goto LAB_00cd70ec;
  }
  else {
    if ((*(long *)(param_1[1] + 8) == 0) &&
       (plVar6 = (long *)FUN_00f0b6b8(), (char)plVar6[2] == '=')) {
      plVar10 = (long *)*plVar6;
      uVar11 = *(uint *)(plVar10 + 1) >> 8;
    }
    local_58 = local_68;
    local_68[0] = 0;
    local_60 = 0;
    local_48 = 0;
    local_50 = local_58;
    puVar7 = (undefined8 *)FUN_00cd6750(param_1,param_2,param_3,auStack_70);
    local_8 = *(char *)(puVar7 + 7);
    uVar14 = 0;
    if (local_8 == '\0') goto LAB_00cd70ec;
  }
  local_40 = (long *)*puVar7;
  local_30 = 0;
  local_2c = 0x20;
  local_38 = acStack_28;
  if (*(int *)(puVar7 + 2) != 0) {
    uVar14 = 0;
    FUN_00cd6410(&local_38,puVar7 + 1);
    if (local_8 == '\0') goto LAB_00cd70ec;
  }
  bVar5 = (uVar11 & 0xf) == 0;
  if (uVar11 == 0) {
    bVar15 = 1;
    bVar5 = true;
  }
  else {
    uVar12 = 0;
    bVar15 = 1;
    pcVar13 = local_38;
    do {
      cVar3 = *pcVar13;
      uVar1 = uVar12 >> 3;
      iVar4 = (uVar11 - 1) - uVar12;
      uVar2 = (int)cVar3 ^ uVar12;
      uVar12 = uVar12 + 1;
      bVar5 = (bool)(bVar5 & ((uVar11 >> 3) - 1) - uVar1 == (uint)(int)cVar3 >> 3);
      if ((uVar2 & 7) != 0) {
        bVar5 = false;
      }
      bVar15 = bVar15 & cVar3 == iVar4;
      pcVar13 = pcVar13 + 1;
    } while (uVar12 != uVar11);
  }
  if ((!bVar5) || (uVar16 = 6, param_2 == 0)) {
    uVar14 = 0;
    if ((bVar15 & param_3) != 0) {
      uVar16 = 5;
      goto LAB_00cd71f4;
    }
  }
  else {
LAB_00cd71f4:
    local_88[0] = plVar10;
    if (plVar10 == plVar18) {
      uVar8 = FUN_00ecdb60(param_1);
      lVar9 = FUN_00ec6cdc(uVar8,uVar16,local_88,1);
      local_77 = 1;
      local_88[0] = (long *)&DAT_012a7de0;
      local_78 = 3;
      lVar17 = *(long *)(lVar9 + 0x18);
      plVar18 = (long *)FUN_00f0bbf8(0x48,2);
      FUN_00ecda34(plVar18,**(undefined8 **)(lVar17 + 0x10),0x37,plVar18 + -6,2,param_1);
      plVar18[7] = 0;
      FUN_00ed19b4(plVar18,lVar17,lVar9,&local_40,1,0,0,local_88);
      local_90 = plVar18;
      FUN_007579c0(param_4);
    }
    else {
      uVar8 = FUN_00ecdb60(param_1);
      lVar9 = FUN_00ec6cdc(uVar8,uVar16,local_88,1);
      local_90 = local_40;
      if (plVar10 != (long *)*local_40) {
        local_88[0] = (long *)0x128ca48;
        local_77 = 1;
        local_78 = 3;
        plVar10 = (long *)FUN_00ed54bc(0x25,local_40,plVar10,local_88,param_1);
        local_88[0] = plVar10;
        FUN_007579c0(param_4,local_88);
        local_90 = plVar10;
      }
      local_77 = 1;
      local_78 = 3;
      local_88[0] = (long *)&DAT_012a7de0;
      lVar17 = *(long *)(lVar9 + 0x18);
      plVar10 = (long *)FUN_00f0bbf8(0x48,2);
      FUN_00ecda34(plVar10,**(undefined8 **)(lVar17 + 0x10),0x37,plVar10 + -6,2,param_1);
      plVar10[7] = 0;
      FUN_00ed19b4(plVar10,lVar17,lVar9,&local_90,1,0,0,local_88);
      local_88[0] = plVar10;
      FUN_007579c0(param_4,local_88);
      local_77 = 1;
      local_88[0] = (long *)0x12a8858;
      local_78 = 3;
      local_88[0] = (long *)FUN_00ed54bc(0x26,plVar10,plVar18,local_88,param_1);
      FUN_007579c0(param_4,local_88);
    }
    uVar14 = 1;
    if (local_8 == '\0') goto LAB_00cd70ec;
  }
  if (local_38 != acStack_28) {
    free(local_38);
  }
LAB_00cd70ec:
  FUN_00cd03c8(auStack_70,local_60);
  return uVar14;
}

