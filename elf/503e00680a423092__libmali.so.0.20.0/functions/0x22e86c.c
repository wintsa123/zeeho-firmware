// 功能：功能未能确认；可见对 memcmp、std::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_0022e86c
// address: 0x22e86c
// body: available
// range: 0x22e86c-0x22f06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022e86c(long param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  code *pcVar17;
  undefined1 *puVar18;
  ulong uVar19;
  undefined1 *local_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  void **local_90;
  undefined8 local_88;
  undefined4 local_74;
  undefined1 *local_70;
  undefined1 *local_68;
  ulong local_60;
  ulong local_58;
  undefined1 *local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  char *local_30;
  byte local_28;
  undefined1 local_20;
  undefined1 local_1f;
  void **local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  uVar19 = 0xffffffffffffffff;
  if (**(int **)(param_1 + 0x30) == 4) {
    lVar9 = FUN_00f50040();
    if (*(uint *)(lVar9 + 0x20) < 0x41) {
      uVar19 = *(ulong *)(lVar9 + 0x18);
    }
    else {
      uVar19 = **(ulong **)(lVar9 + 0x18);
    }
    FUN_00f31ad4(param_1);
    if ((long)uVar19 < 0) {
      local_18 = (void **)0x1303b08;
      local_7 = 1;
      local_8 = 3;
      cVar7 = FUN_00f50948(param_1,&local_18,0,0);
      return cVar7;
    }
  }
  local_70 = &DAT_0140e830;
  piVar10 = (int *)FUN_00f50040(param_1);
  local_18 = (void **)0x1303b20;
  local_7 = 1;
  local_8 = 3;
  cVar7 = FUN_00f508ec(param_1,*piVar10 != 3,&local_18);
  if ((cVar7 != '\0') || (cVar7 = FUN_00f32804(param_1,&local_70), cVar7 != '\0'))
  goto LAB_0022ef04;
  local_68 = &DAT_0140e830;
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0;
  if (**(int **)(param_1 + 0x30) != 3) {
    local_b0 = local_70;
    local_98 = *(undefined8 *)(local_70 + -0x18);
LAB_0022ea14:
    bVar4 = false;
    local_50 = &DAT_0140e830;
    bVar5 = false;
LAB_0022ea50:
    cVar7 = FUN_00f50b10(param_1,9);
    if (cVar7 != '\0') goto LAB_0022eb68;
    local_40 = (void *)0x0;
    local_38 = 0;
    piVar10 = (int *)FUN_00f50040(param_1);
    local_7 = 1;
    local_18 = (void **)0x1303b20;
    local_8 = 3;
    cVar7 = FUN_00f508ec(param_1,*piVar10 != 2,&local_18);
    if ((cVar7 == '\0') && (cVar7 = FUN_00f371ec(param_1,&local_40), cVar7 == '\0')) {
      if (local_38 == 3) {
        iVar8 = memcmp(local_40,&DAT_01303b78,3);
        if (iVar8 != 0) goto LAB_0022ef94;
        local_7 = 1;
        local_8 = 3;
        local_18 = (void **)0x1303be0;
        cVar7 = FUN_00f508ec(param_1,uVar19 == 0xffffffffffffffff,&local_18);
        if ((cVar7 != '\0') || (cVar7 = FUN_00f32ef8(param_1,&local_60,&local_58), cVar7 != '\0'))
        goto LAB_0022eb60;
        bVar5 = true;
        goto LAB_0022ea50;
      }
      if ((local_38 != 6) || (iVar8 = memcmp(local_40,"source",6), iVar8 != 0)) {
LAB_0022ef94:
        local_7 = 1;
        local_8 = 3;
        local_18 = (void **)0x1303b20;
        cVar7 = FUN_00f50948(param_1,&local_18,0,0);
        goto LAB_0022eec8;
      }
      local_1f = 1;
      local_30 = "source specified, but no file number";
      local_20 = 3;
      cVar7 = FUN_00f508ec(param_1,uVar19 == 0xffffffffffffffff,&local_30);
      if (cVar7 == '\0') {
        piVar10 = (int *)FUN_00f50040(param_1);
        local_7 = 1;
        local_18 = (void **)0x1303b20;
        local_8 = 3;
        cVar7 = FUN_00f508ec(param_1,*piVar10 != 3,&local_18);
        if ((cVar7 != '\0') || (cVar7 = FUN_00f32804(param_1,&local_50), cVar7 != '\0'))
        goto LAB_0022eb60;
        bVar4 = true;
        goto LAB_0022ea50;
      }
    }
LAB_0022eb60:
    cVar7 = '\x01';
    goto LAB_0022eec8;
  }
  local_7 = 1;
  local_8 = 3;
  local_18 = (void **)0x1303b48;
  cVar7 = FUN_00f508ec(param_1,uVar19 == 0xffffffffffffffff,&local_18);
  if ((cVar7 == '\0') && (cVar7 = FUN_00f32804(param_1,&local_68), cVar7 == '\0')) {
    local_a8 = local_70;
    local_98 = *(undefined8 *)(local_68 + -0x18);
    local_b0 = local_68;
    local_a0 = *(undefined8 *)(local_70 + -0x18);
    goto LAB_0022ea14;
  }
LAB_0022eee4:
  if ((undefined8 *)(local_68 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_68 + -0x18,&local_18);
  }
LAB_0022ef04:
  if ((undefined8 *)(local_70 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_70 + -0x18,&local_18);
  }
  return cVar7;
LAB_0022eb68:
  lVar9 = *(long *)(param_1 + 0xb8);
  if (uVar19 == 0xffffffffffffffff) {
    if (*(char *)(*(long *)(lVar9 + 0x10) + 0x132) == '\0') {
      local_18 = (void **)0x1303b80;
      local_7 = 1;
      local_8 = 3;
      cVar7 = FUN_00f5035c(param_1,param_2,&local_18,0,0);
    }
    else {
      cVar7 = '\0';
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x228))
                (*(long **)(param_1 + 0xc0),local_b0,local_98);
    }
  }
  else {
    if (*(char *)(lVar9 + 0x451) != '\0') {
      local_74 = 0;
      lVar16 = *(long *)(lVar9 + 0x420);
      lVar14 = lVar9 + 0x418;
      while (lVar13 = lVar16, lVar13 != 0) {
        lVar14 = lVar13;
        lVar16 = *(long *)(lVar13 + 0x10);
      }
      if ((lVar9 + 0x418 == lVar14) || (*(int *)(lVar14 + 0x20) != 0)) {
        local_18 = (void **)&local_74;
        lVar14 = FUN_00f367a8(lVar9 + 0x410,lVar14,&DAT_01302018,&local_18,&local_30);
      }
      std::string::_M_mutate
                ((string *)(lVar14 + 0x120),0,*(ulong *)(*(long *)(lVar14 + 0x120) + -0x18),0);
      *(undefined1 *)(lVar14 + 0x152) = 0;
      *(undefined1 *)(lVar14 + 0x150) = 0;
      *(undefined1 *)(lVar14 + 0x151) = 1;
      *(undefined1 *)(*(long *)(param_1 + 0xb8) + 0x451) = 0;
    }
    puVar18 = (undefined1 *)0x0;
    if (bVar5) {
      puVar18 = (undefined1 *)FUN_005c90c4(*(long *)(param_1 + 0xb8) + 0x30,0x10,1);
      uVar11 = 0x38;
      puVar15 = puVar18;
      do {
        uVar1 = uVar11 & 0x3f;
        uVar2 = uVar11 & 0x3f;
        uVar3 = (int)uVar11 - 8;
        uVar11 = (ulong)uVar3;
        *puVar15 = (char)(local_60 >> uVar1);
        puVar15[8] = (char)(local_58 >> uVar2);
        puVar15 = puVar15 + 1;
      } while (uVar3 != 0xfffffff8);
    }
    if (bVar4) {
      local_90 = (void **)FUN_005c90c4(*(long *)(param_1 + 0xb8) + 0x30,
                                       *(undefined4 *)(local_50 + -0x18),8);
      puVar15 = local_50;
      memcpy(local_90,local_50,*(size_t *)(local_50 + -0x18));
      local_88 = *(undefined8 *)(puVar15 + -0x18);
      local_8 = true;
      if (uVar19 == 0) goto LAB_0022ece8;
      plVar12 = *(long **)(param_1 + 0xc0);
      pcVar17 = *(code **)(*plVar12 + 0x238);
      local_8 = 1;
      local_18 = local_90;
      local_10 = local_88;
LAB_0022eda4:
      (*pcVar17)(&local_30,plVar12,uVar19 & 0xffffffff,local_a8,local_a0,local_b0,local_98,puVar18,
                 &local_18,0);
      pcVar6 = local_30;
      if ((local_28 & 1) != 0) {
        local_30 = (char *)0x0;
        local_48 = (ulong)pcVar6 | 1;
        FUN_00f3631c(&local_40);
        local_8 = 4;
        local_7 = 1;
        local_18 = &local_40;
        cVar7 = FUN_00f5035c(param_1,param_2,&local_18,0,0);
        if ((undefined8 *)((long)local_40 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00f2bf04((undefined8 *)((long)local_40 + -0x18),&local_18);
        }
        if ((long *)(local_48 & 0xfffffffffffffffe) != (long *)0x0) {
          (**(code **)(*(long *)(local_48 & 0xfffffffffffffffe) + 8))();
        }
        FUN_00f30934(&local_30);
        goto LAB_0022eec8;
      }
      FUN_00f30934(&local_30);
    }
    else {
      if (uVar19 != 0) {
        plVar12 = *(long **)(param_1 + 0xc0);
        pcVar17 = *(code **)(*plVar12 + 0x238);
        local_8 = 0;
        goto LAB_0022eda4;
      }
      local_8 = false;
LAB_0022ece8:
      if (*(ushort *)(*(long *)(param_1 + 0xb8) + 0x4c0) < 5) {
        local_18 = (void **)0x1303bb8;
        local_7 = 1;
        local_8 = 3;
        cVar7 = FUN_00f2c9c4(param_1,param_2,&local_18,0,0);
        goto LAB_0022eec8;
      }
      if ((bool)local_8) {
        local_18 = local_90;
        local_10 = local_88;
      }
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x240))
                (*(long **)(param_1 + 0xc0),local_a8,local_a0,local_b0,local_98,puVar18,&local_18,0)
      ;
    }
    if (*(char *)(param_1 + 0x2c6) == '\0') {
      lVar9 = *(long *)(param_1 + 0xb8) + 0x418;
      lVar14 = *(long *)(*(long *)(param_1 + 0xb8) + 0x420);
      lVar16 = lVar9;
      while (lVar13 = lVar14, lVar13 != 0) {
        lVar16 = lVar13;
        lVar14 = *(long *)(lVar13 + 0x10);
      }
      if ((lVar9 != lVar16) && (*(int *)(lVar16 + 0x20) != 0)) {
        lVar16 = lVar9;
      }
      cVar7 = '\0';
      if ((*(int *)(lVar16 + 0x60) != 0) && (*(char *)(lVar16 + 0x151) != *(char *)(lVar16 + 0x152))
         ) {
        local_18 = (void **)0x1303c38;
        *(undefined1 *)(param_1 + 0x2c6) = 1;
        local_7 = 1;
        local_8 = 3;
        cVar7 = FUN_00f2c9c4(param_1,param_2,&local_18,0,0);
      }
    }
    else {
      cVar7 = '\0';
    }
  }
LAB_0022eec8:
  if ((undefined8 *)(local_50 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f2bf04(local_50 + -0x18,&local_18);
  }
  goto LAB_0022eee4;
}

