// 功能：功能未能确认；根据 iVar13 分派处理分支。
// rea decompile_all
// name: FUN_00f64d04
// address: 0xf64d04
// body: available
// range: 0xf64d04-0xf651ef inclusive
// range: 0xf65328-0xf6537f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f64d04(long *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  int iVar10;
  code *pcVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  long *local_140;
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 uStack_c9;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  long local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar13 = 0;
  plVar19 = (long *)param_1[5];
  for (plVar15 = (long *)param_1[4]; plVar19 != plVar15; plVar15 = plVar15 + 1) {
    lVar16 = *plVar15;
    if (*(long *)(lVar16 + 0x60) == lVar16 + 0x60) {
      pvVar8 = operator_new(0xe0);
      FUN_00f83f88(pvVar8,1,0,lVar16);
      *(undefined1 *)((long)pvVar8 + 0x30) = 0;
      *(undefined1 *)((long)pvVar8 + 0x31) = 0;
      *(undefined8 *)((long)pvVar8 + 0x38) = 0;
      *(long *)((long)pvVar8 + 0x40) = (long)pvVar8 + 0x50;
      *(undefined4 *)((long)pvVar8 + 0x48) = 0;
      *(undefined4 *)((long)pvVar8 + 0x4c) = 0x20;
      *(long *)((long)pvVar8 + 0x70) = (long)pvVar8 + 0x80;
      *(undefined4 *)((long)pvVar8 + 0x78) = 0;
      *(undefined4 *)((long)pvVar8 + 0x7c) = 4;
    }
    *(int *)(lVar16 + 0x1c) = iVar13;
    iVar13 = iVar13 + 1;
  }
  iVar2 = *(int *)(param_2 + 0x10);
  lVar16 = 0;
  iVar13 = 0;
  if (iVar2 != 0) {
    do {
      iVar10 = 0;
      lVar12 = *(long *)(*(long *)(param_2 + 8) + lVar16);
      lVar7 = *(long *)(lVar12 + 0x68);
      *(int *)(lVar12 + 0x20) = iVar13;
      for (; lVar7 != lVar12 + 0x60; lVar7 = *(long *)(lVar7 + 8)) {
        *(int *)(lVar7 + 0x14) = iVar10;
        iVar10 = iVar10 + 1;
      }
      iVar13 = iVar13 + 1;
      lVar16 = lVar16 + 8;
    } while (iVar13 != iVar2);
  }
  while( true ) {
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13bc9c0,0x10);
      if (bVar4) {
        cVar5 = ExclusiveMonitorsStatus();
        DAT_013bc9c0 = DAT_013bc9c0 + 1;
      }
    } while (cVar5 != '\0');
    if (DAT_013bc9c4 == '\0') {
      FUN_01002ae4(&PTR_s_assembler_013bc9a8);
    }
    puVar17 = (undefined8 *)param_1[4];
    puVar18 = (undefined8 *)param_1[5];
    if (puVar17 == puVar18) break;
    bVar4 = false;
    do {
      uVar14 = *puVar17;
      while (cVar5 = FUN_00f64ae0(param_1,param_2,uVar14), cVar5 != '\0') {
        bVar4 = true;
      }
      puVar17 = puVar17 + 1;
    } while (puVar18 != puVar17);
    if (!bVar4) break;
    if (*(char *)(*param_1 + 0x631) != '\0') {
      return;
    }
  }
  iVar13 = *(int *)(param_2 + 0x10);
  if (iVar13 != 0) {
    lVar16 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_2 + 8) + lVar16);
      lVar16 = lVar16 + 8;
      FUN_00f83650(param_2,*(undefined8 *)(lVar7 + 0x60));
      FUN_00f6265c(param_1,param_2,*(undefined8 *)(lVar7 + 0x60));
    } while (lVar16 != ((ulong)(iVar13 - 1) + 1) * 8);
  }
  pcVar11 = *(code **)(*(long *)param_1[1] + 0x80);
  if (pcVar11 != (code *)&LAB_006f1240) {
    (*pcVar11)((long *)param_1[1],param_1,param_2);
  }
  (**(code **)(*(long *)param_1[3] + 0x18))((long *)param_1[3],param_1,param_2);
  local_140 = (long *)param_1[4];
  plVar15 = (long *)param_1[5];
  if (plVar15 == local_140) {
    return;
  }
  do {
    lVar7 = *local_140;
    for (lVar16 = *(long *)(lVar7 + 0x68); lVar7 + 0x60 != lVar16; lVar16 = *(long *)(lVar16 + 8)) {
      bVar3 = *(byte *)(lVar16 + 0x10);
      iVar13 = bVar3 - 1;
      switch(iVar13) {
      case 0:
      case 1:
      case 3:
      case 5:
        if (bVar3 != 2) goto LAB_00f64fc8;
        break;
      default:
LAB_00f64fc8:
        switch(iVar13) {
        case 0:
        case 1:
        case 3:
        case 5:
          if (bVar3 == 1) {
            puVar17 = *(undefined8 **)(lVar16 + 0x70);
            uVar9 = (ulong)*(uint *)(lVar16 + 0x78);
            uVar21 = *(undefined8 *)(lVar16 + 0x40);
            uVar20 = *(undefined4 *)(lVar16 + 0x48);
            uVar14 = *(undefined8 *)(lVar16 + 0x38);
          }
          else if (bVar3 == 4) {
            puVar17 = *(undefined8 **)(lVar16 + 0x58);
            uVar9 = (ulong)*(uint *)(lVar16 + 0x60);
            uVar21 = *(undefined8 *)(lVar16 + 0x40);
            uVar20 = *(undefined4 *)(lVar16 + 0x48);
            uVar14 = *(undefined8 *)(lVar16 + 0x38);
          }
          else {
            puVar17 = *(undefined8 **)(lVar16 + 0x58);
            uVar14 = 0;
            uVar9 = (ulong)*(uint *)(lVar16 + 0x60);
            uVar21 = *(undefined8 *)(lVar16 + 0x40);
            uVar20 = *(undefined4 *)(lVar16 + 0x48);
          }
          break;
        default:
          if (bVar3 != 0xc) goto LAB_00f64f80;
          puVar17 = *(undefined8 **)(lVar16 + 0x70);
          uVar14 = 0;
          uVar9 = (ulong)*(uint *)(lVar16 + 0x78);
          uVar21 = *(undefined8 *)(lVar16 + 0x40);
          uVar20 = *(undefined4 *)(lVar16 + 0x48);
        }
        if (puVar17 != puVar17 + uVar9 * 3) {
          puVar18 = puVar17;
          do {
            local_90 = 0;
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            cVar5 = FUN_00f62270(param_1,param_2,puVar18,lVar16,&local_70,&local_c8,&uStack_c9);
            if (cVar5 == '\0') {
              if ((((local_70 != 0) && (local_68 != 0)) &&
                  (*(code **)(*(long *)param_1[1] + 0x48) != (code *)&LAB_006f1230)) &&
                 (cVar6 = (**(code **)(*(long *)param_1[1] + 0x48))(), cVar6 != '\0')) {
                local_b0 = 0;
                local_c0 = *puVar18;
                local_b8 = *(undefined4 *)(puVar18 + 1);
                    /* WARNING: Could not recover jumptable at 0x00f651ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(&UNK_00f651f0 +
                          (long)(char)(&DAT_01307aec)[*(uint *)((long)puVar18 + 0xc)] * 4))();
                return;
              }
              uStack_d8 = CONCAT44(uStack_54,local_58);
              local_f0 = local_70;
              lStack_e8 = local_68;
              local_e0 = local_60;
              (**(code **)(*(long *)param_1[3] + 0x20))
                        ((long *)param_1[3],param_1,param_2,lVar16,puVar18,&local_f0,&local_c8);
            }
            local_8 = CONCAT44(uStack_54,local_58);
            local_80 = local_60;
            local_10 = local_60;
            local_78 = local_58;
            local_90 = local_70;
            local_88 = local_68;
            local_20 = local_70;
            lStack_18 = local_68;
            puVar1 = puVar18 + 3;
            (**(code **)(*(long *)param_1[1] + 0x40))
                      ((long *)param_1[1],param_1,puVar18,&local_90,uVar21,uVar20,local_c8,cVar5,
                       uVar14);
            puVar18 = puVar1;
          } while (puVar17 + uVar9 * 3 != puVar1);
        }
      }
LAB_00f64f80:
    }
    local_140 = local_140 + 1;
    if (plVar15 == local_140) {
      return;
    }
  } while( true );
}

