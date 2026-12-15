// 功能：功能未能确认；根据 *puVar13 分派处理分支。
// rea decompile_all
// name: FUN_009db3b8
// address: 0x9db3b8
// body: available
// range: 0x9db3b8-0x9db83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009db3b8(long param_1,long param_2)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  undefined2 *puVar13;
  code *pcVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  
  uVar8 = 0;
  pcVar14 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar14 != (code *)&LAB_005bb30c) {
    uVar8 = (*pcVar14)(*(long **)(param_2 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x70) = uVar8;
  pcVar14 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar14 == (code *)&LAB_005bb2fc) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    lVar18 = *(long *)(param_2 + 0x148);
    if (param_2 + 0x140 == lVar18) {
      return 0;
    }
  }
  else {
    uVar8 = (*pcVar14)(*(long **)(param_2 + 0x10));
    *(undefined8 *)(param_1 + 0x78) = uVar8;
    lVar18 = *(long *)(param_2 + 0x148);
    if (param_2 + 0x140 == lVar18) {
      return 0;
    }
  }
  uVar8 = 0;
  while( true ) {
    puVar17 = *(ulong **)(lVar18 + 0x20);
    if ((ulong *)(lVar18 + 0x18U) != *(ulong **)(lVar18 + 0x20)) break;
LAB_009db49c:
    lVar18 = *(long *)(lVar18 + 8);
    if (param_2 + 0x140 == lVar18) {
      return uVar8;
    }
  }
LAB_009db458:
  puVar9 = puVar17;
  if ((puVar17 == (ulong *)0x0) || (((uint)*puVar17 >> 2 & 1) == 0)) {
    if ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) == 0) goto switchD_009db4fc_caseD_7;
    do {
      puVar9 = (ulong *)puVar9[1];
    } while ((*(ushort *)((long)puVar9 + 0x36) >> 3 & 1) != 0);
  }
  puVar13 = (undefined2 *)puVar17[3];
  puVar9 = (ulong *)puVar9[1];
  if (((uint)*(undefined8 *)(puVar13 + 4) >> 2 & 1) != 0) {
LAB_009db4c8:
    pcVar14 = *(code **)(**(long **)(param_1 + 0x78) + 0x188);
    if (pcVar14 != (code *)&LAB_00661678) {
      cVar6 = (*pcVar14)(*(long **)(param_1 + 0x78),puVar17);
      if (cVar6 != '\0') goto LAB_009db6a0;
      puVar13 = (undefined2 *)puVar17[3];
    }
    switch(*puVar13) {
    case 7:
    case 8:
      goto switchD_009db4fc_caseD_7;
    case 10:
      uVar10 = puVar17[5];
      uVar11 = puVar17[4];
      iVar3 = *(int *)(uVar10 + 4);
      iVar4 = *(int *)(uVar10 + 0x44);
      iVar7 = FUN_00f8fb54(*(long *)(param_1 + 0x70) + 8,iVar3,*(undefined4 *)(uVar10 + 0x70));
      cVar6 = FUN_00a5c31c(puVar17);
      if (cVar6 == '\0') {
        if (iVar4 == iVar7) {
          if (iVar3 != iVar4) goto LAB_009db73c;
          uVar12 = (uint)*puVar17;
        }
        else {
          (**(code **)(**(long **)(param_1 + 0x78) + 0x168))
                    (*(long **)(param_1 + 0x78),uVar11,puVar17,puVar17 + 9,iVar7,iVar4,
                     (*(byte *)(puVar17[5] + 0x43) & 1 ^ 1) & *(byte *)(puVar17[5] + 0x43) >> 2 & 1)
          ;
          puVar20 = (ulong *)(*puVar17 & 0xfffffffffffffff8);
          if ((puVar20 == (ulong *)0x0) || (((uint)*puVar20 >> 2 & 1) == 0)) {
            while ((*(ushort *)((long)puVar20 + 0x36) >> 2 & 1) != 0) {
              puVar20 = (ulong *)(*puVar20 & 0xfffffffffffffff8);
            }
          }
          FUN_00a603f4(puVar20,iVar3,0);
          uVar12 = (uint)*puVar17;
        }
        puVar20 = puVar17;
        if (((uVar12 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0)) {
          do {
            puVar20 = (ulong *)puVar20[1];
          } while ((*(ushort *)((long)puVar20 + 0x36) >> 3 & 1) != 0);
        }
        puVar20 = (ulong *)puVar20[1];
        lVar1 = uVar11 + 0x10;
        while (puVar20 != puVar17) {
          puVar19 = (ulong *)puVar17[1];
          FUN_00a24118(lVar1,puVar17);
          puVar16 = (ulong *)puVar17[1];
          uVar10 = *puVar17;
          *puVar16 = *puVar16 & 7 | uVar10 & 0xfffffffffffffff8;
          *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar16;
          puVar17[1] = 0;
          *puVar17 = *puVar17 & 7;
          FUN_00a24174(lVar1,puVar17);
          puVar17 = puVar19;
        }
LAB_009db6a0:
        uVar8 = 1;
        goto LAB_009db494;
      }
LAB_009db73c:
      uVar8 = 1;
      puVar17[3] = *(long *)(*(long *)(param_1 + 0x78) + 8) + 0x180;
      FUN_00a5ab64(puVar17,3);
      FUN_00a5ab64(puVar17,1);
      goto LAB_009db494;
    case 0xf:
      cVar6 = FUN_00a5c31c(puVar17);
      if (cVar6 == '\0') {
        uVar10 = puVar17[5];
        if (*(int *)(uVar10 + 0x24) == *(int *)(uVar10 + 4)) {
          if (((*(byte *)(uVar10 + 0x23) >> 4 & 1) == 0) && ((uint)puVar17[6] < 3))
          goto LAB_009db564;
        }
        else {
          bVar5 = *(byte *)(uVar10 + 0x23);
          if ((bVar5 >> 4 & 1) == 0) {
            (**(code **)(**(long **)(param_1 + 0x78) + 0x168))
                      (*(long **)(param_1 + 0x78),puVar17[4],puVar17,puVar17 + 9,
                       *(int *)(uVar10 + 4),*(int *)(uVar10 + 0x24),(bVar5 & 1 ^ 1) & bVar5 >> 2 & 1
                      );
            if (2 < (uint)puVar17[6]) {
              puVar20 = (ulong *)(*puVar17 & 0xfffffffffffffff8);
              if ((puVar20 == (ulong *)0x0) || (((uint)*puVar20 >> 2 & 1) == 0)) {
                while ((*(ushort *)((long)puVar20 + 0x36) >> 2 & 1) != 0) {
                  puVar20 = (ulong *)(*puVar20 & 0xfffffffffffffff8);
                }
              }
              uVar21 = puVar17[5];
              uVar11 = FUN_00a5a250(puVar17);
              uVar10 = puVar17[6];
              uVar15 = puVar17[5];
              for (pcVar2 = (char *)(uVar21 + (uVar11 & 0xffffffff) * 0x20);
                  pcVar2 != (char *)(uVar15 + (ulong)(uint)uVar10 * 0x20); pcVar2 = pcVar2 + 0x20) {
                if (*pcVar2 == '\0') {
                  FUN_00a627bc(puVar20,pcVar2);
                }
              }
            }
            goto LAB_009db564;
          }
        }
      }
      uVar8 = 1;
      puVar17[3] = *(long *)(*(long *)(param_1 + 0x78) + 8) + 0x180;
      goto LAB_009db494;
    }
  }
switchD_009db4fc_caseD_9:
  goto LAB_009db494;
LAB_009db564:
  uVar8 = 1;
  FUN_00a5a078(puVar17);
LAB_009db494:
  puVar17 = puVar9;
  if ((ulong *)(lVar18 + 0x18U) == puVar9) goto LAB_009db49c;
  goto LAB_009db458;
switchD_009db4fc_caseD_7:
  puVar13 = (undefined2 *)puVar17[3];
  puVar9 = (ulong *)puVar17[1];
  if (((uint)*(undefined8 *)(puVar13 + 4) >> 2 & 1) == 0) goto switchD_009db4fc_caseD_9;
  goto LAB_009db4c8;
}

