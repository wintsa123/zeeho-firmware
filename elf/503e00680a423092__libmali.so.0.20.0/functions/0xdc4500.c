// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00dc4500
// address: 0xdc4500
// body: available
// range: 0xdc4500-0xdc563f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1
FUN_00dc4500(long param_1,undefined8 param_2,ulong *param_3,undefined8 *param_4,byte param_5,
            ulong param_6,long param_7,long *param_8,byte param_9)

{
  void **ppvVar1;
  undefined8 *puVar2;
  size_t __n;
  char cVar3;
  undefined1 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong *puVar9;
  void **ppvVar10;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined8 *******pppppppuVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  undefined8 ******ppppppuVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  undefined8 *******pppppppuVar22;
  void **ppvVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong *puVar27;
  void **ppvVar28;
  void **ppvVar29;
  void *pvVar30;
  undefined1 auVar31 [16];
  void ***local_820;
  uint local_7b0;
  ulong local_7a8 [2];
  void **local_798;
  undefined8 *******local_790;
  long *local_788;
  undefined8 *******local_780;
  undefined8 ******local_778 [5];
  ulong local_750;
  ulong local_748;
  ulong uStack_740;
  ulong local_738;
  undefined8 *******local_730;
  undefined8 *******local_728;
  undefined8 *******local_720;
  void *local_718;
  void *local_710;
  undefined1 *local_708;
  uint local_700;
  undefined4 local_6fc;
  undefined1 auStack_6f8 [88];
  ulong *local_6a0;
  undefined8 local_698;
  ulong auStack_690 [32];
  void **local_590;
  undefined8 local_588;
  void *local_580;
  ulong local_578;
  ulong local_570;
  ulong local_568;
  ulong local_560;
  ulong uStack_558;
  ulong local_550;
  
  local_748 = param_4[2];
  uStack_740 = param_4[3];
  local_750 = param_4[1];
  local_798 = (void **)(*param_3 & 0xfffffffffffffffb | (ulong)param_5 << 2);
  uVar16 = (uint)param_9;
  local_738 = param_4[4];
  lVar19 = param_1 + 0x48;
  local_588 = 0;
  local_580 = (void *)0x0;
  local_570 = 0;
  local_578 = 0;
  local_7a8[0] = param_6;
  local_590 = local_798;
  local_568 = local_750;
  local_560 = local_748;
  uStack_558 = uStack_740;
  local_550 = local_738;
  cVar3 = FUN_00dc016c(lVar19,&local_590);
  puVar14 = local_6a0;
  if (cVar3 == '\0') {
    uVar21 = *(uint *)(param_1 + 0x58);
    iVar15 = *(int *)(param_1 + 0x50) + 1;
    if ((uint)(iVar15 * 4) < uVar21 * 3) {
      if ((uVar21 - *(int *)(param_1 + 0x54)) - iVar15 <= uVar21 >> 3) goto LAB_00dc5538;
    }
    else {
      uVar21 = uVar21 * 2;
LAB_00dc5538:
      FUN_00dc2878(lVar19,uVar21);
      FUN_00dc016c(lVar19,&local_590,&local_6a0);
      iVar15 = *(int *)(param_1 + 0x50) + 1;
    }
    *(int *)(param_1 + 0x50) = iVar15;
    if (*local_6a0 == 0xfffffffffffffffc) {
      *local_6a0 = (ulong)local_590;
    }
    else {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      *local_6a0 = (ulong)local_590;
    }
    local_6a0[1] = local_588;
    local_6a0[2] = 0;
    local_6a0[3] = 0;
    local_6a0[4] = 0;
    local_6a0[2] = (ulong)local_580;
    local_6a0[3] = local_578;
    local_6a0[4] = local_570;
    local_6a0[5] = local_568;
    local_6a0[6] = local_560;
    local_6a0[7] = uStack_558;
    local_6a0[8] = local_550;
    puVar14 = local_6a0;
  }
  else {
    if (local_580 != (void *)0x0) {
      operator_delete(local_580);
    }
    uVar20 = puVar14[5];
    uVar5 = param_4[1];
    if (uVar20 != uVar5) {
      if ((uVar20 == 0xffffffffffffffff) || (uVar5 == 0xffffffffffffffff)) {
        if (uVar5 != 0xffffffffffffffff) goto LAB_00dc547c;
      }
      else if ((-((int)~(uint)(uVar20 >> 0x20) >> 0x1f) == -((int)~(uint)(uVar5 >> 0x20) >> 0x1f))
              && ((uVar5 & 0x7fffffffffffffff) <= (uVar20 & 0x7fffffffffffffff))) {
LAB_00dc547c:
        local_590 = (void **)*param_4;
        local_580 = (void *)param_4[2];
        local_578 = param_4[3];
        local_570 = param_4[4];
        local_588 = uVar20;
        uVar4 = FUN_00dc4500(param_1,param_2,param_3,&local_590,param_5,local_7a8[0],param_7,param_8
                             ,param_9);
        return uVar4;
      }
      puVar14[1] = 0;
      uVar20 = param_4[1];
      puVar14[5] = uVar20;
      uVar5 = puVar14[2];
      uVar26 = puVar14[3];
      if (uVar5 != uVar26) {
        do {
          lVar6 = uVar5 + 8;
          uVar5 = uVar5 + 0x10;
          lVar6 = FUN_00bbd21c(lVar6,uVar20);
          uVar20 = 0;
          if (lVar6 != 0) {
            FUN_00dbdb68(param_1 + 0x60,lVar6,local_798);
            uVar20 = extraout_x1;
          }
        } while (uVar26 != uVar5);
        uVar26 = puVar14[2];
      }
      puVar14[3] = uVar26;
    }
    uVar5 = param_4[2];
    if (((puVar14[6] != uVar5) || (puVar14[7] != param_4[3])) || (puVar14[8] != param_4[4])) {
      if (((puVar14[6] != 0) || (puVar14[7] != 0)) || (puVar14[8] != 0)) {
        uVar20 = puVar14[2];
        uVar26 = puVar14[3];
        puVar14[1] = 0;
        puVar14[6] = 0;
        puVar14[7] = 0;
        puVar14[8] = 0;
        if (uVar20 != uVar26) {
          do {
            lVar6 = uVar20 + 8;
            uVar20 = uVar20 + 0x10;
            lVar6 = FUN_00bbd21c(lVar6,uVar5);
            uVar5 = 0;
            if (lVar6 != 0) {
              FUN_00dbdb68(param_1 + 0x60,lVar6,local_798);
              uVar5 = extraout_x1_00;
            }
          } while (uVar26 != uVar20);
          uVar26 = puVar14[2];
        }
        puVar14[3] = uVar26;
        uVar5 = param_4[2];
      }
      if (((uVar5 != 0) || (param_4[3] != 0)) || (param_4[4] != 0)) {
        local_590 = (void **)*param_4;
        local_588 = param_4[1];
        local_580 = (void *)0x0;
        local_578 = 0;
        local_570 = 0;
        uVar4 = FUN_00dc4500(param_1,param_2,param_3,&local_590,param_5,local_7a8[0],param_7,param_8
                             ,param_9);
        return uVar4;
      }
    }
  }
  uVar5 = (ulong)uVar16 << 2 | local_7a8[0] & 0xfffffffffffffffb;
  if (puVar14[1] != uVar5) {
    puVar9 = puVar14 + 1;
    puVar27 = puVar14 + 2;
    if (puVar14[2] != puVar14[3]) {
      uVar5 = 0;
    }
    puVar14[1] = uVar5;
    local_6a0 = auStack_690;
    local_698 = (void *)0x2000000000;
    FUN_00bbdcf8(&local_6a0,local_7a8);
    local_590 = &local_580;
    local_588 = 0x1000000000;
    uVar5 = puVar14[3] - puVar14[2] >> 4;
    local_7b0 = DAT_013f55a8;
    uVar21 = (uint)local_698;
    do {
      if (uVar21 == 0) {
        uVar4 = 1;
        FUN_00dc42c4(puVar27,uVar5 & 0xffffffff);
LAB_00dc4b80:
        ppvVar10 = local_590;
        ppvVar28 = local_590 + (local_588 & 0xffffffff) * 0xb;
        while (ppvVar10 != ppvVar28) {
          ppvVar23 = ppvVar28 + -0xb;
          ppvVar29 = ppvVar28 + -6;
          ppvVar1 = ppvVar28 + -4;
          ppvVar28 = ppvVar23;
          if (*ppvVar29 != ppvVar1) {
            free(*ppvVar29);
          }
        }
        if (local_590 != &local_580) {
          free(local_590);
        }
        if (local_6a0 == auStack_690) {
          return uVar4;
        }
        free(local_6a0);
        return uVar4;
      }
      pppppppuVar22 = (undefined8 *******)local_6a0[(ulong)uVar21 - 1];
      local_698._4_4_ = (uint)((ulong)local_698 >> 0x20);
      local_698 = (void *)CONCAT44(local_698._4_4_,uVar21 - 1);
      if (100 < *(uint *)(param_7 + 8)) {
        local_698 = (void *)((ulong)local_698._4_4_ << 0x20);
        if ((puVar27 != (ulong *)0x0) &&
           ((long)(puVar27[1] - *puVar27) >> 4 != (uVar5 & 0xffffffff))) {
          FUN_00dc42c4(puVar27,uVar5 & 0xffffffff);
        }
        *puVar9 = 0;
        uVar4 = 0;
        goto LAB_00dc4b80;
      }
      if (uVar16 == 0) {
        local_780 = (undefined8 *******)
                    FUN_00dc241c(param_1,param_2,param_4,param_5,pppppppuVar22,puVar27,
                                 uVar5 & 0xffffffff);
        cVar3 = FUN_00dbe1c8(&local_780);
        if ((cVar3 != '\0') ||
           (lVar6 = FUN_00eb6090(*(undefined8 *)(param_1 + 0xd8),pppppppuVar22), lVar6 == 0))
        goto LAB_00dc48f8;
        local_720 = (undefined8 *******)*param_3;
        local_728 = local_780;
        local_730 = pppppppuVar22;
        FUN_00dbf790(param_7,&local_730);
        uVar21 = (uint)local_698;
      }
      else {
LAB_00dc48f8:
        if ((int)param_3[5] == 0) {
LAB_00dc4940:
          local_728 = (undefined8 *******)0x1000000000;
          local_730 = &local_720;
          auVar31 = FUN_00dc0d6c(param_1 + 0xe8,pppppppuVar22);
          puVar13 = auVar31._0_8_;
          puVar2 = puVar13 + auVar31._8_8_;
          if (puVar2 != puVar13) {
            do {
              while( true ) {
                local_790 = (undefined8 *******)*puVar13;
                local_778[0] = (undefined8 ******)*param_3;
                uVar16 = *(uint *)(param_8 + 2);
                lVar6 = *param_8;
                local_780 = local_790;
                if (uVar16 != 0) break;
LAB_00dc49e0:
                uVar16 = uVar16 * 2;
LAB_00dc49e4:
                FUN_00b53c68(param_8,uVar16);
                FUN_00b50f98(param_8,&local_780,&local_788);
                iVar15 = (int)param_8[1] + 1;
                plVar12 = local_788;
LAB_00dc4a0c:
                *(int *)(param_8 + 1) = iVar15;
                if (*plVar12 != -8) {
                  *(int *)((long)param_8 + 0xc) = *(int *)((long)param_8 + 0xc) + -1;
                }
                *plVar12 = (long)local_780;
                puVar13 = puVar13 + 1;
                plVar12[1] = (long)local_778[0];
                FUN_00bbdcf8(&local_730,&local_790);
                if (puVar2 == puVar13) goto LAB_00dc4a50;
              }
              uVar20 = (ulong)(((uint)((ulong)local_790 >> 4) & 0xfffffff ^ (uint)local_790 >> 9) &
                              uVar16 - 1);
              plVar12 = (long *)(lVar6 + uVar20 * 0x10);
              pppppppuVar11 = *(undefined8 ********)(lVar6 + uVar20 * 0x10);
              plVar17 = plVar12;
              if (local_790 != pppppppuVar11) {
                if (pppppppuVar11 != (undefined8 *******)&DAT_fffffffffffffff8) {
                  iVar15 = 1;
                  plVar12 = (long *)0x0;
                  do {
                    uVar20 = (ulong)((int)uVar20 + iVar15 & uVar16 - 1);
                    if ((plVar12 == (long *)0x0) &&
                       (pppppppuVar11 == (undefined8 *******)&DAT_fffffffffffffff0)) {
                      plVar12 = plVar17;
                    }
                    iVar15 = iVar15 + 1;
                    plVar17 = (long *)(lVar6 + uVar20 * 0x10);
                    pppppppuVar11 = *(undefined8 ********)(lVar6 + uVar20 * 0x10);
                    if (local_790 == pppppppuVar11) goto LAB_00dc49a8;
                  } while (pppppppuVar11 != (undefined8 *******)&DAT_fffffffffffffff8);
                  if (plVar12 == (long *)0x0) {
                    plVar12 = plVar17;
                  }
                }
                iVar15 = (int)param_8[1] + 1;
                if (uVar16 * 3 <= (uint)(iVar15 * 4)) goto LAB_00dc49e0;
                if ((uVar16 - *(int *)((long)param_8 + 0xc)) - iVar15 <= uVar16 >> 3)
                goto LAB_00dc49e4;
                goto LAB_00dc4a0c;
              }
LAB_00dc49a8:
              if (local_778[0] != (undefined8 ******)plVar17[1]) {
                if ((uint)local_728 == 0) goto LAB_00dc4ae0;
                uVar20 = 0;
                goto LAB_00dc5174;
              }
              puVar13 = puVar13 + 1;
            } while (puVar2 != puVar13);
          }
LAB_00dc4a50:
          pppppppuVar11 = local_730;
          uVar20 = (ulong)local_728 & 0xffffffff;
          if (local_7b0 < (uint)local_728) {
            if ((uint)local_728 != 0) {
              uVar20 = 0;
              do {
                lVar6 = *param_8;
                if ((int)param_8[2] != 0) {
                  ppppppuVar18 = local_730[uVar20];
                  uVar16 = (int)param_8[2] - 1;
                  uVar26 = (ulong)(((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^
                                   (uint)ppppppuVar18 >> 9) & uVar16);
                  lVar24 = uVar26 * 0x10;
                  if (ppppppuVar18 == *(undefined8 *******)(lVar6 + lVar24)) {
LAB_00dc4ab0:
                    *(undefined8 *)(lVar6 + lVar24) = 0xfffffffffffffff0;
                    *(int *)(param_8 + 1) = (int)param_8[1] + -1;
                    *(int *)((long)param_8 + 0xc) = *(int *)((long)param_8 + 0xc) + 1;
                  }
                  else if (*(undefined8 *******)(lVar6 + lVar24) !=
                           (undefined8 ******)0xfffffffffffffff8) {
                    iVar15 = 1;
                    do {
                      uVar21 = (int)uVar26 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar26 = (ulong)(uVar21 & uVar16);
                      lVar24 = uVar26 * 0x10;
                      if (ppppppuVar18 == *(undefined8 *******)(lVar6 + lVar24)) goto LAB_00dc4ab0;
                    } while (*(undefined8 *******)(lVar6 + lVar24) !=
                             (undefined8 ******)0xfffffffffffffff8);
                  }
                }
                uVar16 = (int)uVar20 + 1;
                uVar20 = (ulong)uVar16;
              } while (uVar16 < (uint)local_728);
            }
LAB_00dc4ae0:
            if ((undefined8 ********)local_730 != &local_720) {
              free(local_730);
            }
            uVar16 = 0;
LAB_00dc4af4:
            if (puVar27 == (ulong *)0x0) {
LAB_00dc4af8:
              lVar6 = FUN_00dc2aa0(lVar19,&local_798);
              puVar9 = (ulong *)(lVar6 + 8);
              puVar27 = (ulong *)(lVar6 + 0x10);
              uVar5 = (ulong)(*(long *)(lVar6 + 0x18) - *(long *)(lVar6 + 0x10)) >> 4;
            }
            *puVar9 = 0;
            if (uVar16 != 0) {
              uVar4 = 0;
              goto LAB_00dc4b80;
            }
            puVar13 = (undefined8 *)puVar27[1];
            if (puVar13 == (undefined8 *)*puVar27) {
LAB_00dc4b64:
              uVar21 = (uint)local_698;
            }
            else {
              pppppppuVar11 = (undefined8 *******)puVar13[-2];
              puVar2 = puVar13 + -2;
              while (pppppppuVar11 != pppppppuVar22) {
                if ((undefined8 *)*puVar27 == puVar2) goto LAB_00dc4b64;
                pppppppuVar11 = (undefined8 *******)puVar2[-2];
                puVar13 = puVar2;
                puVar2 = puVar2 + -2;
              }
              puVar13[-1] = 0x6000000000000003;
              local_720 = (undefined8 *******)*param_3;
              local_728 = (undefined8 *******)0x6000000000000003;
              local_730 = pppppppuVar22;
              FUN_00dbf790(param_7,&local_730);
              uVar21 = (uint)local_698;
            }
          }
          else {
            uVar26 = (ulong)local_698 & 0xffffffff;
            __n = uVar20 << 3;
            uVar25 = (long)__n >> 3;
            local_7b0 = local_7b0 - (uint)local_728;
            if (((ulong)local_698 >> 0x20) - uVar26 < uVar25) {
              FUN_00ffe354(&local_6a0,auStack_690,uVar25 + uVar26,8);
              uVar26 = (ulong)local_698 & 0xffffffff;
            }
            if (uVar20 != 0) {
              memcpy(local_6a0 + uVar26,pppppppuVar11,__n);
              uVar26 = (ulong)local_698 & 0xffffffff;
            }
            uVar21 = (int)uVar26 + (int)uVar25;
            local_698 = (void *)CONCAT44(local_698._4_4_,uVar21);
            if ((undefined8 ********)local_730 == &local_720) {
            }
            else {
              free(local_730);
              uVar21 = (uint)local_698;
            }
          }
        }
        else {
          plVar12 = (long *)param_3[4];
          if (*(undefined8 ********)(*plVar12 + 0x28) != pppppppuVar22) {
            plVar17 = plVar12 + (ulong)((int)param_3[5] - 1) + 1;
            do {
              plVar12 = plVar12 + 1;
              if (plVar12 == plVar17) goto LAB_00dc4940;
            } while (*(undefined8 ********)(*plVar12 + 0x28) != pppppppuVar22);
          }
          cVar3 = FUN_00dd7cbc(param_3);
          if (cVar3 == '\0') goto LAB_00dc4af4;
          if ((puVar27 != (ulong *)0x0) &&
             ((long)(puVar27[1] - *puVar27) >> 4 != (uVar5 & 0xffffffff))) {
            FUN_00dc42c4(puVar27,uVar5 & 0xffffffff);
          }
          ppvVar10 = local_590;
          ppvVar28 = local_590 + (local_588 & 0xffffffff) * 0xb;
          while (ppvVar29 = ppvVar28, ppvVar10 != ppvVar28) {
            while( true ) {
              ppvVar28 = ppvVar29 + -0xb;
              if (ppvVar29[-6] == ppvVar29 + -4) break;
              free(ppvVar29[-6]);
              ppvVar29 = ppvVar28;
              if (ppvVar10 == ppvVar28) goto LAB_00dc4c88;
            }
          }
LAB_00dc4c88:
          local_588 = local_588 & 0xffffffff00000000;
          auVar31 = FUN_00dc0d6c(param_1 + 0xe8,pppppppuVar22);
          puVar13 = auVar31._0_8_;
          puVar2 = puVar13 + auVar31._8_8_;
          if (puVar2 != puVar13) {
            do {
              local_728 = (undefined8 *******)*param_3;
              local_720 = (undefined8 *******)param_3[1];
              pppppppuVar11 = (undefined8 *******)*puVar13;
              local_718 = (void *)param_3[2];
              local_710 = (void *)param_3[3];
              local_700 = 0;
              local_6fc = 4;
              local_730 = pppppppuVar11;
              local_708 = auStack_6f8;
              if ((int)param_3[5] != 0) {
                FUN_007a7118(&local_708,param_3 + 4);
              }
              if (local_588._4_4_ <= (uint)local_588) {
                FUN_00dbfe78(&local_590,0);
              }
              uVar21 = local_700;
              ppvVar28 = local_590 + (ulong)(uint)local_588 * 0xb;
              puVar8 = local_708;
              if (ppvVar28 == (void **)0x0) {
                uVar21 = (uint)local_588 + 1;
                local_588 = CONCAT44(local_588._4_4_,uVar21);
                if (local_708 != auStack_6f8) goto LAB_00dc4cec;
              }
              else {
                local_590[(ulong)(uint)local_588 * 0xb] = local_730;
                ppvVar10 = ppvVar28 + 7;
                ppvVar28[1] = local_728;
                ppvVar28[2] = local_720;
                ppvVar28[3] = local_718;
                ppvVar28[4] = local_710;
                ppvVar28[5] = ppvVar10;
                *(undefined4 *)(ppvVar28 + 6) = 0;
                *(undefined4 *)((long)ppvVar28 + 0x34) = 4;
                if ((local_700 != 0) && (ppvVar28 + 5 != &local_708)) {
                  if (local_708 != auStack_6f8) {
                    ppvVar28[5] = local_708;
                    *(uint *)(ppvVar28 + 6) = local_700;
                    *(undefined4 *)((long)ppvVar28 + 0x34) = local_6fc;
                    uVar21 = (uint)local_588 + 1;
                    local_588 = CONCAT44(local_588._4_4_,uVar21);
                    goto LAB_00dc4cf4;
                  }
                  uVar5 = (ulong)local_700;
                  puVar8 = auStack_6f8;
                  if (4 < uVar5) {
                    FUN_00ffe354(ppvVar28 + 5,ppvVar10,uVar5,8);
                    ppvVar10 = ppvVar28[5];
                    uVar5 = (ulong)local_700;
                    puVar8 = local_708;
                  }
                  if (uVar5 != 0) {
                    memcpy(ppvVar10,puVar8,uVar5 << 3);
                    puVar8 = local_708;
                  }
                  *(uint *)(ppvVar28 + 6) = uVar21;
                  local_700 = 0;
                }
                uVar21 = (uint)local_588 + 1;
                local_588 = CONCAT44(local_588._4_4_,uVar21);
                if (puVar8 != auStack_6f8) {
LAB_00dc4cec:
                  free(puVar8);
                  uVar21 = (uint)local_588;
                }
              }
LAB_00dc4cf4:
              ppvVar28 = local_590;
              FUN_00dd8c04(local_590 + (ulong)uVar21 * 0xb + -10,pppppppuVar22,pppppppuVar11,
                           *(undefined8 *)(param_1 + 0xd8),0);
              ppppppuVar18 = ppvVar28[(ulong)uVar21 * 0xb + -10];
              local_780 = pppppppuVar11;
              local_778[0] = ppppppuVar18;
              FUN_00dc2bf4(&local_730,param_8,&local_780,local_778);
              if ((char)local_720 == '\0') {
                uVar21 = (uint)local_588 - 1;
                local_588 = CONCAT44(local_588._4_4_,uVar21);
                if (local_590[(ulong)uVar21 * 0xb + 5] != local_590 + (ulong)uVar21 * 0xb + 7) {
                  free(local_590[(ulong)uVar21 * 0xb + 5]);
                }
                if (ppppppuVar18 != local_730[1]) {
                  if ((uint)local_588 != 0) {
                    uVar21 = (uint)local_588 - 1;
                    lVar6 = 0;
                    do {
                      lVar24 = (long)local_590 + lVar6;
                      lVar6 = lVar6 + 0x58;
                      FUN_00dbf800(param_8,lVar24);
                    } while (lVar6 != (ulong)uVar21 * 0x58 + 0x58);
                  }
                  goto LAB_00dc4af8;
                }
              }
              puVar13 = puVar13 + 1;
            } while (puVar2 != puVar13);
          }
          if ((uint)local_588 != 0) {
            lVar24 = (ulong)((uint)local_588 - 1) * 0x58 + 0x58;
            lVar6 = 0;
            do {
              while( true ) {
                local_820 = &local_798;
                pppppppuVar22 = *(undefined8 ********)((long)local_590 + lVar6);
                pppppppuVar11 = *(undefined8 ********)((long)local_590 + lVar6 + 8);
                if (pppppppuVar11 != (undefined8 *******)0x0) break;
LAB_00dc509c:
                local_728 = (undefined8 *******)0x6000000000000003;
                lVar6 = lVar6 + 0x58;
                local_730 = pppppppuVar22;
                local_720 = pppppppuVar11;
                FUN_00dbf790(param_7,&local_730);
                lVar7 = FUN_00dc2aa0(lVar19,local_820);
                *(undefined8 *)(lVar7 + 8) = 0;
                if (lVar6 == lVar24) goto LAB_00dc50e0;
              }
              local_728 = (undefined8 *******)param_4[1];
              local_720 = (undefined8 *******)param_4[2];
              local_718 = (void *)param_4[3];
              local_710 = (void *)param_4[4];
              local_730 = pppppppuVar11;
              cVar3 = FUN_00dc4500(param_1,param_2,(long)local_590 + lVar6 + 8,&local_730,param_5,
                                   pppppppuVar22,param_7,param_8,0);
              if (cVar3 == '\0') goto LAB_00dc509c;
              lVar6 = lVar6 + 0x58;
            } while (lVar6 != lVar24);
          }
LAB_00dc50e0:
          lVar6 = FUN_00dc2aa0(lVar19,&local_798);
          puVar9 = (ulong *)(lVar6 + 8);
          *(undefined8 *)(lVar6 + 8) = 0;
          puVar27 = (ulong *)(lVar6 + 0x10);
          uVar5 = (ulong)(*(long *)(lVar6 + 0x18) - *(long *)(lVar6 + 0x10)) >> 4;
          uVar21 = (uint)local_698;
        }
      }
      uVar16 = 0;
    } while( true );
  }
  if ((int)param_8[1] == 0) {
    puVar27 = (ulong *)puVar14[3];
    puVar9 = (ulong *)puVar14[2];
    pvVar30 = (void *)*param_3;
    if (puVar27 == puVar9) goto LAB_00dc543c;
  }
  else {
    puVar9 = (ulong *)puVar14[2];
    puVar27 = (ulong *)puVar14[3];
    if (puVar27 == puVar9) goto LAB_00dc543c;
    uVar16 = *(uint *)(param_8 + 2);
    lVar19 = *param_8;
    pvVar30 = (void *)*param_3;
    puVar14 = puVar9;
    do {
      uVar5 = *puVar14;
      if (uVar16 != 0) {
        uVar20 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar16 - 1);
        lVar6 = uVar20 * 0x10;
        if (uVar5 == *(ulong *)(lVar19 + lVar6)) {
LAB_00dc533c:
          if ((lVar19 + lVar6 != lVar19 + (ulong)uVar16 * 0x10) &&
             (*(void **)(lVar19 + lVar6 + 8) != pvVar30)) {
            return 0;
          }
        }
        else if (*(ulong *)(lVar19 + lVar6) != 0xfffffffffffffff8) {
          iVar15 = 1;
          do {
            uVar21 = (int)uVar20 + iVar15;
            iVar15 = iVar15 + 1;
            uVar20 = (ulong)(uVar21 & uVar16 - 1);
            lVar6 = uVar20 * 0x10;
            if (uVar5 == *(ulong *)(lVar19 + lVar6)) goto LAB_00dc533c;
          } while (*(ulong *)(lVar19 + lVar6) != 0xfffffffffffffff8);
        }
      }
      puVar14 = puVar14 + 2;
    } while (puVar27 != puVar14);
  }
  do {
    while( true ) {
      local_6a0 = (ulong *)*puVar9;
      local_698 = pvVar30;
      FUN_00dc2bf4(&local_590,param_8,&local_6a0,&local_698);
      cVar3 = FUN_00dbe1c8(puVar9 + 1);
      if ((cVar3 != '\0') ||
         (lVar19 = FUN_00eb6090(*(undefined8 *)(param_1 + 0xd8),*puVar9), lVar19 == 0)) break;
      local_590 = (void **)*puVar9;
      local_588 = puVar9[1];
      puVar9 = puVar9 + 2;
      local_580 = pvVar30;
      FUN_00dbf790(param_7,&local_590);
      if (puVar27 == puVar9) goto LAB_00dc543c;
    }
    puVar9 = puVar9 + 2;
  } while (puVar27 != puVar9);
LAB_00dc543c:
  FUN_007a21bc(&PTR_s_memdep_013bc660);
  return 1;
LAB_00dc5174:
  if (uVar16 != 0) {
    ppppppuVar18 = local_730[uVar20];
    uVar26 = (ulong)(((uint)((ulong)ppppppuVar18 >> 4) & 0xfffffff ^ (uint)ppppppuVar18 >> 9) &
                    uVar16 - 1);
    lVar24 = uVar26 * 0x10;
    if (ppppppuVar18 == *(undefined8 *******)(lVar6 + lVar24)) {
LAB_00dc51a4:
      *(undefined8 *)(lVar6 + lVar24) = 0xfffffffffffffff0;
      *(int *)(param_8 + 1) = (int)param_8[1] + -1;
      *(int *)((long)param_8 + 0xc) = *(int *)((long)param_8 + 0xc) + 1;
    }
    else if (*(undefined8 *******)(lVar6 + lVar24) != (undefined8 ******)0xfffffffffffffff8) {
      iVar15 = 1;
      do {
        uVar21 = (int)uVar26 + iVar15;
        iVar15 = iVar15 + 1;
        uVar26 = (ulong)(uVar21 & uVar16 - 1);
        lVar24 = uVar26 * 0x10;
        if (ppppppuVar18 == *(undefined8 *******)(lVar6 + lVar24)) goto LAB_00dc51a4;
      } while (*(undefined8 *******)(lVar6 + lVar24) != (undefined8 ******)0xfffffffffffffff8);
    }
  }
  uVar16 = (int)uVar20 + 1;
  uVar20 = (ulong)uVar16;
  if ((uint)local_728 <= uVar16) goto LAB_00dc4ae0;
  lVar6 = *param_8;
  uVar16 = *(uint *)(param_8 + 2);
  goto LAB_00dc5174;
}

