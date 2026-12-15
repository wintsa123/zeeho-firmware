// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0021a0cc
// address: 0x21a0cc
// body: available
// range: 0x21a0cc-0x21aeb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0021a0cc(long param_1,long **param_2,undefined1 *param_3)

{
  int *piVar1;
  long **pplVar2;
  long *plVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  byte bVar21;
  ulong unaff_x28;
  long **pplVar22;
  undefined1 auVar23 [16];
  uint local_248;
  uint local_244;
  long **local_240 [2];
  undefined1 local_230;
  undefined1 local_22f;
  long *local_228;
  uint local_220;
  undefined1 local_218;
  undefined1 local_217;
  long **local_210;
  ulong local_208;
  long *local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  
  plVar19 = param_2[5];
  if ((*(long **)(param_1 + 0x38) != (long *)0x0) && ((char)param_2[-3][2] == '\x14')) {
    cVar5 = (**(code **)(**(long **)(param_1 + 0x38) + 0x5b0))();
    if (cVar5 != '\0') {
      *(long *)(param_1 + 0x70) = plVar19[6];
      FUN_009bf9b0(param_1 + 0x78);
      return cVar5;
    }
    plVar10 = *(long **)(param_1 + 0x28);
    uVar15 = 0;
    bVar21 = 0;
    pcVar4 = *(code **)(*plVar10 + 0x10);
    uVar11 = FUN_00ecdb68(param_2);
    plVar10 = (long *)(*pcVar4)(plVar10,uVar11);
    uVar11 = (**(code **)(*plVar10 + 0x70))();
    (**(code **)(**(long **)(param_1 + 0x38) + 0x5b8))
              (&local_210,*(long **)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x2e0),uVar11,
               (ulong)param_2 | 4);
    lVar17 = local_208 - (long)local_210;
    for (lVar16 = 0; lVar16 != (ulong)(uint)((int)(lVar17 >> 4) * -0x49249249) * 0x70;
        lVar16 = lVar16 + 0x70) {
      unaff_x28 = unaff_x28 & 0xffffffff00000000;
      piVar1 = (int *)((long)local_210 + lVar16);
      (**(code **)(**(long **)(param_1 + 0x38) + 0x5d0))
                (*(long **)(param_1 + 0x38),piVar1,0,unaff_x28,0);
      uVar7 = (uint)uVar15;
      if ((piVar1[0x16] == 2) && (*(char *)((long)piVar1 + 0xd) != '\0')) {
        uVar7 = uVar7 + 1;
        bVar6 = FUN_009c7ac0(param_1,param_2,
                             param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                     uVar15 * 3],
                             *param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                                      uVar15 * 3],0xffffffff);
        bVar21 = bVar6 | bVar21;
      }
      else if (*piVar1 == 0) {
        uVar7 = uVar7 + 1;
      }
      uVar15 = (ulong)uVar7;
    }
    FUN_007fd644(&local_210);
    if (bVar21 != 0) {
      return '\x01';
    }
  }
  plVar10 = *(long **)(param_1 + 0x38);
  if ((plVar10 != (long *)0x0) &&
     (cVar5 = (**(code **)(*plVar10 + 0x270))(plVar10,param_2,&local_248,&local_244), cVar5 != '\0')
     ) {
    auVar23 = FUN_0075ca08(param_2);
    for (puVar14 = auVar23._0_8_; puVar14 != auVar23._8_8_; puVar14 = puVar14 + 3) {
      if (*(char *)(*(long *)*puVar14 + 8) == '\x0f') {
        iVar9 = FUN_00e9f57c(*(undefined8 *)(param_1 + 0x2e0),*(uint *)(*(long *)*puVar14 + 8) >> 8)
        ;
        FUN_007c3ee8(&local_210,iVar9 << 3,0,0);
        lVar16 = FUN_00f0d914(*puVar14,*(undefined8 *)(param_1 + 0x2e0),&local_210);
        uVar7 = (uint)local_208;
        pplVar22 = local_210;
        if (0x40 < (uint)local_208) {
          pplVar22 = (long **)0xffffffffffffffff;
          iVar9 = FUN_00fd9f6c(&local_210);
          if (uVar7 - iVar9 < 0x41) {
            pplVar22 = (long **)*local_210;
          }
        }
        if (((ulong)pplVar22 & (ulong)(local_244 - 1)) == 0) {
          if (((*(char *)(lVar16 + 0x10) == '6') &&
              ((uint)(1 << (ulong)(*(ushort *)(lVar16 + 0x12) & 0x1f)) >> 1 < local_244)) &&
             (uVar15 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x2e0),*(undefined8 *)(lVar16 + 0x38))
             , (long)pplVar22 + (ulong)local_248 <= uVar15)) {
            FUN_00ed28b4(lVar16,local_244);
          }
          if (((*(char *)(lVar16 + 0x10) == '\x03') && (cVar5 = FUN_00ec8dac(lVar16), cVar5 != '\0')
              ) && ((uVar7 = FUN_00f0e5ec(lVar16,*(undefined8 *)(param_1 + 0x2e0)),
                    uVar7 < local_244 &&
                    (uVar15 = FUN_0074a0f0(*(undefined8 *)(param_1 + 0x2e0),
                                           *(undefined8 *)(lVar16 + 0x18)),
                    (long)pplVar22 + (ulong)local_248 <= uVar15)))) {
            FUN_00ec7f2c(lVar16,local_244);
          }
          uVar7 = (uint)local_208;
        }
        if ((0x40 < uVar7) && (local_210 != (long **)0x0)) {
          operator_delete__(local_210);
        }
      }
    }
    if (((((*(char *)(param_2 + 2) == 'O') && (plVar10 = param_2[-3], plVar10 != (long *)0x0)) &&
         ((char)plVar10[2] == '\0')) && ((*(byte *)((long)plVar10 + 0x21) >> 5 & 1) != 0)) &&
       (((iVar9 = *(int *)((long)plVar10 + 0x24), iVar9 == 0x90 || (iVar9 == 0x92)) ||
        (iVar9 == 0x8e)))) {
      uVar11 = FUN_00f0cba0(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
      uVar7 = FUN_00cd1088(uVar11,0,*(undefined8 *)(param_1 + 0x2e0),0,0,0);
      uVar8 = FUN_00e78998(param_2 + 7,0);
      if (uVar8 < uVar7) {
        FUN_009b8378(param_2,uVar7);
      }
      plVar10 = param_2[-3];
      if ((plVar10 == (long *)0x0) || ((char)plVar10[2] != '\0')) goto LAB_0021ae84;
      if ((*(int *)((long)plVar10 + 0x24) == 0x8e) || (*(int *)((long)plVar10 + 0x24) == 0x90)) {
        uVar11 = FUN_00f0cba0(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3]
                             );
        uVar7 = FUN_00cd1088(uVar11,0,*(undefined8 *)(param_1 + 0x2e0),0,0,0);
        uVar8 = FUN_00e78998(param_2 + 7,1);
        if (uVar8 < uVar7) {
          FUN_009b8404(param_2,uVar7);
        }
      }
    }
  }
  if ((*(char *)(param_1 + 0x2d9) == '\0') && (cVar5 = FUN_007f8f8c(param_2,7), cVar5 != '\0')) {
    auVar23 = FUN_0075ca08(param_2);
    puVar14 = auVar23._0_8_;
    while (puVar14 != auVar23._8_8_) {
      plVar10 = (long *)*puVar14;
      lVar16 = *plVar10;
      puVar14 = puVar14 + 3;
      if (*(char *)(lVar16 + 8) == '\x0f') {
        cVar5 = FUN_009c7ac0(param_1,param_2,plVar10,lVar16,*(uint *)(lVar16 + 8) >> 8);
        return cVar5;
      }
    }
  }
  plVar10 = param_2[-3];
  if (((plVar10 == (long *)0x0) || ((char)plVar10[2] != '\0')) ||
     ((*(byte *)((long)plVar10 + 0x21) >> 5 & 1) == 0)) {
LAB_0021a1e4:
    if ((param_2[-3] != (long *)0x0) && ((char)param_2[-3][2] == '\0')) {
      FUN_00d21970(&local_210,*(undefined8 *)(param_1 + 0x50),1);
      plVar19 = (long *)FUN_00d291b0(&local_210,param_2);
      if (plVar19 != (long *)0x0) goto LAB_0021ae5c;
    }
LAB_0021a1ec:
    cVar5 = '\0';
  }
  else {
    uVar7 = *(uint *)((long)plVar10 + 0x24);
    if (uVar7 != 0x7b) {
      if (uVar7 < 0x7c) {
        if (uVar7 != 0x21) {
          if (uVar7 == 0x7a) {
            uVar11 = FUN_00e985c8(*param_2,0,0);
LAB_0021a9fc:
            plVar10 = (long *)0x0;
            if (*(long *)(param_1 + 0x70) != 0) {
              plVar10 = (long *)(*(long *)(param_1 + 0x70) + -0x18);
            }
            FUN_009b5574(&local_210,plVar10);
            thunk_FUN_00da7550(param_2,uVar11,*(undefined8 *)(param_1 + 0x50),0,0);
            if (local_200 != plVar10) {
              *(long *)(param_1 + 0x70) = plVar19[6];
              FUN_009bf9b0(param_1 + 0x78);
            }
            FUN_0066f890(&local_210);
            return '\x01';
          }
          if (uVar7 != 0x1f) goto LAB_0021a1dc;
        }
        lVar16 = *(long *)(param_1 + 0x2e0);
        plVar19 = *(long **)(param_1 + 0x38);
        if ((lVar16 != 0) && (plVar19 != (long *)0x0)) {
          cVar5 = FUN_009be04c(&local_210,
                               param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3
                                      ]);
          if (cVar5 == '\0') {
            plVar10 = param_2[-3];
            if ((plVar10 == (long *)0x0) || ((char)plVar10[2] != '\0')) {
LAB_0021ae84:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x21ae90);
              (*pcVar4)();
            }
            if (*(int *)((long)plVar10 + 0x24) == 0x21) {
              cVar5 = (**(code **)(*plVar19 + 0xa0))(plVar19);
            }
            else {
              if (*(int *)((long)plVar10 + 0x24) != 0x1f) goto LAB_0021a3d8;
              cVar5 = (**(code **)(*plVar19 + 0xa8))(plVar19);
            }
            if (cVar5 != '\0') {
              return '\0';
            }
LAB_0021a3d8:
            plVar19 = *param_2;
            uVar7 = FUN_00f04b50(plVar19);
            if ((char)plVar19[1] == '\x10') {
              return '\0';
            }
            uVar8 = FUN_00ea1d28(lVar16);
            if (uVar8 < uVar7) {
              return '\0';
            }
            plVar10 = param_2[5];
            local_200 = (long *)CONCAT62(local_200._2_6_,0x100);
            local_210 = (long **)0x1292780;
            local_200 = (long *)CONCAT71(local_200._1_7_,3);
            uVar11 = FUN_00e7e470(plVar10,param_2 + 3,&local_210);
            local_210 = (long **)0x1292790;
            local_200 = (long *)CONCAT62(local_200._2_6_,0x100);
            local_200 = (long *)CONCAT71(local_200._1_7_,3);
            lVar16 = FUN_00e7e470(uVar11,param_2[4],&local_210);
            local_1f8 = FUN_00f0e9b0(param_2);
            local_210 = (long **)0x0;
            local_200 = (long *)0x0;
            local_1f0 = 0;
            local_1e8 = 0;
            local_1e0 = 0;
            local_1d8 = 0;
            local_208 = 0;
            uVar12 = FUN_00e7d0bc(plVar10);
            FUN_007a2238(&local_210,uVar12);
            local_228 = param_2[6];
            FUN_00620e6c(&local_228);
            FUN_008c080c(&local_210,&local_228);
            if (local_228 != (long *)0x0) {
              FUN_00ef1b74(&local_228);
            }
            uVar12 = FUN_00e98624(plVar19);
            local_217 = 1;
            local_228 = (long *)&DAT_01292770;
            local_218 = 3;
            uVar12 = FUN_003c3ec0(&local_210,0x20,
                                  param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]
                                  ,uVar12,&local_228);
            uVar13 = FUN_00f0bbf8(0x38,3);
            FUN_00ed2624(uVar13,lVar16,uVar11,uVar12,0);
            local_218 = 1;
            local_217 = 1;
            FUN_009b56f4(uVar13,&local_228,local_208,local_200);
            FUN_003b8320(&local_210,uVar13);
            FUN_00e7d0bc(plVar10);
            FUN_00ecdbac();
            lVar17 = 0;
            if (*(long *)(lVar16 + 0x30) != 0) {
              lVar17 = *(long *)(lVar16 + 0x30) + -0x18;
            }
            FUN_007a2238(&local_210,lVar17);
            local_22f = 1;
            local_240[0] = (long **)&DAT_01292778;
            local_218 = 1;
            local_230 = 3;
            local_217 = 1;
            lVar16 = FUN_00f0bd04(0x40);
            FUN_00ecda34(lVar16,plVar19,0x36,0,0,0);
            *(undefined4 *)(lVar16 + 0x38) = 2;
            FUN_00f115ec(lVar16,&local_228,1);
            FUN_00f0b9ec(lVar16,*(undefined4 *)(lVar16 + 0x38),1);
            plVar19 = local_200;
            if (local_208 != 0) {
              FUN_00e7cee0(local_208 + 0x28,lVar16);
              lVar17 = *plVar19;
              *(long *)(lVar16 + 0x18) = lVar17;
              *(long **)(lVar16 + 0x20) = plVar19;
              *(long *)(lVar17 + 8) = lVar16 + 0x18;
              *plVar19 = lVar16 + 0x18;
            }
            FUN_00f115ec(lVar16,local_240,1);
            FUN_003b8320(&local_210,lVar16);
            FUN_00f11284(param_2,lVar16);
            FUN_007c3ee8(&local_228,uVar7,uVar7,0);
            uVar12 = FUN_00e954ac(local_1f8,&local_228);
            if ((0x40 < local_220) && (local_228 != (long *)0x0)) {
              operator_delete__(local_228);
            }
            FUN_0078117c(lVar16,uVar12,plVar10);
            FUN_0078117c(lVar16,param_2,uVar11);
            uVar11 = FUN_00e956f8(local_1f8);
            FUN_00780f44(param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3,
                         uVar11);
            *param_3 = 1;
            if (local_210 != (long **)0x0) {
              FUN_00ef1b74(&local_210);
            }
            return '\x01';
          }
        }
        goto LAB_0021a1ec;
      }
      if (uVar7 != 0xd2) {
        if (uVar7 < 0xd3) {
          if (uVar7 == 0xb5) {
            uVar11 = FUN_00dbd568(param_2,*(undefined8 *)(param_1 + 0x2e0),
                                  *(undefined8 *)(param_1 + 0x50),1);
            goto LAB_0021a9fc;
          }
        }
        else if ((uVar7 == 0x1a5) || (uVar7 == 0x1a7)) {
          plVar19 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
          if (((char)plVar19[2] == '>') &&
             (((plVar19[1] != 0 && (*(long *)(plVar19[1] + 8) == 0)) &&
              ((long *)plVar19[5] != param_2[5])))) {
            FUN_00ecdcbc(plVar19,param_2);
            FUN_007a2e38(&local_210,param_1 + 0xb8,plVar19);
            return '\x01';
          }
          goto LAB_0021a1ec;
        }
LAB_0021a1dc:
        plVar19 = *(long **)(param_1 + 0x38);
        if (plVar19 != (long *)0x0) {
          local_210 = &local_200;
          local_208 = 0x200000000;
          cVar5 = (**(code **)(*plVar19 + 0x318))(plVar19,param_2,&local_210,&local_228);
          if (cVar5 != '\0') {
            while ((uint)local_208 != 0) {
              uVar15 = local_208 & 0xffffffff;
              local_208 = CONCAT44(local_208._4_4_,(uint)local_208 + -1);
              lVar16 = *local_210[uVar15 - 1];
              if (*(char *)(lVar16 + 8) == '\x10') {
                lVar16 = **(long **)(lVar16 + 0x10);
              }
              cVar5 = FUN_009c7ac0(param_1,param_2,local_210[uVar15 - 1],local_228,
                                   *(uint *)(lVar16 + 8) >> 8);
              if (cVar5 != '\0') {
                FUN_009b8360(&local_210);
                return cVar5;
              }
            }
          }
          FUN_009b8360(&local_210);
        }
        goto LAB_0021a1e4;
      }
    }
    lVar16 = param_1 + 0x228;
    plVar19 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
    local_210 = param_2;
    lVar17 = FUN_009b87c4(lVar16,&local_210);
    if (*(long *)(param_1 + 0x248) != lVar17) {
      local_210 = &local_200;
      local_208 = 0x2000000000;
      if (*(int *)(lVar17 + 0x10) != 0) {
        FUN_009be2cc(&local_210,lVar17 + 8);
      }
      local_228 = plVar19;
      plVar10 = (long *)FUN_009c7890(lVar16,&local_228);
      pplVar22 = local_210;
      uVar15 = (long)((local_208 & 0xffffffff) * 0x10) >> 4;
      pplVar2 = local_210 + (local_208 & 0xffffffff) * 2;
      if ((ulong)*(uint *)((long)plVar10 + 0xc) - (ulong)*(uint *)(plVar10 + 1) < uVar15) {
        FUN_009be1bc(plVar10,*(uint *)(plVar10 + 1) + uVar15);
      }
      puVar14 = (undefined8 *)(*plVar10 + (ulong)*(uint *)(plVar10 + 1) * 0x10);
      for (; pplVar2 != pplVar22; pplVar22 = pplVar22 + 2) {
        if (puVar14 != (undefined8 *)0x0) {
          plVar3 = pplVar22[1];
          *puVar14 = *pplVar22;
          puVar14[1] = plVar3;
        }
        puVar14 = puVar14 + 2;
      }
      *(int *)(plVar10 + 1) = (int)plVar10[1] + (int)uVar15;
      local_240[0] = param_2;
      lVar17 = FUN_009b87c4(lVar16,local_240);
      if (lVar17 != *(long *)(param_1 + 0x248)) {
        cVar5 = FUN_009c0428(lVar16,lVar17,&local_228);
        if (cVar5 != '\0') {
          *local_228 = -0x10;
          *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + -1;
          *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
        }
        if (*(long *)(param_1 + 0x248) != lVar17 + 0x218) {
          lVar16 = lVar17 + 8;
          for (lVar20 = (*(long *)(param_1 + 0x248) - (lVar17 + 0x218) >> 3) * -0xf4898d5f85bb395;
              0 < lVar20; lVar20 = lVar20 + -1) {
            *(undefined8 *)(lVar16 + -8) = *(undefined8 *)(lVar16 + 0x210);
            FUN_009be2cc(lVar16,lVar16 + 0x218);
            lVar16 = lVar16 + 0x218;
          }
        }
        lVar16 = *(long *)(param_1 + 0x248);
        *(long *)(param_1 + 0x248) = lVar16 + -0x218;
        if (*(void **)(lVar16 + -0x210) != (void *)(lVar16 + -0x200)) {
          free(*(void **)(lVar16 + -0x210));
        }
        if (*(long *)(param_1 + 0x248) != lVar17) {
          lVar16 = *(long *)(param_1 + 0x240);
          uVar15 = (ulong)*(uint *)(param_1 + 0x238);
          plVar10 = *(long **)(param_1 + 0x228);
          if (*(int *)(param_1 + 0x230) == 0) {
            plVar18 = plVar10 + uVar15 * 2;
          }
          else {
            plVar3 = plVar10;
            do {
              plVar18 = plVar3;
              if (plVar10 + uVar15 * 2 == plVar18) goto LAB_0021ad40;
              plVar3 = plVar18 + 2;
            } while ((*plVar18 == -8) || (*plVar18 == -0x10));
          }
LAB_0021ad14:
          while (plVar18 != plVar10 + uVar15 * 2) {
            if ((ulong)((lVar17 - lVar16 >> 3) * -0xf4898d5f85bb395) < (ulong)*(uint *)(plVar18 + 1)
               ) {
              *(uint *)(plVar18 + 1) = *(uint *)(plVar18 + 1) - 1;
            }
            plVar3 = plVar18 + 2;
            do {
              plVar18 = plVar3;
              if (plVar18 == plVar10 + uVar15 * 2) goto LAB_0021ad40;
              plVar3 = plVar18 + 2;
            } while ((*plVar18 == -8) || (*plVar18 == -0x10));
          }
        }
      }
      if (local_210 != &local_200) {
        free(local_210);
      }
    }
LAB_0021ae5c:
    cVar5 = '\x01';
    FUN_00f11284(param_2,plVar19);
    FUN_00ecdbac(param_2);
  }
  return cVar5;
LAB_0021ad40:
  plVar18 = plVar10 + uVar15 * 2;
  goto LAB_0021ad14;
}

