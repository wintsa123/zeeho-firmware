// 功能：功能未能确认；可见对 LZCOUNT、SUB84 的调用。
// rea decompile_all
// name: FUN_009f76d4
// address: 0x9f76d4
// body: available
// range: 0x9f76d4-0x9f82a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_009f76d4(long param_1,long param_2,long param_3,long *param_4,undefined8 param_5,
                 long *param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long *plVar10;
  long *plVar11;
  uint *puVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  char *pcVar19;
  char *pcVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  long *local_1b0;
  int local_190;
  undefined4 local_13c;
  undefined1 *local_138;
  uint local_130;
  undefined4 local_12c;
  undefined1 local_128 [16];
  undefined8 local_118;
  long *local_110;
  long local_108;
  long lStack_100;
  uint local_f8 [2];
  undefined8 local_f0;
  long *local_d8;
  long *plStack_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  long *local_a8;
  long local_a0;
  long lStack_98;
  undefined4 local_90;
  char *local_88;
  int local_80;
  int local_7c;
  uint local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  long *local_50;
  ulong local_48;
  long alStack_40 [8];
  
  local_78 = 0;
  uVar5 = *(uint *)(param_1 + 0x30);
  local_138 = local_128;
  local_88 = (char *)0x0;
  uVar16 = (ulong)uVar5;
  local_80 = 0;
  local_7c = 0;
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  local_130 = 0;
  local_12c = 4;
  if (4 < uVar16) {
    FUN_00ffe354(&local_138,local_138,uVar16,4);
  }
  local_130 = uVar5;
  if (local_138 + uVar16 * 4 != local_138) {
    memset(local_138,0,
           ((long)(local_138 + uVar16 * 4) - (long)(local_138 + 4) & 0xfffffffffffffffcU) + 4);
  }
  iVar14 = *(int *)(param_1 + 0x30);
  if (iVar14 != 0) {
    lVar23 = 0;
    lVar21 = 0;
LAB_009f77f0:
    local_13c = 0;
    puVar7 = (undefined8 *)(*(long *)(param_1 + 0x28) + lVar21);
    plVar10 = (long *)*puVar7;
    local_110 = (long *)puVar7[1];
    local_118._0_4_ = (uint)plVar10;
    uVar5 = (uint)local_118;
    local_118._4_4_ = (uint)((ulong)plVar10 >> 0x20);
    local_108 = puVar7[2];
    lStack_100 = puVar7[3];
    local_118._0_1_ = (char)plVar10;
    local_118 = plVar10;
    if (((char)local_118 == '\0') && ((long)plVar10 < 0)) {
      uVar16 = (ulong)(local_118._4_4_ & 0x7fffffff);
      if (*(int *)(*(long *)(param_2 + 0xa8) + uVar16 * 4) == 0x3fffffff) {
        iVar6 = *(int *)(*(long *)(param_2 + 0x90) + uVar16 * 4);
        if (0 < iVar6) goto LAB_009f7854;
        FUN_00a78440(&local_118,0);
        uVar16 = (ulong)local_118;
        uVar13 = 0;
        local_118._0_4_ = (uint)local_118 & 0xfff000ff;
        local_118 = (long *)(uVar16 & 0xfffffffffff000ff);
      }
      else if ((*(int *)(*(long *)(param_2 + 0xc0) + uVar16 * 4) == 0) ||
              (iVar6 = *(int *)(*(long *)(param_2 + 0x90) + uVar16 * 4), iVar6 < 1)) {
        (**(code **)(*param_4 + 0x88))
                  (param_4,*(ulong *)(*(long *)(*(long *)(param_3 + 0x28) + 0x18) + uVar16 * 0x10) &
                           0xfffffffffffffff8,uVar5 >> 8 & 0xfff,&local_58,&local_13c);
        uVar13 = 1;
        uVar3 = *(undefined4 *)(*(long *)(param_2 + 0xa8) + uVar16 * 4);
        local_118._0_4_ = CONCAT31(local_118._1_3_,5);
        uVar5 = (uint)local_118;
        local_108._0_4_ = uVar3;
        local_108 = CONCAT44(local_108._4_4_,uVar3);
        local_110 = (long *)0x0;
        local_118._0_4_ = (uint)local_118 & 0xfff000ff;
        local_118 = (long *)(CONCAT44(local_118._4_4_,uVar5) & 0xfffffffffff000ff);
      }
      else {
LAB_009f7854:
        FUN_00a785a0(&local_118,iVar6,param_5);
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 0;
    }
    pcVar20 = local_88;
    local_b0 = local_118;
    local_a8 = local_110;
    local_a0 = local_108;
    lStack_98 = lStack_100;
    local_b8 = CONCAT31(local_b8._1_3_,uVar13);
    local_90 = 0;
    local_d8 = local_118;
    plStack_d0 = local_110;
    local_c8 = local_108;
    lStack_c0 = lStack_100;
    uStack_b4 = local_13c;
    local_58 = local_b0;
    local_50 = local_a8;
    local_48 = local_a0;
    alStack_40[0] = lStack_98;
    if (local_78 != 0) {
      local_58._1_7_ = (undefined7)((ulong)local_118 >> 8);
      local_58 = (long *)CONCAT71(local_58._1_7_,0x14);
      local_f8[0] = CONCAT31(local_f8[0]._1_3_,0x13);
      uVar17 = local_78 - 1;
      local_58._4_4_ = (undefined4)((ulong)local_118 >> 0x20);
      local_58 = (long *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
      local_f8[0] = local_f8[0] & 0xfff000ff;
      local_f0 = 0;
      local_50 = (long *)0x0;
      local_190 = 1;
      uVar5 = FUN_00a7ccd8(&local_b0);
      local_1b0 = (long *)0x0;
      do {
        uVar5 = uVar17 & uVar5;
        lVar18 = (ulong)uVar5 * 0x28;
        plVar10 = (long *)(pcVar20 + lVar18);
        if ((byte)((char)local_b0 - 0x13U) < 2) {
          if (pcVar20[lVar18] == (char)local_b0) goto LAB_009f7a58;
        }
        else {
          cVar4 = FUN_00a78af4(&local_b0,plVar10);
          if (cVar4 != '\0') {
LAB_009f7a58:
            puVar7 = local_70 + (ulong)*(uint *)(plVar10 + 4) * 5;
            goto LAB_009f7a84;
          }
        }
        if ((byte)(pcVar20[lVar18] - 0x13U) < 2) {
          cVar4 = (char)local_f8[0] == pcVar20[lVar18];
        }
        else {
          cVar4 = FUN_00a78af4(plVar10,local_f8);
        }
        if (cVar4 != '\0') goto code_r0x009f7d98;
        cVar4 = FUN_006002dc(plVar10,&local_58);
        if ((cVar4 != '\0') && (local_1b0 == (long *)0x0)) {
          local_1b0 = plVar10;
        }
        uVar5 = local_190 + uVar5;
        local_190 = local_190 + 1;
      } while( true );
    }
    goto LAB_009f78a0;
  }
LAB_009f7ab4:
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar14 = (int)param_6[1];
  if (iVar14 == 0) {
    if (*(int *)((long)param_6 + 0xc) == 0) goto LAB_009f7acc;
    uVar5 = *(uint *)(param_6 + 2);
    if ((uVar5 != 0) && (0x40 < uVar5)) {
      operator_delete((void *)*param_6);
      *(undefined4 *)(param_6 + 2) = 0;
      *param_6 = 0;
      *(undefined4 *)(param_6 + 1) = 0;
      *(undefined4 *)((long)param_6 + 0xc) = 0;
      goto LAB_009f7acc;
    }
  }
  else {
    uVar5 = *(uint *)(param_6 + 2);
    if (((uint)(iVar14 * 4) < uVar5) && (0x40 < uVar5)) {
      if ((iVar14 + -1 == 0) ||
         (uVar17 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar14 + -1) & 0x1f), (int)uVar17 < 0x41)) {
        uVar17 = 0x40;
      }
      else if (uVar5 == uVar17) {
        puVar8 = (undefined4 *)*param_6;
        *(undefined4 *)(param_6 + 1) = 0;
        puVar9 = puVar8 + (ulong)uVar5 * 2;
        *(undefined4 *)((long)param_6 + 0xc) = 0;
        for (; puVar8 != puVar9; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0xffffffff;
          }
        }
        goto LAB_009f7acc;
      }
      operator_delete((void *)*param_6);
      uVar5 = (uVar17 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar21 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_6 + 2) = (int)lVar21;
      puVar9 = operator_new(lVar21 * 8);
      *(undefined4 *)(param_6 + 1) = 0;
      *param_6 = (long)puVar9;
      *(undefined4 *)((long)param_6 + 0xc) = 0;
      puVar8 = puVar9 + (ulong)*(uint *)(param_6 + 2) * 2;
      for (; puVar9 != puVar8; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0xffffffff;
        }
      }
      goto LAB_009f7acc;
    }
  }
  puVar8 = (undefined4 *)*param_6;
  puVar9 = puVar8 + (ulong)uVar5 * 2;
  for (; puVar8 != puVar9; puVar8 = puVar8 + 2) {
    *puVar8 = 0xffffffff;
  }
  *(undefined4 *)(param_6 + 1) = 0;
  *(undefined4 *)((long)param_6 + 0xc) = 0;
LAB_009f7acc:
  puVar7 = local_68;
  if (local_70 != local_68) {
    puVar22 = local_70;
    do {
      while( true ) {
        uVar5 = *(uint *)(param_1 + 0x30);
        cVar4 = *(char *)(puVar22 + 4);
        uVar3 = *(undefined4 *)((long)puVar22 + 0x24);
        if (*(uint *)(param_1 + 0x34) <= uVar5) {
          FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,0,0x20);
          uVar5 = *(uint *)(param_1 + 0x30);
        }
        uVar2 = puVar22[1];
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x28) + (ulong)uVar5 * 0x20);
        *puVar1 = *puVar22;
        puVar1[1] = uVar2;
        uVar2 = puVar22[3];
        puVar1[2] = puVar22[2];
        puVar1[3] = uVar2;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        if (cVar4 == '\0') break;
        uVar5 = *(uint *)(param_6 + 2);
        lVar21 = *param_6;
        iVar14 = (int)((long)puVar22 - (long)local_70 >> 3);
        iVar6 = iVar14 * -0x33333333;
        local_b0 = (long *)CONCAT44(local_b0._4_4_,iVar6);
        if (uVar5 == 0) {
LAB_009f80ec:
          uVar5 = uVar5 * 2;
LAB_009f80f0:
          FUN_00670be8(param_6,uVar5);
          FUN_00670a48(param_6,&local_b0,&local_58);
          iVar14 = (int)param_6[1] + 1;
          plVar10 = local_58;
          iVar6 = (int)local_b0;
LAB_009f80c0:
          *(int *)(param_6 + 1) = iVar14;
          if ((int)*plVar10 != -1) {
            *(int *)((long)param_6 + 0xc) = *(int *)((long)param_6 + 0xc) + -1;
          }
          *(undefined4 *)((long)plVar10 + 4) = 0;
          *(int *)plVar10 = iVar6;
          *(undefined4 *)((long)plVar10 + 4) = uVar3;
        }
        else {
          uVar16 = (ulong)(iVar14 * -0x6666665f & uVar5 - 1);
          plVar10 = (long *)(lVar21 + uVar16 * 8);
          iVar14 = *(int *)(lVar21 + uVar16 * 8);
          plVar11 = plVar10;
          if (iVar6 != iVar14) {
            if (iVar14 != -1) {
              iVar15 = 1;
              plVar10 = (long *)0x0;
              do {
                uVar16 = (ulong)((int)uVar16 + iVar15 & uVar5 - 1);
                if ((plVar10 == (long *)0x0) && (iVar14 == -2)) {
                  plVar10 = plVar11;
                }
                iVar15 = iVar15 + 1;
                plVar11 = (long *)(lVar21 + uVar16 * 8);
                iVar14 = *(int *)(lVar21 + uVar16 * 8);
                if (iVar6 == iVar14) goto LAB_009f7b98;
              } while (iVar14 != -1);
              if (plVar10 == (long *)0x0) {
                plVar10 = plVar11;
              }
            }
            iVar14 = (int)param_6[1] + 1;
            if (uVar5 * 3 <= (uint)(iVar14 * 4)) goto LAB_009f80ec;
            if ((uVar5 - *(int *)((long)param_6 + 0xc)) - iVar14 <= uVar5 >> 3) goto LAB_009f80f0;
            goto LAB_009f80c0;
          }
LAB_009f7b98:
          *(undefined4 *)((long)plVar11 + 4) = uVar3;
        }
        puVar22 = puVar22 + 5;
        if (puVar7 == puVar22) goto LAB_009f7ba8;
      }
      puVar22 = puVar22 + 5;
    } while (puVar7 != puVar22);
  }
LAB_009f7ba8:
  local_50 = alStack_40;
  local_58 = (long *)(param_1 + 0xb8);
  local_48 = 0x400000000;
  FUN_009ed4bc(&local_58);
  do {
    uVar16 = local_48 & 0xffffffff;
    do {
      if (((int)uVar16 == 0) || (*(uint *)(local_50 + 1) <= *(uint *)((long)local_50 + 0xc))) {
        if (local_50 != alStack_40) {
          free(local_50);
        }
        if (local_138 != local_128) {
          free(local_138);
        }
        if (local_70 != (undefined8 *)0x0) {
          operator_delete(local_70);
        }
        uVar16 = (ulong)local_58;
        plVar10 = local_b0;
        if (local_78 == 0) goto LAB_009f7ef8;
        local_58 = (long *)CONCAT71(local_58._1_7_,0x14);
        local_b0 = (long *)CONCAT71(local_b0._1_7_,0x13);
        pcVar20 = local_88 + (ulong)local_78 * 0x28;
        local_a8 = (long *)0x0;
        local_b0._4_4_ = SUB84(plVar10,4);
        local_b0 = (long *)(CONCAT44(local_b0._4_4_,(int)local_b0) & 0xfffffffffff000ff);
        local_58._4_4_ = SUB84(uVar16,4);
        local_58 = (long *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
        local_50 = (long *)0x0;
        if (local_88 != pcVar20) {
          pcVar19 = local_88;
          do {
            if (((1 < (byte)(*pcVar19 - 0x13U)) &&
                (cVar4 = FUN_00a78af4(pcVar19,&local_b0), cVar4 == '\0')) &&
               (1 < (byte)(*pcVar19 - 0x13U))) {
              FUN_00a78af4(pcVar19,&local_58);
            }
            pcVar19 = pcVar19 + 0x28;
          } while (pcVar20 != pcVar19);
LAB_009f7ef8:
          pcVar20 = local_88;
        }
        operator_delete(pcVar20);
        return;
      }
      if (*(int *)((long)local_58 + 0x50) == 0) {
        plVar10 = local_50 + uVar16 * 2;
        uVar17 = *(uint *)((long)plVar10 + -4);
        lVar21 = plVar10[-2];
        uVar5 = *(uint *)(lVar21 + ((ulong)uVar17 + 0x10) * 4);
        uVar16 = (ulong)uVar5 & 0x7fffffff;
        if ((int)uVar16 != 0x7fffffff) goto LAB_009f7c3c;
      }
      else {
        plVar10 = local_50 + uVar16 * 2;
        uVar17 = *(uint *)((long)plVar10 + -4);
        lVar21 = plVar10[-2];
        uVar5 = *(uint *)(lVar21 + ((ulong)uVar17 + 0x24) * 4);
        uVar16 = (ulong)uVar5 & 0x7fffffff;
        if ((int)uVar16 != 0x7fffffff) {
LAB_009f7c3c:
          if (*(int *)((long)local_58 + 0x50) == 0) {
            lVar23 = (ulong)uVar17 + 0x10;
          }
          else {
            lVar23 = (ulong)uVar17 + 0x24;
          }
          puVar12 = (uint *)(lVar21 + lVar23 * 4);
          *puVar12 = *puVar12 & 0x80000000 | *(uint *)(local_138 + uVar16 * 4) & 0x7fffffff;
          *(byte *)((long)puVar12 + 3) =
               *(byte *)((long)puVar12 + 3) & 0x7f | (byte)((uVar5 >> 0x1f) << 7);
          puVar7 = (undefined8 *)FUN_009ed8b8(&local_58);
          FUN_009ef5d8(&local_58,*puVar7);
          plVar10 = local_50 + (local_48 & 0xffffffff) * 2;
        }
      }
      iVar14 = *(int *)((long)plVar10 + -4) + 1;
      *(int *)((long)plVar10 + -4) = iVar14;
      uVar16 = local_48 & 0xffffffff;
    } while ((iVar14 != (int)local_50[uVar16 * 2 + -1]) || (*(int *)((long)local_58 + 0x50) == 0));
    FUN_00ff21f8(&local_50);
  } while( true );
code_r0x009f7d98:
  if (local_1b0 == (long *)0x0) {
    local_1b0 = plVar10;
  }
  iVar6 = local_80 + 1;
  if ((uint)(iVar6 * 4) < local_78 * 3) {
    if ((local_78 - local_7c) - iVar6 <= local_78 >> 3) {
      uVar5 = local_78;
      goto LAB_009f78a4;
    }
  }
  else {
LAB_009f78a0:
    uVar5 = local_78 * 2;
LAB_009f78a4:
    FUN_009f7318(&local_88,uVar5);
    FUN_009f1468(&local_88,&local_b0,&local_58);
    iVar6 = local_80 + 1;
    local_1b0 = local_58;
  }
  plVar10 = local_58;
  local_58 = (long *)CONCAT71(local_58._1_7_,0x13);
  local_80 = iVar6;
  local_50 = (long *)0x0;
  local_58._4_4_ = SUB84(plVar10,4);
  local_58 = (long *)(CONCAT44(local_58._4_4_,(undefined4)local_58) & 0xfffffffffff000ff);
  if ((byte)((char)*local_1b0 - 0x13U) < 2) {
    if ((char)*local_1b0 == '\x13') goto LAB_009f8054;
  }
  else {
    cVar4 = FUN_00a78af4(local_1b0,&local_58);
    if (cVar4 != '\0') {
LAB_009f8054:
      *local_1b0 = (long)local_b0;
      local_1b0[1] = (long)local_a8;
      local_1b0[2] = local_a0;
      local_1b0[3] = lStack_98;
      goto LAB_009f7938;
    }
  }
  local_7c = local_7c + -1;
  *local_1b0 = (long)local_b0;
  local_1b0[1] = (long)local_a8;
  local_1b0[2] = local_a0;
  local_1b0[3] = lStack_98;
LAB_009f7938:
  *(undefined4 *)(local_1b0 + 4) = local_90;
  if (local_68 == local_60) {
    FUN_009f11d0(&local_70,&local_d8);
  }
  else {
    if (local_68 != (undefined8 *)0x0) {
      *local_68 = local_d8;
      local_68[1] = plStack_d0;
      local_68[2] = local_c8;
      local_68[3] = lStack_c0;
      local_68[4] = CONCAT44(uStack_b4,local_b8);
    }
    local_68 = local_68 + 5;
  }
  *(int *)(local_1b0 + 4) = (int)((long)local_68 - (long)local_70 >> 3) * -0x33333333 + -1;
  puVar7 = local_68 + -5;
LAB_009f7a84:
  lVar21 = lVar21 + 0x20;
  *(int *)(local_138 + lVar23) = (int)((long)puVar7 - (long)local_70 >> 3) * -0x33333333;
  lVar23 = lVar23 + 4;
  if (lVar21 == ((ulong)(iVar14 - 1) + 1) * 0x20) goto LAB_009f7ab4;
  goto LAB_009f77f0;
}

