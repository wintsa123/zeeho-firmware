// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2d8 处的操作。
// rea decompile_all
// name: FUN_00218620
// address: 0x218620
// body: available
// range: 0x218620-0x218deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00218620(long param_1,long *param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  long *plVar18;
  void *pvVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  void *pvVar23;
  void *pvVar24;
  void *local_b8;
  long *local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  undefined1 local_6f;
  long *local_68;
  uint local_60;
  undefined4 local_5c;
  long local_58 [2];
  char *local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  uint uStack_34;
  undefined4 local_30;
  char acStack_28 [40];
  
  if ((DAT_013e85b8 != '\0') || (*(char *)(param_1 + 0x2d9) != '\0')) {
    return '\0';
  }
  cVar7 = '\0';
  if (*(long *)(param_1 + 0x38) == 0) {
    return '\0';
  }
  local_68 = local_58;
  local_60 = 0;
  local_5c = 2;
  local_88 = param_2;
  FUN_009bb088(&local_68,&local_88);
  if (local_88 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x218dc4);
    (*pcVar2)();
  }
  for (lVar15 = local_88[4]; lVar15 != local_88[5] + 0x28; lVar15 = *(long *)(lVar15 + 8)) {
    if (lVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x218dcc);
      (*pcVar2)();
    }
    local_48 = (char *)0x0;
    if (*(char *)(lVar15 + -8) == 'P') {
      local_48 = (char *)(lVar15 + -0x18);
    }
    if ((local_48 == (char *)0x0) || (local_88[-9] != *(long *)(local_48 + -0x48))) break;
    FUN_009bb088(&local_68,&local_48);
  }
  lVar15 = local_68[(ulong)local_60 - 1];
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar15 + 0x20);
  cVar3 = FUN_00f04408(*(undefined8 *)local_88[-9],1);
  if ((cVar3 == '\0') ||
     (((local_88[6] != 0 || (*(short *)((long)local_88 + 0x12) < 0)) &&
      (lVar22 = FUN_00efc268(local_88,0xf), lVar22 != 0)))) goto LAB_00218834;
  cVar4 = (**(code **)(**(long **)(param_1 + 0x38) + 0x38))
                    (*(long **)(param_1 + 0x38),*(char *)(*local_88 + 8) == '\x10');
  plVar16 = local_88;
  if (cVar4 != '\0') {
    plVar18 = *(long **)(param_1 + 0x38);
    uVar20 = *(undefined8 *)(param_1 + 0x48);
    if ((char)plVar18[0x2d4a] == '\0') goto LAB_00218834;
    cVar5 = FUN_00efc474(local_88,&local_80,&local_48);
    if ((cVar5 == '\0') || (local_48 + (long)local_80 == (char *)0x0)) {
LAB_002187d8:
      if (((1 < (byte)(*(char *)(plVar16[-9] + 0x10) + 0xb4U)) ||
          (lVar22 = *(long *)(plVar16[-9] + 8), lVar22 == 0)) ||
         ((*(long *)(lVar22 + 8) != 0 ||
          ((cVar6 = FUN_0021838c(uVar20,plVar16[-6]), cVar5 = cVar4, cVar6 == '\0' &&
           (cVar4 = FUN_0021838c(uVar20,plVar16[-3]), cVar4 == '\0')))))) goto LAB_00218834;
    }
    else {
      pcVar1 = local_48;
      if (local_48 < local_80) {
        pcVar1 = local_80;
      }
      uVar8 = FUN_00fe35e4(pcVar1,local_48 + (long)local_80);
      uVar9 = (**(code **)(*plVar18 + 0x70))(plVar18);
      if (uVar8 <= uVar9) goto LAB_002187d8;
    }
    if (cVar5 == '\0') {
      cVar7 = '\0';
      goto LAB_00218834;
    }
  }
  *(undefined1 *)(param_1 + 0x2d8) = 1;
  pvVar10 = (void *)local_88[5];
  local_38 = 3;
  lVar21 = 0;
  lVar22 = 0;
  local_48 = "select.end";
  pvVar23 = (void *)0x0;
  uStack_37 = 1;
  pvVar11 = (void *)FUN_00e7e470(pvVar10,*(undefined8 *)(lVar15 + 0x20),&local_48);
  FUN_00e7d0bc(pvVar10);
  FUN_00ecdbac();
  plVar18 = local_68 + local_60;
  local_b8 = (void *)0x0;
  for (plVar16 = local_68; plVar16 != plVar18; plVar16 = plVar16 + 1) {
    lVar15 = *plVar16;
    cVar7 = FUN_0021838c(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(lVar15 + -0x30));
    if (cVar7 != '\0') {
      if (local_b8 == (void *)0x0) {
        uVar20 = FUN_00f0e9b0(lVar15);
        uStack_37 = 1;
        local_48 = "select.true.sink";
        local_38 = 3;
        uVar14 = *(undefined8 *)((long)pvVar11 + 0x38);
        local_b8 = operator_new(0x40);
        FUN_00e7e364(local_b8,uVar20,&local_48,uVar14,pvVar11);
        lVar22 = FUN_009b73b8(pvVar11,local_b8);
        local_48 = *(char **)(lVar15 + 0x30);
        FUN_00620e6c(&local_48);
        FUN_008c080c(lVar22 + 0x30,&local_48);
        if (local_48 != (char *)0x0) {
          FUN_00ef1b74(&local_48);
        }
      }
      FUN_00ecdcbc(*(undefined8 *)(lVar15 + -0x30),lVar22);
    }
    cVar7 = FUN_0021838c(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(lVar15 + -0x18));
    if (cVar7 != '\0') {
      if (pvVar23 == (void *)0x0) {
        uVar20 = FUN_00f0e9b0(lVar15);
        uStack_37 = 1;
        local_48 = "select.false.sink";
        local_38 = 3;
        uVar14 = *(undefined8 *)((long)pvVar11 + 0x38);
        pvVar23 = operator_new(0x40);
        FUN_00e7e364(pvVar23,uVar20,&local_48,uVar14,pvVar11);
        lVar21 = FUN_009b73b8(pvVar11,pvVar23);
        local_48 = *(char **)(lVar15 + 0x30);
        FUN_00620e6c(&local_48);
        FUN_008c080c(lVar21 + 0x30,&local_48);
        if (local_48 != (char *)0x0) {
          FUN_00ef1b74(&local_48);
        }
      }
      FUN_00ecdcbc(*(undefined8 *)(lVar15 + -0x18),lVar21);
    }
  }
  pvVar19 = local_b8;
  if (local_b8 == pvVar23) {
    uVar20 = FUN_00f0e9b0(local_88);
    uStack_37 = 1;
    local_48 = "select.false";
    local_38 = 3;
    uVar14 = *(undefined8 *)((long)pvVar11 + 0x38);
    pvVar23 = operator_new(0x40);
    FUN_00e7e364(pvVar23,uVar20,&local_48,uVar14,pvVar11);
    lVar15 = FUN_009b73b8(pvVar11,pvVar23);
    local_48 = (char *)local_88[6];
    FUN_00620e6c(&local_48);
    FUN_008c080c(lVar15 + 0x30,&local_48);
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    if (local_b8 == (void *)0x0) {
LAB_00218b1c:
      pvVar19 = pvVar11;
      pvVar24 = pvVar23;
      local_b8 = pvVar10;
    }
    else {
LAB_00218b10:
      pvVar24 = pvVar23;
    }
  }
  else {
    if (local_b8 == (void *)0x0) goto LAB_00218b1c;
    if (pvVar23 != (void *)0x0) goto LAB_00218b10;
    pvVar23 = pvVar11;
    pvVar24 = pvVar10;
  }
  FUN_009b61e0(&local_48,local_88,0,0);
  plVar16 = local_88;
  lVar15 = local_88[-9];
  uVar20 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(uVar20,pvVar19,pvVar23,lVar15,0);
  local_74 = 0;
  local_80 = (char *)0xf00000002;
  local_78 = 0xe;
  FUN_00ecf4f8(uVar20,plVar16,&local_80,4);
  local_70 = 1;
  local_6f = 1;
  FUN_009b56f4(uVar20,&local_80,local_40,
               CONCAT44(uStack_34,CONCAT22(uStack_36,CONCAT11(uStack_37,local_38))));
  FUN_003b8320(&local_48,uVar20);
  if (local_48 != (char *)0x0) {
    FUN_00ef1b74(&local_48);
  }
  local_48 = acStack_28;
  plVar18 = local_68 + local_60;
  local_38 = 2;
  uStack_37 = 0;
  uStack_36 = 0;
  uStack_34 = 0;
  local_30 = 0;
  local_40 = local_48;
  for (plVar16 = local_68; plVar16 != plVar18; plVar16 = plVar16 + 1) {
    plVar12 = (long *)FUN_005deaf0(&local_48,*plVar16);
    if (local_48 == local_40) {
      plVar13 = (long *)(local_48 + (ulong)uStack_34 * 8);
    }
    else {
      plVar13 = (long *)(local_40 + (ulong)CONCAT22(uStack_36,CONCAT11(uStack_37,local_38)) * 8);
    }
    do {
      if (plVar12 == plVar13) break;
      lVar15 = *plVar12;
      plVar12 = plVar12 + 1;
    } while (lVar15 + 2U < 2);
  }
  for (plVar16 = local_68 + local_60; local_68 != plVar16; plVar16 = plVar16 + -1) {
    puVar17 = (undefined8 *)plVar16[-1];
    uVar20 = *puVar17;
    local_70 = 1;
    local_6f = 1;
    lVar15 = 0;
    if (*(long *)((long)pvVar11 + 0x30) != 0) {
      lVar15 = *(long *)((long)pvVar11 + 0x30) + -0x18;
    }
    lVar22 = FUN_00f0bd04(0x40);
    FUN_009b7238(lVar22,uVar20,2,&local_80,lVar15);
    FUN_00f11628(lVar22,puVar17);
    uVar20 = FUN_00218064(puVar17,1,&local_48);
    FUN_0078117c(lVar22,uVar20,local_b8);
    uVar20 = FUN_00218064(puVar17,0,&local_48);
    FUN_0078117c(lVar22,uVar20,pvVar24);
    local_80 = (char *)puVar17[6];
    FUN_00620e6c(&local_80);
    FUN_008c080c(lVar22 + 0x30,&local_80);
    if (local_80 != (char *)0x0) {
      FUN_00ef1b74(&local_80);
    }
    FUN_00f11284(puVar17,lVar22);
    FUN_00ecdbac(puVar17);
    FUN_009b661c(&local_48,puVar17);
    FUN_007a21bc(&PTR_s_codegenprepare_013baae0);
  }
  *(long *)(param_1 + 0x70) = (long)pvVar10 + 0x28;
  cVar7 = cVar3;
  if (local_48 != local_40) {
    free(local_40);
  }
LAB_00218834:
  if (local_68 != local_58) {
    free(local_68);
  }
  return cVar7;
}

