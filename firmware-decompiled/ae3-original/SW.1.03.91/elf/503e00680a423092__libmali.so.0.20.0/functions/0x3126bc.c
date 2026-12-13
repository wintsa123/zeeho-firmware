// 功能：功能未能确认；可见对 DataMemoryBarrier、egl_color_buffer_is_protected 的调用。
// rea decompile_all
// name: FUN_003126bc
// address: 0x3126bc
// body: available
// range: 0x3126bc-0x3126bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003126bc(long param_1,long param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  code *pcVar16;
  bool bVar17;
  long lVar18;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  ulong uStack_78;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [6];
  char cStack_4a;
  char cStack_42;
  char cStack_3a;
  char cStack_32;
  byte bStack_28;
  byte bStack_27;
  char cStack_22;
  char cStack_1a;
  char cStack_12;
  char cStack_a;
  
  plVar11 = (long *)FUN_00316b80();
  lStack_b8 = 0;
  lStack_b0 = 0;
  if (plVar11 == (long *)0x0) {
    lVar18 = 0;
    bVar5 = false;
    bVar3 = false;
    bVar4 = false;
LAB_003127d0:
    bVar17 = false;
joined_r0x003127d4:
    if (!bVar5) goto LAB_00312744;
  }
  else {
    iVar7 = FUN_0030e300(param_1);
    *(int *)(plVar11 + 3) = iVar7;
    if (iVar7 != 0x3000) {
      lVar18 = 0;
      bVar5 = false;
      bVar3 = false;
      bVar4 = false;
LAB_00312718:
      bVar17 = false;
      if (lStack_b0 == 0) goto LAB_003127d0;
LAB_00312720:
      piVar1 = (int *)(lStack_b0 + 0x28);
      do {
        iVar7 = *piVar1;
        cVar6 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar7 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (**(code **)(lStack_b0 + 0x20))(lStack_b0 + 0x20);
      }
      goto joined_r0x003127d4;
    }
    iVar7 = FUN_00313560(param_1,param_2);
    *(int *)(plVar11 + 3) = iVar7;
    if (iVar7 != 0x3000) {
      lVar18 = 0;
      bVar5 = false;
      bVar3 = false;
      bVar4 = true;
      goto LAB_00312718;
    }
    if (param_2 != plVar11[2]) {
LAB_00312824:
      uVar15 = 0x300d;
LAB_0031282c:
      bVar3 = true;
      *(undefined4 *)(plVar11 + 3) = uVar15;
      lVar18 = 0;
      bVar5 = false;
      bVar4 = true;
      goto LAB_00312718;
    }
    if (*(int *)(param_2 + 0x50) == 1) {
      lVar18 = *(long *)(param_2 + 0x58);
joined_r0x003128c8:
      if (lVar18 == 0) goto LAB_00312858;
    }
    else {
      if (*(int *)(param_2 + 0x50) == 2) {
        lVar18 = *(long *)(param_2 + 0x60);
        goto joined_r0x003128c8;
      }
LAB_00312858:
      iVar7 = FUN_00317c20(param_2);
      if (iVar7 != 0) goto LAB_00312824;
      if (*(int *)(param_2 + 0x50) == 1) {
        lVar18 = *(long *)(param_2 + 0x58);
      }
      else if (*(int *)(param_2 + 0x50) == 2) {
        lVar18 = *(long *)(param_2 + 0x60);
      }
      else {
        lVar18 = 0;
      }
    }
    iVar7 = egl_color_buffer_is_protected(lVar18);
    if (iVar7 != 0) {
      uVar15 = 0x3002;
      goto LAB_0031282c;
    }
    if (param_3 == 0) {
      bVar3 = true;
      lVar18 = 0;
      *(undefined4 *)(plVar11 + 3) = 0x300a;
      bVar4 = true;
      bVar5 = false;
      goto LAB_00312718;
    }
    pcVar16 = *(code **)(*(long *)(param_1 + 0x58) + 0x60);
    if (((pcVar16 == (code *)0x0) ||
        (iVar7 = (*pcVar16)(*(undefined8 *)(param_1 + 0x50),0x30b0,0,(long)param_3,0,&lStack_b8),
        iVar7 != 0x3000)) || (iVar7 = egl_color_buffer_group_get_num_layers(lStack_b8), iVar7 != 1))
    {
      uVar15 = 0x300a;
      goto LAB_0031282c;
    }
    lVar18 = egl_color_buffer_group_get_layer(lStack_b8,0);
    if (*(int *)(param_2 + 0x50) == 1) {
      uVar12 = *(undefined8 *)(param_2 + 0x58);
    }
    else if (*(int *)(param_2 + 0x50) == 2) {
      uVar12 = *(undefined8 *)(param_2 + 0x60);
    }
    else {
      uVar12 = 0;
    }
    iVar7 = egl_color_buffer_get_width(uVar12);
    if (*(int *)(param_2 + 0x50) == 1) {
      uVar12 = *(undefined8 *)(param_2 + 0x58);
    }
    else if (*(int *)(param_2 + 0x50) == 2) {
      uVar12 = *(undefined8 *)(param_2 + 0x60);
    }
    else {
      uVar12 = 0;
    }
    iVar8 = egl_color_buffer_get_height(uVar12);
    iVar9 = egl_color_buffer_get_width(lVar18);
    iVar10 = egl_color_buffer_get_height(lVar18);
    if (((iVar7 != iVar9) || (iVar8 != iVar10)) || ((iVar7 == 0 || (iVar8 == 0)))) {
LAB_003129e0:
      bVar3 = true;
      bVar5 = false;
      *(undefined4 *)(plVar11 + 3) = 0x3009;
      bVar4 = true;
      goto LAB_00312718;
    }
    if (*(int *)(param_2 + 0x50) == 1) {
      uVar12 = *(undefined8 *)(param_2 + 0x58);
    }
    else if (*(int *)(param_2 + 0x50) == 2) {
      uVar12 = *(undefined8 *)(param_2 + 0x60);
    }
    else {
      uVar12 = 0;
    }
    uStack_a0 = egl_color_buffer_get_format(uVar12);
    uStack_98 = egl_color_buffer_get_format(lVar18);
    cVar6 = FUN_00394aa0(&uStack_a0);
    if (cVar6 == '\0') goto LAB_003129e0;
    cVar6 = FUN_00394aa0(&uStack_98);
    if (((cVar6 == '\0') || (cVar6 = FUN_003947c0(&uStack_a0), cVar6 != '\0')) ||
       ((((uint)(uStack_a0 >> 0x17) & 0xf) == 0xc ||
        ((cVar6 = FUN_003947c0(&uStack_98), cVar6 != '\0' ||
         (((uint)(uStack_98 >> 0x17) & 0xf) == 0xc)))))) goto LAB_003129e0;
    FUN_00394ce0(&uStack_a0,auStack_50);
    FUN_00394ce0(&uStack_98,&bStack_28);
    iVar7 = (uint)bStack_28 << (ulong)(bStack_27 & 0x1f);
    if ((cStack_4a != cStack_22) ||
       (((cStack_42 != cStack_1a || (cStack_3a != cStack_12)) || (cStack_32 != cStack_a))))
    goto LAB_003129e0;
    iVar8 = egl_color_buffer_map(lVar18);
    if (iVar8 != 0x3000) {
      bVar3 = true;
      bVar5 = false;
      *(undefined4 *)(plVar11 + 3) = 0x3003;
      bVar4 = true;
      goto LAB_00312718;
    }
    uStack_90 = egl_color_buffer_get_mapped_address(lVar18,0);
    uStack_80 = 0;
    uStack_78 = uStack_98;
    iStack_88 = iVar7;
    iStack_84 = iVar9 * iVar7;
    if (((*plVar11 == 0) ||
        (cVar6 = thunk_FUN_0027fac0(*(undefined8 *)(*plVar11 + 0x18),1,0), cVar6 == '\0')) ||
       (iVar7 = FUN_002e7120(*(undefined8 *)(*plVar11 + 0x18),&lStack_b0,0,1), iVar7 != 0)) {
LAB_00312b58:
      bVar5 = true;
      bVar3 = true;
      *(undefined4 *)(plVar11 + 3) = 0x3003;
      bVar4 = true;
      goto LAB_00312718;
    }
    lStack_a8 = lStack_b0;
    iVar7 = FUN_00353ec0(1);
    if (iVar7 != 0) goto LAB_00312b58;
    if (*(int *)(param_2 + 0x50) == 1) {
      uVar12 = *(undefined8 *)(param_2 + 0x58);
    }
    else if (*(int *)(param_2 + 0x50) == 2) {
      uVar12 = *(undefined8 *)(param_2 + 0x60);
    }
    else {
      uVar12 = 0;
    }
    puVar13 = (undefined8 *)FUN_00306180(uVar12);
    puVar14 = (undefined8 *)FUN_0039f400();
    if (puVar14 == (undefined8 *)0x0) {
      *(undefined4 *)(plVar11 + 3) = 0x3003;
      bVar17 = false;
      if (puVar13 != (undefined8 *)0x0) {
LAB_00312c24:
        piVar1 = (int *)(puVar13 + 1);
        bVar5 = true;
        do {
          iVar7 = *piVar1;
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar7 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar7 + -1 != 0) goto LAB_00312c44;
        DataMemoryBarrier(3,3);
        bVar4 = true;
        bVar3 = true;
        (*(code *)*puVar13)(puVar13);
        if (lStack_b0 != 0) goto LAB_00312720;
LAB_00312c54:
        bVar3 = true;
        bVar4 = true;
        goto joined_r0x0031278c;
      }
LAB_00312c44:
      bVar5 = true;
      bVar3 = true;
      bVar4 = true;
      if (lStack_b0 == 0) goto LAB_00312c54;
      goto LAB_00312720;
    }
    FUN_003942c0(auStack_70,puVar14);
    iVar7 = FUN_00398660(&uStack_90,auStack_70);
    bVar17 = iVar7 == 0;
    if (bVar17) {
      *(undefined4 *)(plVar11 + 3) = 0x3000;
    }
    else {
      *(undefined4 *)(plVar11 + 3) = 0x3003;
    }
    piVar1 = (int *)(puVar14 + 1);
    do {
      iVar7 = *piVar1;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar7 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar14)(puVar14);
    }
    if (puVar13 != (undefined8 *)0x0) goto LAB_00312c24;
    if (lStack_b0 != 0) {
      bVar5 = true;
      bVar3 = true;
      bVar4 = true;
      goto LAB_00312720;
    }
    bVar3 = true;
    bVar4 = true;
  }
joined_r0x0031278c:
  if (bVar17 != false) {
    egl_color_buffer_flush_mapping_to_gpu(lVar18);
  }
  egl_color_buffer_unmap(lVar18);
LAB_00312744:
  if (lVar18 != 0) {
    egl_color_buffer_release(lVar18);
  }
  if (lStack_b8 != 0) {
    egl_color_buffer_group_free();
  }
  if (bVar3) {
    FUN_00313640(param_2);
  }
  if (bVar4) {
    FUN_0030e3c0(param_1);
  }
  return bVar17;
}

