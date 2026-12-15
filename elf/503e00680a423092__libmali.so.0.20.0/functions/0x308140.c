// 功能：功能未能确认；可见对 lseek、egl_color_buffer_release 的调用。
// rea decompile_all
// name: FUN_00308140
// address: 0x308140
// body: available
// range: 0x308140-0x308b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00308140(long param_1,int *param_2,undefined4 param_3,undefined4 param_4,ulong param_5,
                 undefined8 param_6,undefined4 param_7,char param_8,undefined8 param_9)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  __off_t _Var10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  int *piVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  ulong *puVar26;
  ulong local_b8 [2];
  ulong local_a8;
  ulong local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  ulong local_88 [4];
  ulong local_68 [5];
  ulong local_40;
  ulong local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (((uint)(param_5 >> 0x17) & 0xf) != 0xc) {
    return 0;
  }
  uVar13 = 9;
  if (param_8 != '\0') {
    uVar13 = 0x89;
  }
  local_40 = 0;
  local_38 = 0;
  uVar17 = 0x81;
  if (param_8 == '\0') {
    uVar17 = 1;
  }
  local_90 = 1;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_b8[0] = param_5;
  local_98 = param_3;
  local_94 = param_4;
  uVar5 = FUN_00397440(local_b8);
  if ((uVar5 < 3) || ((local_b8[0] & 0x800000000) != 0)) {
    if (uVar5 != 0) goto LAB_0030821c;
    if ((local_b8[0] & 0x800000000) != 0) {
      local_10 = local_10 & 0xffffffff00000000;
      uVar24 = 1;
      local_20 = local_20 & 0xffffffff00000000;
      local_68[0] = 0;
      goto LAB_003088a4;
    }
    uVar11 = 2;
    local_68[0] = 0;
    local_10 = 0;
    local_20 = 0;
    local_68[1] = 0;
  }
  else {
    uVar13 = uVar17;
LAB_0030821c:
    uVar24 = 0;
    puVar18 = &local_30;
    puVar26 = local_88;
    uVar23 = 0;
    do {
      *puVar26 = 0;
      local_a0 = local_a0 & 0xffffffffffff0000;
      FUN_00392820(local_b8[0],uVar23,uVar13,0,&local_a0);
      if (uVar24 < (byte)local_a0) {
        uVar24 = (uint)(byte)local_a0;
      }
      uVar1 = uVar23 + 1;
      FUN_00397c40(local_88 + 4,local_b8[0],uVar13,uVar23);
      FUN_00397f00(local_88 + 4,&local_98,0,puVar18,0,puVar26,0);
      iVar15 = 1 << (ulong)(uVar24 & 0x1f);
      *puVar26 = (ulong)(uint)(iVar15 + -1 + (int)*puVar26 & -iVar15);
      puVar18 = (undefined8 *)((long)puVar18 + 4);
      puVar26 = puVar26 + 1;
      uVar23 = uVar1;
    } while (uVar1 != uVar5);
    iVar19 = (int)local_b8[0];
    iVar15 = 2;
    if ((local_b8[0] >> 0x23 & 1) == 0) {
      iVar15 = 1;
    }
    local_68[0] = (long)*param_2;
    if (iVar19 < 0) {
      local_88[0] = (ulong)((int)local_88[0] + 0xfff) & 0xfffff000;
    }
    else {
      local_88[0] = (ulong)((int)local_88[0] + 0x3ff) & 0xfffffc00;
    }
    local_20 = (ulong)(uint)param_2[8];
    local_10 = (ulong)(uint)param_2[0xc];
    local_68[1] = 0;
    local_40 = local_88[0] << 0x20;
    if (iVar15 == 2) {
      local_18 = local_18 & 0xffffffff00000000;
      local_8 = local_8 & 0xffffffff00000000;
      local_68[2] = 0;
      local_38 = CONCAT44(local_38._4_4_,(int)local_88[0] + (int)local_88[1]);
    }
    uVar24 = iVar15 + 1;
    if (uVar24 < uVar5) {
      uVar11 = (ulong)uVar24;
      lVar8 = uVar11 * 4;
      iVar6 = param_2[0xd];
      iVar7 = param_2[1];
      *(int *)((long)&local_20 + lVar8) = param_2[9];
      *(int *)((long)&local_10 + lVar8) = iVar6;
      *(undefined4 *)((long)local_88 + lVar8 + 0x48) = 0;
      local_88[uVar11 + 4] = (long)iVar7;
      if (iVar19 < 0) {
        uVar16 = (ulong)((int)local_88[uVar11] + 0xfff) & 0xfffff000;
        local_88[uVar11] = uVar16;
      }
      else {
        uVar16 = (ulong)((int)local_88[uVar11] + 0x3ff) & 0xfffffc00;
        local_88[uVar11] = uVar16;
      }
      uVar11 = (ulong)(iVar15 + 2U);
      uVar24 = iVar15 + uVar24;
      if (iVar15 + 2U <= uVar24) {
        lVar8 = uVar11 * 4;
        *(undefined4 *)((long)&local_20 + lVar8) = 0;
        *(undefined4 *)((long)&local_10 + lVar8) = 0;
        local_88[uVar11 + 4] = 0;
        *(int *)((long)local_88 + lVar8 + 0x48) = (int)uVar16;
        if (iVar15 + 3U <= uVar24) {
          uVar12 = (ulong)(iVar15 + 3U);
          lVar8 = uVar12 * 4;
          iVar6 = (int)uVar16 + (int)local_88[uVar11];
          *(undefined4 *)((long)&local_20 + lVar8) = 0;
          *(undefined4 *)((long)&local_10 + lVar8) = 0;
          local_88[uVar12 + 4] = 0;
          *(int *)((long)local_88 + lVar8 + 0x48) = iVar6;
          if (iVar15 + 4U <= uVar24) {
            local_10 = local_10 & 0xffffffff;
            param_9._4_4_ = 0;
            local_40 = 0;
            local_30 = CONCAT44(iVar6 + (int)local_88[uVar12],(undefined4)local_30);
          }
        }
      }
      uVar23 = uVar24 + 1;
      if (uVar23 < uVar5) {
        uVar11 = (ulong)uVar23;
        lVar8 = uVar11 * 4;
        iVar6 = param_2[0xe];
        iVar7 = param_2[2];
        *(int *)((long)&local_20 + lVar8) = param_2[10];
        *(int *)((long)&local_10 + lVar8) = iVar6;
        *(undefined4 *)((long)local_88 + lVar8 + 0x48) = 0;
        local_88[uVar11 + 4] = (long)iVar7;
        if (iVar19 < 0) {
          uVar16 = (ulong)((int)local_88[uVar11] + 0xfff) & 0xfffff000;
          local_88[uVar11] = uVar16;
        }
        else {
          uVar16 = (ulong)((int)local_88[uVar11] + 0x3ff) & 0xfffffc00;
          local_88[uVar11] = uVar16;
        }
        uVar11 = (ulong)(uVar24 + 2);
        uVar23 = uVar23 + iVar15;
        if (uVar24 + 2 <= uVar23) {
          uVar12 = (ulong)(uVar24 + 3);
          lVar8 = uVar11 * 4;
          *(undefined4 *)((long)&local_20 + lVar8) = 0;
          *(undefined4 *)((long)&local_10 + lVar8) = 0;
          local_88[uVar11 + 4] = 0;
          *(int *)((long)local_88 + lVar8 + 0x48) = (int)uVar16;
          if (uVar24 + 3 <= uVar23) {
            lVar8 = uVar12 * 4;
            uVar14 = (ulong)(uVar24 + 4);
            iVar6 = (int)uVar16 + (int)local_88[uVar11];
            *(undefined4 *)((long)&local_20 + lVar8) = 0;
            *(undefined4 *)((long)&local_10 + lVar8) = 0;
            local_88[uVar12 + 4] = 0;
            *(int *)((long)local_88 + lVar8 + 0x48) = iVar6;
            if (uVar24 + 4 <= uVar23) {
              lVar8 = uVar14 * 4;
              iVar6 = iVar6 + (int)local_88[uVar12];
              *(undefined4 *)((long)&local_20 + lVar8) = 0;
              *(undefined4 *)((long)&local_10 + lVar8) = 0;
              local_88[uVar14 + 4] = 0;
              *(int *)((long)local_88 + lVar8 + 0x48) = iVar6;
              if (uVar24 + 5 <= uVar23) {
                param_9._0_4_ = 0;
                local_28 = 0;
                local_20 = CONCAT44(local_20._4_4_,iVar6 + (int)local_88[uVar14]);
              }
            }
          }
        }
        uVar24 = uVar23 + 1;
        if (uVar24 < uVar5) {
          uVar11 = (ulong)uVar24;
          lVar8 = uVar11 * 4;
          iVar6 = param_2[0xf];
          iVar7 = param_2[3];
          *(int *)((long)&local_20 + lVar8) = param_2[0xb];
          *(int *)((long)&local_10 + lVar8) = iVar6;
          *(undefined4 *)((long)local_88 + lVar8 + 0x48) = 0;
          local_88[uVar11 + 4] = (long)iVar7;
          if (iVar19 < 0) {
            uVar16 = (ulong)((int)local_88[uVar11] + 0xfff) & 0xfffff000;
            local_88[uVar11] = uVar16;
          }
          else {
            uVar16 = (ulong)((int)local_88[uVar11] + 0x3ff) & 0xfffffc00;
            local_88[uVar11] = uVar16;
          }
          uVar11 = (ulong)(uVar23 + 2);
          uVar24 = iVar15 + uVar24;
          if (uVar23 + 2 <= uVar24) {
            uVar12 = (ulong)(uVar23 + 3);
            lVar8 = uVar11 * 4;
            *(undefined4 *)((long)&local_20 + lVar8) = 0;
            *(undefined4 *)((long)&local_10 + lVar8) = 0;
            local_88[uVar11 + 4] = 0;
            *(int *)((long)local_88 + lVar8 + 0x48) = (int)uVar16;
            if (uVar23 + 3 <= uVar24) {
              lVar8 = uVar12 * 4;
              uVar14 = (ulong)(uVar23 + 4);
              iVar15 = (int)uVar16 + (int)local_88[uVar11];
              *(undefined4 *)((long)&local_20 + lVar8) = 0;
              *(undefined4 *)((long)&local_10 + lVar8) = 0;
              local_88[uVar12 + 4] = 0;
              *(int *)((long)local_88 + lVar8 + 0x48) = iVar15;
              if (uVar23 + 4 <= uVar24) {
                lVar8 = uVar14 * 4;
                uVar23 = uVar23 + 5;
                iVar15 = iVar15 + (int)local_88[uVar12];
                *(undefined4 *)((long)&local_20 + lVar8) = 0;
                *(undefined4 *)((long)&local_10 + lVar8) = 0;
                local_88[uVar14 + 4] = 0;
                *(int *)((long)local_88 + lVar8 + 0x48) = iVar15;
                if (uVar23 <= uVar24) {
                  uVar11 = local_88[uVar14];
                  lVar8 = (ulong)uVar23 * 4;
                  local_88[(ulong)uVar23 + 4] = 0;
                  *(undefined4 *)((long)&local_20 + lVar8) = 0;
                  *(undefined4 *)((long)&local_10 + lVar8) = 0;
                  *(int *)((long)local_88 + lVar8 + 0x48) = iVar15 + (int)uVar11;
                }
              }
            }
          }
        }
      }
      if (3 < uVar5) goto LAB_003086ac;
    }
    uVar24 = uVar5 + 1;
    lVar8 = (ulong)uVar5 * 4;
    *(undefined4 *)((long)&local_10 + lVar8) = 0;
    *(undefined4 *)((long)&local_20 + lVar8) = 0;
    local_88[(ulong)uVar5 + 4] = 0;
    if (uVar24 == 4) goto LAB_003086ac;
LAB_003088a4:
    uVar11 = (ulong)(uVar24 + 1);
    lVar8 = (ulong)uVar24 * 4;
    *(undefined4 *)((long)&local_10 + lVar8) = 0;
    *(undefined4 *)((long)&local_20 + lVar8) = 0;
    local_88[(ulong)uVar24 + 4] = 0;
    if (3 < uVar24 + 1) goto LAB_003086ac;
  }
  uVar5 = (int)uVar11 + 1;
  *(undefined4 *)((long)&local_10 + uVar11 * 4) = 0;
  *(undefined4 *)((long)&local_20 + uVar11 * 4) = 0;
  local_88[uVar11 + 4] = 0;
  if (uVar5 != 4) {
    lVar8 = (ulong)uVar5 * 4;
    *(undefined4 *)((long)&local_10 + lVar8) = 0;
    *(undefined4 *)((long)&local_20 + lVar8) = 0;
    local_88[(ulong)uVar5 + 4] = 0;
  }
LAB_003086ac:
  lVar8 = FUN_003079c0(param_1,&local_40,param_3,param_4,local_b8[0],param_6,param_7,
                       CONCAT44(param_9._4_4_,(undefined4)param_9));
  if (lVar8 != 0) {
    iVar15 = *(int *)(lVar8 + 0x40);
    uVar17 = 0x1000c;
    local_a8 = *(ulong *)(lVar8 + 0x20);
    uVar2 = 0x4001000c;
    if (*(int *)(lVar8 + 0x48) == 0) {
      uVar2 = 0x4000000f;
      uVar17 = 0xf;
    }
    *(undefined4 *)(lVar8 + 0x44) = uVar13;
    if (iVar15 < 1) {
      lVar25 = FUN_00305320();
      *(long *)(lVar8 + 0x240) = lVar25;
      if (lVar25 != 0) {
        return lVar8;
      }
    }
    else {
      iVar19 = 0;
      do {
        lVar25 = (long)iVar19;
        if (((uint)(local_a8 >> 0x17) & 0xf) == 0xc) {
          if ((local_a8 >> 0x23 & 1) == 0) {
            uVar11 = local_88[lVar25 + 1] + local_88[lVar25];
          }
          else {
            uVar11 = local_88[lVar25 + 1] * 2 + local_88[lVar25];
          }
        }
        else {
          uVar11 = local_88[lVar25 + 4] + local_88[lVar25];
        }
        iVar6 = *(int *)((long)&local_10 + lVar25 * 4);
        if (iVar6 == 0) {
          piVar9 = (int *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x638);
          piVar21 = piVar9;
          if (piVar9 != (int *)0x0) {
            iVar6 = FUN_003a3500(piVar9 + 6,*(undefined8 *)(param_1 + 0xa0),10,uVar2);
            if (iVar6 == 0) {
              *piVar9 = 0;
              piVar9[2] = 0;
              piVar9[3] = 0;
              piVar9[4] = 0;
              piVar9[5] = 0;
              *(long *)(piVar9 + 0x18c) = param_1;
            }
            else {
              piVar21 = (int *)0x0;
              FUN_003a4640(piVar9);
            }
          }
          *(int **)(lVar8 + lVar25 * 0x38 + 0x140) = piVar21;
        }
        else {
          lVar20 = (lVar25 + 8) * 4;
          local_a0 = 0;
          piVar21 = (int *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x638);
          if (piVar21 != (int *)0x0) {
            if ((iVar6 == 2) &&
               (_Var10 = lseek(*(int *)((long)local_88 + lVar20 + 0x48),0,2), -1 < _Var10)) {
              uVar5 = (int)_Var10 + 0xfff;
              uVar16 = (ulong)uVar5 & 0xfffff000;
              if ((uVar11 <= uVar16) || ((uVar5 & 0xfffff000) == 0)) goto LAB_00308920;
              uVar16 = (uVar11 + 0xfff) - uVar16;
              uVar11 = uVar16 >> 0xc;
              if (0xfffffffffff < uVar16) {
                uVar11 = 0;
              }
            }
            else {
LAB_00308920:
              uVar11 = 0;
            }
            lVar20 = FUN_003afbe0(*(undefined8 *)(param_1 + 0xa0),iVar6,(long)&local_40 + lVar20,
                                  uVar17,uVar11,&local_a0);
            if (lVar20 != 0) {
              iVar7 = FUN_003a3580(piVar21 + 6,*(undefined8 *)(param_1 + 0xa0),lVar20,local_a0);
              if (iVar7 == 0) {
                *piVar21 = iVar6;
                if (iVar6 == 2) {
                  piVar21[1] = *(int *)((long)&local_20 + lVar25 * 4);
                }
                *(long *)(piVar21 + 2) = lVar20;
                *(ulong *)(piVar21 + 4) = local_a0;
                *(long *)(piVar21 + 0x18c) = param_1;
                goto LAB_0030894c;
              }
              FUN_003af7e0(*(undefined8 *)(param_1 + 0xa0),lVar20,local_a0);
            }
            FUN_003a4640(piVar21);
            piVar21 = (int *)0x0;
          }
LAB_0030894c:
          *(int **)(lVar8 + lVar25 * 0x38 + 0x140) = piVar21;
        }
        if (piVar21 == (int *)0x0) goto LAB_003089e0;
        if (((uint)(local_a8 >> 0x17) & 0xf) == 0xc) {
          if ((local_a8 >> 0x23 & 1) == 0) {
            uVar11 = local_88[lVar25 + 4];
            lVar20 = local_88[lVar25 + 1] + local_88[lVar25];
          }
          else {
            uVar11 = local_88[lVar25 + 4];
            lVar20 = local_88[lVar25 + 1] * 2 + local_88[lVar25];
          }
        }
        else {
          uVar11 = local_88[lVar25 + 4];
          lVar20 = uVar11 + local_88[lVar25];
        }
        if (*(int *)((long)&local_10 + lVar25 * 4) == 0) {
          iVar6 = FUN_003a3620(piVar21 + 6,lVar8 + lVar25 * 0x38 + 0x130,lVar20,0);
        }
        else {
          iVar6 = FUN_003a36e0(piVar21 + 6,lVar8 + lVar25 * 0x38 + 0x130,uVar11,lVar20);
        }
        if (iVar6 != 0) goto LAB_003089e0;
        iVar6 = iVar19 + 1;
        lVar25 = lVar8 + lVar25 * 0x38;
        lVar20 = lVar8 + (long)iVar6 * 0x38;
        uVar3 = *(undefined8 *)(lVar25 + 0x138);
        *(undefined8 *)(lVar20 + 0x130) = *(undefined8 *)(lVar25 + 0x130);
        *(undefined8 *)(lVar20 + 0x138) = uVar3;
        if ((local_a8 >> 0x23 & 1) != 0) {
          iVar6 = iVar19 + 2;
          uVar3 = *(undefined8 *)(lVar25 + 0x138);
          lVar20 = lVar8 + (long)iVar6 * 0x38;
          *(undefined8 *)(lVar20 + 0x130) = *(undefined8 *)(lVar25 + 0x130);
          *(undefined8 *)(lVar20 + 0x138) = uVar3;
        }
        iVar19 = iVar6 + 1;
      } while (iVar19 < iVar15);
      lVar25 = FUN_00305320(lVar8);
      *(long *)(lVar8 + 0x240) = lVar25;
      if (lVar25 != 0) {
        return lVar8;
      }
LAB_003089e0:
      lVar25 = lVar8 + 0x130;
      iVar19 = 0;
      do {
        cVar4 = FUN_003973e0(&local_a8,iVar19);
        if (cVar4 == '\0') {
          if (*(long *)(lVar25 + 8) != 0) {
            FUN_003a37a0(lVar25);
          }
          lVar20 = *(long *)(lVar25 + 0x10);
          if (lVar20 != 0) {
            lVar22 = *(long *)(lVar20 + 0x630);
            FUN_003a35e0(lVar20 + 0x18);
            if (*(long *)(lVar20 + 8) != 0) {
              FUN_003af7e0(*(undefined8 *)(lVar22 + 0xa0),*(long *)(lVar20 + 8),
                           *(undefined8 *)(lVar20 + 0x10));
            }
            FUN_003a4640(lVar20);
          }
          *(undefined8 *)(lVar25 + 0x10) = 0;
        }
        else {
          *(undefined8 *)(lVar25 + 8) = 0;
          *(undefined8 *)(lVar25 + 0x10) = 0;
        }
        iVar19 = iVar19 + 1;
        lVar25 = lVar25 + 0x38;
      } while (iVar15 != iVar19);
    }
    egl_color_buffer_release(lVar8);
  }
  return 0;
}

