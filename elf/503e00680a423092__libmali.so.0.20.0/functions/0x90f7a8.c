// 功能：功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0090f7a8
// address: 0x90f7a8
// body: available
// range: 0x90f7a8-0x90fe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090f7a8(long param_1,int *param_2,int param_3)

{
  ulong *puVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ulong *puVar14;
  long lVar15;
  int *piVar16;
  int iVar17;
  undefined1 auVar18 [16];
  int local_20;
  undefined4 uStack_1c;
  int *local_18;
  int *local_10;
  int local_8;
  undefined4 uStack_4;
  
  bVar2 = *(byte *)(param_1 + 0x90);
  lVar9 = param_1 + 0x98;
  if ((bVar2 & 1) == 0) {
    uVar5 = 0;
    lVar7 = *(long *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0xa0) != 0) {
      uVar6 = *(int *)(param_1 + 0xa0) - 1;
      goto LAB_0090f7dc;
    }
LAB_0090f834:
    uVar6 = *(uint *)(param_1 + 0xa0);
    lVar15 = lVar7 + uVar5 * 0x18;
    lVar9 = lVar7;
    if (lVar15 != lVar7 + (ulong)uVar6 * 0x18) goto LAB_0090f85c;
LAB_0090f950:
    local_8 = *(int *)(param_1 + 0x8c);
    if (uVar6 != 0) {
LAB_0090fb6c:
      uVar3 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + param_3;
      iVar17 = 1;
      puVar14 = (ulong *)0x0;
      do {
        uVar3 = uVar6 - 1 & uVar3;
        lVar7 = (ulong)uVar3 * 0x18;
        puVar1 = (ulong *)(lVar9 + lVar7);
        piVar11 = *(int **)(lVar9 + lVar7);
        if (piVar11 == param_2) {
          local_18 = param_2;
          iVar12 = local_8;
          if ((int)puVar1[1] == param_3) goto LAB_0090fbbc;
        }
        if (piVar11 == (int *)0x0) {
          if ((int)puVar1[1] == -1) {
            uVar5 = (ulong)*(uint *)(param_1 + 0x90);
            if (puVar14 == (ulong *)0x0) {
              puVar14 = puVar1;
            }
            iVar17 = (*(uint *)(param_1 + 0x90) >> 1) + 1;
            if ((bVar2 & 1) != 0) {
              uVar3 = 0x18;
              uVar6 = 8;
              goto LAB_0090fd98;
            }
            uVar6 = *(uint *)(param_1 + 0xa0);
            goto LAB_0090fe40;
          }
          if (((int)puVar1[1] == -2) && (puVar14 == (ulong *)0x0)) {
            puVar14 = puVar1;
          }
        }
        uVar3 = iVar17 + uVar3;
        iVar17 = iVar17 + 1;
      } while( true );
    }
    uVar5 = (ulong)*(uint *)(param_1 + 0x90);
    uVar6 = 0;
    puVar14 = (ulong *)0x0;
    iVar17 = (*(uint *)(param_1 + 0x90) >> 1) + 1;
LAB_0090fe40:
    uVar3 = uVar6 * 3;
LAB_0090fd98:
    local_10 = (int *)CONCAT44(local_10._4_4_,param_3);
    if ((uint)(iVar17 * 4) < uVar3) {
      local_18 = param_2;
      if ((uVar6 - *(int *)(param_1 + 0x94)) - iVar17 <= uVar6 >> 3) goto LAB_0090fe00;
    }
    else {
      uVar6 = uVar6 * 2;
LAB_0090fe00:
      local_18 = param_2;
      FUN_008f1324(param_1 + 0x90,uVar6);
      FUN_008f0810(param_1 + 0x90,&local_18,&local_20);
      puVar14 = (ulong *)CONCAT44(uStack_1c,local_20);
      uVar5 = (ulong)*(uint *)(param_1 + 0x90);
    }
    *(uint *)(param_1 + 0x90) = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
    if ((*puVar14 != 0) || ((int)puVar14[1] != -1)) {
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
    }
    *puVar14 = (ulong)local_18;
    *(undefined4 *)(puVar14 + 1) = local_10._0_4_;
    *(int *)(puVar14 + 2) = local_8;
    iVar12 = *(int *)(param_1 + 0x8c);
LAB_0090fbbc:
    local_20 = iVar12;
    lVar9 = param_1 + 0x160;
    local_18 = (int *)CONCAT44(local_18._4_4_,local_20);
    local_10 = param_2;
    local_8 = param_3;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      lVar7 = 0;
      lVar9 = *(long *)(param_1 + 0x160);
      if (*(int *)(param_1 + 0x168) != 0) {
        uVar6 = *(int *)(param_1 + 0x168) - 1;
        goto LAB_0090fbe0;
      }
LAB_0090fc20:
      puVar4 = (undefined4 *)FUN_0090f2cc((byte *)(param_1 + 0x158),&local_18,&local_18,lVar7);
      *puVar4 = local_18._0_4_;
      *(int **)(puVar4 + 2) = local_10;
      *(ulong *)(puVar4 + 4) = CONCAT44(uStack_4,local_8);
      local_20 = *(int *)(param_1 + 0x8c);
    }
    else {
      uVar6 = 7;
LAB_0090fbe0:
      uVar3 = uVar6 & local_20 * 0x25;
      lVar7 = lVar9 + (ulong)uVar3 * 0x18;
      iVar17 = *(int *)(lVar9 + (ulong)uVar3 * 0x18);
      if (local_20 != iVar17) {
        if (iVar17 != -1) {
          iVar12 = 1;
          lVar10 = 0;
          lVar15 = lVar7;
          do {
            uVar3 = uVar3 + iVar12 & uVar6;
            if ((lVar10 == 0) && (iVar17 == -2)) {
              lVar10 = lVar15;
            }
            iVar12 = iVar12 + 1;
            lVar15 = lVar9 + (ulong)uVar3 * 0x18;
            iVar17 = *(int *)(lVar9 + (ulong)uVar3 * 0x18);
            if (local_20 == iVar17) goto LAB_0090fc04;
          } while (iVar17 != -1);
          lVar7 = lVar10;
          if (lVar10 == 0) {
            lVar7 = lVar15;
          }
        }
        goto LAB_0090fc20;
      }
    }
LAB_0090fc04:
    *(int *)(param_1 + 0x8c) = local_20 + 1;
  }
  else {
    uVar6 = 7;
    lVar7 = lVar9;
LAB_0090f7dc:
    iVar17 = 1;
    uVar3 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + param_3;
    while( true ) {
      lVar10 = (ulong)(uVar6 & uVar3) * 0x18;
      lVar15 = lVar7 + lVar10;
      piVar11 = *(int **)(lVar7 + lVar10);
      if ((piVar11 == param_2) && (*(int *)(lVar15 + 8) == param_3)) goto LAB_0090f930;
      if ((piVar11 == (int *)0x0) && (*(int *)(lVar15 + 8) == -1)) break;
      uVar3 = iVar17 + (uVar6 & uVar3);
      iVar17 = iVar17 + 1;
    }
    lVar15 = param_1 + 0x158;
    if ((bVar2 & 1) == 0) {
      lVar7 = *(long *)(param_1 + 0x98);
      uVar5 = (ulong)*(uint *)(param_1 + 0xa0);
      goto LAB_0090f834;
    }
LAB_0090f930:
    if ((bVar2 & 1) == 0) {
      uVar6 = *(uint *)(param_1 + 0xa0);
      lVar9 = *(long *)(param_1 + 0x98);
      if (lVar15 != lVar9 + (ulong)uVar6 * 0x18) goto LAB_0090f85c;
      goto LAB_0090f950;
    }
    if (lVar15 == param_1 + 0x158) {
      local_8 = *(int *)(param_1 + 0x8c);
      uVar6 = 8;
      goto LAB_0090fb6c;
    }
LAB_0090f85c:
    FUN_008eeb6c(param_1,lVar15 + 0x10);
    local_20 = *(int *)(lVar15 + 0x10);
  }
  lVar7 = param_1 + 0x160;
  lVar9 = param_1 + 0x480;
  if ((*(byte *)(param_1 + 0x478) & 1) == 0) {
    lVar9 = *(long *)(param_1 + 0x480);
    if (*(int *)(param_1 + 0x488) != 0) {
      uVar6 = *(int *)(param_1 + 0x488) - 1;
      goto LAB_0090f88c;
    }
    uVar5 = (ulong)*(uint *)(param_1 + 0x478);
    uVar6 = 0;
    piVar11 = (int *)0x0;
    iVar17 = (*(uint *)(param_1 + 0x478) >> 1) + 1;
LAB_0090fa40:
    uVar3 = uVar6 * 3;
LAB_0090fa4c:
    if ((uint)(iVar17 * 4) < uVar3) {
      if ((uVar6 - *(int *)(param_1 + 0x47c)) - iVar17 <= uVar6 >> 3) goto LAB_0090fab4;
    }
    else {
      uVar6 = uVar6 * 2;
LAB_0090fab4:
      FUN_008f2c84(param_1 + 0x478,uVar6);
      FUN_008f0e54(param_1 + 0x478,&local_20,&local_18);
      uVar5 = (ulong)*(uint *)(param_1 + 0x478);
      piVar11 = local_18;
    }
    *(uint *)(param_1 + 0x478) = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
    if (*piVar11 != -1) {
      *(int *)(param_1 + 0x47c) = *(int *)(param_1 + 0x47c) + -1;
    }
    *piVar11 = local_20;
    piVar11[1] = 0;
  }
  else {
    uVar6 = 7;
LAB_0090f88c:
    uVar5 = (ulong)(uVar6 & local_20 * 0x25);
    piVar11 = (int *)(lVar9 + uVar5 * 8);
    iVar17 = *(int *)(lVar9 + uVar5 * 8);
    if (local_20 != iVar17) {
      if (iVar17 != -1) {
        iVar12 = 1;
        piVar8 = (int *)0x0;
        do {
          uVar5 = (ulong)((int)uVar5 + iVar12 & uVar6);
          if ((piVar8 == (int *)0x0) && (iVar17 == -2)) {
            piVar8 = piVar11;
          }
          iVar12 = iVar12 + 1;
          piVar11 = (int *)(lVar9 + uVar5 * 8);
          iVar17 = *(int *)(lVar9 + uVar5 * 8);
          if (local_20 == iVar17) goto LAB_0090f8ac;
        } while (iVar17 != -1);
        if (piVar8 != (int *)0x0) {
          piVar11 = piVar8;
        }
      }
      uVar5 = (ulong)*(uint *)(param_1 + 0x478);
      iVar17 = (*(uint *)(param_1 + 0x478) >> 1) + 1;
      if ((*(byte *)(param_1 + 0x478) & 1) == 0) {
        uVar6 = *(uint *)(param_1 + 0x488);
        goto LAB_0090fa40;
      }
      uVar3 = 0x18;
      uVar6 = 8;
      goto LAB_0090fa4c;
    }
  }
LAB_0090f8ac:
  FUN_008eeb6c(param_1,piVar11 + 1);
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar6 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_0090f8d0;
    }
    uVar5 = (ulong)*(uint *)(param_1 + 0x158);
    uVar6 = 0;
    piVar8 = (int *)0x0;
    iVar17 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_0090f99c:
    uVar3 = uVar6 * 3;
  }
  else {
    uVar6 = 7;
LAB_0090f8d0:
    iVar17 = piVar11[1];
    uVar3 = uVar6 & iVar17 * 0x25;
    piVar8 = (int *)(lVar7 + (ulong)uVar3 * 0x18);
    iVar12 = *(int *)(lVar7 + (ulong)uVar3 * 0x18);
    if (iVar17 == iVar12) {
LAB_0090f8f8:
      auVar18._12_4_ = 0;
      auVar18._0_12_ = *(undefined1 (*) [12])(piVar8 + 2);
      return auVar18;
    }
    if (iVar12 != -1) {
      iVar13 = 1;
      piVar16 = (int *)0x0;
      do {
        uVar3 = uVar3 + iVar13 & uVar6;
        if ((piVar16 == (int *)0x0) && (iVar12 == -2)) {
          piVar16 = piVar8;
        }
        iVar13 = iVar13 + 1;
        piVar8 = (int *)(lVar7 + (ulong)uVar3 * 0x18);
        iVar12 = *(int *)(lVar7 + (ulong)uVar3 * 0x18);
        if (iVar17 == iVar12) goto LAB_0090f8f8;
      } while (iVar12 != -1);
      if (piVar16 != (int *)0x0) {
        piVar8 = piVar16;
      }
    }
    uVar5 = (ulong)*(uint *)(param_1 + 0x158);
    iVar17 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      uVar6 = *(uint *)(param_1 + 0x168);
      goto LAB_0090f99c;
    }
    uVar3 = 0x18;
    uVar6 = 8;
  }
  if ((uint)(iVar17 * 4) < uVar3) {
    if (uVar6 >> 3 < (uVar6 - *(int *)(param_1 + 0x15c)) - iVar17) goto LAB_0090f9c4;
  }
  else {
    uVar6 = uVar6 * 2;
  }
  FUN_008f1934(param_1 + 0x158,uVar6);
  FUN_008f0d90(param_1 + 0x158,piVar11 + 1,&local_18);
  uVar5 = (ulong)*(uint *)(param_1 + 0x158);
  piVar8 = local_18;
LAB_0090f9c4:
  *(uint *)(param_1 + 0x158) = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
  if (*piVar8 != -1) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
  }
  *piVar8 = piVar11[1];
  piVar8[2] = 0;
  piVar8[3] = 0;
  piVar8[4] = 0;
  return ZEXT816(0);
}

