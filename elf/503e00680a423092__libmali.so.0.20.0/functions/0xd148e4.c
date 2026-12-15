// 功能：功能未能确认；可见对 SUB84、memcmp 的调用。
// rea decompile_all
// name: FUN_00d148e4
// address: 0xd148e4
// body: available
// range: 0xd148e4-0xd17873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d154c0) */
/* WARNING: Removing unreachable block (ram,0x00d16730) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00d148e4(long *param_1,ulong ******param_2,long param_3)

{
  ulong *****pppppuVar1;
  byte *pbVar2;
  undefined8 *******pppppppuVar3;
  ulong *puVar4;
  long lVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  undefined1 auVar9 [8];
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  byte bVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  ulong ******ppppppuVar22;
  byte *pbVar23;
  ulong uVar24;
  size_t __size;
  undefined8 uVar25;
  ulong uVar26;
  undefined8 *******pppppppuVar27;
  ulong ****ppppuVar28;
  ulong *****pppppuVar29;
  long *plVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  void *pvVar33;
  ulong *******pppppppuVar34;
  long *plVar35;
  undefined8 *puVar36;
  long *plVar37;
  ulong *******pppppppuVar38;
  int extraout_w1;
  int extraout_w1_00;
  long lVar39;
  ulong uVar40;
  ulong ****ppppuVar41;
  ulong *****pppppuVar42;
  ulong ******ppppppuVar43;
  ulong *****pppppuVar44;
  undefined1 auVar45 [8];
  undefined4 uVar46;
  long lVar47;
  undefined4 uVar48;
  uint uVar49;
  ulong ******ppppppuVar50;
  ulong ******ppppppuVar51;
  ulong *****pppppuVar52;
  ulong uVar53;
  ulong *puVar54;
  ulong ****ppppuVar55;
  long lVar56;
  ulong ******ppppppuVar57;
  ulong ******ppppppuVar58;
  ulong uVar59;
  ulong *******pppppppuVar60;
  ulong *******pppppppuVar61;
  ulong *****pppppuVar62;
  undefined1 auVar63 [16];
  undefined1 uStack0000000000000000;
  ulong **local_430;
  ulong ****local_428;
  ulong ****local_420;
  void *local_418;
  ulong ****local_410;
  ulong ****local_400;
  long local_3f8;
  long *local_3f0;
  ulong *******local_3e8;
  long local_3e0;
  ulong local_3d8;
  undefined8 local_3c0;
  ulong *local_3b8;
  undefined4 local_3a8;
  ulong *****local_328;
  long local_320;
  ulong local_318;
  ulong *******local_310;
  uint local_308;
  undefined1 local_300 [16];
  ulong *****local_2f0;
  ulong *******local_2e8;
  ulong ******local_2e0;
  uint local_2d8;
  undefined1 local_2d0;
  undefined1 local_2cf;
  ulong ******local_2c8;
  uint local_2c0;
  undefined1 local_2b8;
  undefined1 local_2b7;
  ulong *local_2b0;
  uint local_2a8;
  uint local_2a4;
  ulong local_2a0 [4];
  ulong ******local_280;
  uint local_278;
  undefined4 uStack_274;
  undefined1 local_270;
  undefined1 uStack_26f;
  undefined6 uStack_26e;
  long local_268;
  long local_260;
  undefined8 *local_258;
  long *local_250;
  ulong *****local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  ulong *****local_238 [7];
  undefined8 local_200;
  undefined8 *******local_1f8;
  uint local_1f0;
  undefined4 local_1ec;
  undefined8 ******appppppuStack_1e8 [6];
  ulong *******local_1b8;
  ulong local_1b0;
  undefined8 local_1a8;
  code *local_198;
  undefined8 local_190;
  undefined1 local_168 [8];
  undefined8 local_160;
  ulong *****local_158 [2];
  code *local_148;
  undefined8 local_140;
  
  pppppuVar52 = param_2[5];
  lVar20 = FUN_00d01a78(param_1 + 1);
  if (lVar20 != 0) {
    lVar20 = FUN_00e7d574(pppppuVar52);
    if ((lVar20 != 0) && (cVar13 = FUN_00d04998(param_1,param_2,lVar20,param_3), cVar13 != '\0'))
    goto LAB_00d14a04;
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      pppppuVar42 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      cVar13 = *(char *)(pppppuVar42 + 2);
    }
    else {
      pppppuVar42 = (ulong *****)*param_2[-1];
      cVar13 = *(char *)(pppppuVar42 + 2);
    }
    if (((cVar13 == 'P') && (ppppuVar41 = pppppuVar42[-6], *(char *)(ppppuVar41 + 2) == '\r')) &&
       (ppppuVar55 = pppppuVar42[-3], *(char *)(ppppuVar55 + 2) == '\r')) {
      ppppuVar28 = pppppuVar42[-9];
      _local_168 = FUN_00d0a268(param_2,ppppuVar41);
      uVar25 = FUN_00cd280c(local_168);
      auVar63 = FUN_00d0a268(param_2,ppppuVar55);
      _local_168 = auVar63;
      uVar31 = FUN_00cd280c(local_168);
      local_168 = (undefined1  [8])local_158;
      local_160 = (ulong ******)0x800000000;
      cVar13 = FUN_00d018b0(param_2);
      if (cVar13 == '\0') {
LAB_00d14ad4:
        uVar48 = 0;
        uVar46 = 0;
      }
      else {
        FUN_00d01924(param_2,local_168);
        if ((uint)local_160 != (*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff))
        goto LAB_00d14ad4;
        FUN_00d0a268(param_2,ppppuVar41);
        if (extraout_w1 == -2) {
          lVar20 = 0;
        }
        else {
          lVar20 = (ulong)(extraout_w1 + 1) << 3;
        }
        uVar46 = *(undefined4 *)((long)local_168 + lVar20);
        FUN_00d0a268(param_2,ppppuVar55);
        if (extraout_w1_00 == -2) {
          lVar20 = 0;
        }
        else {
          lVar20 = (ulong)(extraout_w1_00 + 1) << 3;
        }
        uVar48 = *(undefined4 *)((long)local_168 + lVar20);
      }
      cVar13 = FUN_00d045bc(param_2,ppppuVar28,uVar25,uVar31,uVar46,uVar48);
      if (local_168 != (undefined1  [8])local_158) {
        free((void *)local_168);
      }
      if (cVar13 != '\0') goto LAB_00d14a04;
    }
    FUN_00e7f004(local_168,pppppuVar52);
    local_198 = (code *)0x0;
    local_1b8 = (ulong *******)local_168;
    local_1b0 = (ulong)local_160;
    if (local_148 == (code *)0x0) {
      if (local_168 == (undefined1  [8])0x0) {
LAB_00d150cc:
        FUN_00d03f4c(local_168);
        goto LAB_00d149f0;
      }
      ppppppuVar43 = (ulong ******)((long)local_168 + -0x18);
    }
    else {
      (*local_148)(&local_1a8,local_158,2);
      local_190 = local_140;
      local_198 = local_148;
      if (local_1b8 == (ulong *******)0x0) {
        ppppppuVar43 = (ulong ******)0x0;
        if (local_148 == (code *)0x0) goto LAB_00d150cc;
      }
      else {
        ppppppuVar43 = (ulong ******)(local_1b8 + -3);
        if (local_148 == (code *)0x0) goto LAB_00d149e0;
      }
      (*local_148)(&local_1a8,&local_1a8,3);
    }
LAB_00d149e0:
    FUN_00d03f4c(local_168);
    if ((param_2 == ppppppuVar43) &&
       (cVar13 = FUN_00d119fc(param_1,param_2,param_3), cVar13 != '\0')) goto LAB_00d14a04;
  }
LAB_00d149f0:
  cVar13 = FUN_00d08cdc(param_2,param_3);
  if ((cVar13 != '\0') ||
     (cVar13 = FUN_00d0a2b4(param_2,*(undefined8 *)(param_1[3] + 8),param_1[1]), cVar13 != '\0'))
  goto LAB_00d14a04;
  lVar20 = param_1[1];
  lVar21 = *param_1;
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    uVar24 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    ppppppuVar43 = param_2 + uVar24 * -3;
  }
  else {
    ppppppuVar43 = (ulong ******)param_2[-1];
    uVar24 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  }
  pppppuVar52 = *ppppppuVar43;
  ppppppuVar43 = (ulong ******)local_168;
  uVar53 = 2;
  local_168 = (undefined1  [8])local_158;
  local_2b0 = (ulong *)0x0;
  uVar18 = (int)(uVar24 >> 1) - 1;
  local_160 = (ulong ******)0x200000000;
  bVar11 = false;
  if (uVar18 != 0) {
    lVar56 = 0;
    ppppppuVar58 = (ulong ******)0x0;
    if ((*(byte *)((long)param_2 + 0x17) & 0x40) == 0) goto LAB_00d14dcc;
LAB_00d14c04:
    ppppppuVar22 = (ulong ******)param_2[-1];
    pppppuVar42 = ppppppuVar22[uVar53 * 3];
    if ((int)lVar56 == -2) {
      lVar39 = 0x18;
    }
    else {
      lVar39 = (ulong)((int)uVar53 + 1) * 0x18;
    }
    do {
      local_1b0 = 0x400000000;
      local_1b8 = (ulong *******)&local_1a8;
      cVar13 = FUN_00d10258(param_2,pppppuVar42,*(undefined8 *)((long)ppppppuVar22 + lVar39),
                            &local_2b0,&local_1b8,lVar20,lVar21);
      if ((cVar13 == '\0') || (1 < (uint)local_1b0)) goto LAB_00d14f08;
      local_328 = pppppuVar42;
      if (local_168 == (undefined1  [8])((long)local_168 + ((ulong)local_160 & 0xffffffff) * 7 * 8))
      {
LAB_00d14cc0:
        uStack_23c = 4;
        local_240 = 1;
        local_1f0 = 0;
        local_1ec = 4;
        local_248 = (ulong *****)local_238;
        local_238[0] = pppppuVar42;
        local_200 = local_1b8[1];
        local_1f8 = appppppuStack_1e8;
        FUN_00d09470(&local_1f8,&local_248);
        uVar19 = (uint)local_160;
        if ((uint)local_160 < local_160._4_4_) {
        }
        else {
          local_280 = (ulong ******)0xffffffff;
          uVar24 = (ulong)local_160._4_4_ + 2;
          uVar40 = uVar24 | uVar24 >> 1;
          uVar40 = uVar40 | uVar40 >> 2;
          uVar40 = uVar40 | uVar40 >> 4;
          uVar40 = uVar40 | uVar40 >> 8;
          ppppppuVar22 = (ulong ******)((uVar40 | uVar40 >> 0x10 | uVar24 >> 0x20) + 1);
          if (ppppppuVar22 < (ulong ******)0x100000000) {
            local_3a8 = SUB84(ppppppuVar22,0);
            __size = (long)ppppppuVar22 * 0x38;
            local_280 = ppppppuVar22;
          }
          else {
            __size = 0x37ffffffc8;
            local_3a8 = 0xffffffff;
          }
          pppppuVar42 = malloc(__size);
          if (pppppuVar42 == (ulong *****)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar19 = (uint)local_160;
          }
          pppppuVar29 = (ulong *****)((long)local_168 + (ulong)uVar19 * 7 * 8);
          if (local_168 != (undefined1  [8])pppppuVar29) {
            pppppuVar44 = pppppuVar42;
            auVar45 = local_168;
            do {
              if (pppppuVar44 != (ulong *****)0x0) {
                *pppppuVar44 = *(ulong *****)auVar45;
                *(undefined4 *)(pppppuVar44 + 2) = 0;
                *(undefined4 *)((long)pppppuVar44 + 0x14) = 4;
                pppppuVar44[1] = (ulong ****)(pppppuVar44 + 3);
                if (*(int *)((long)auVar45 + 0x10) != 0) {
                  FUN_00d09470(pppppuVar44 + 1,(ulong *****)((long)auVar45 + 8));
                }
              }
              auVar9 = local_168;
              auVar45 = (undefined1  [8])((long)auVar45 + 0x38);
              pppppuVar44 = pppppuVar44 + 7;
            } while ((undefined1  [8])pppppuVar29 != auVar45);
            pppppuVar29 = (ulong *****)((long)local_168 + ((ulong)local_160 & 0xffffffff) * 7 * 8);
            while (auVar9 != (undefined1  [8])pppppuVar29) {
              pppppuVar62 = pppppuVar29 + -7;
              pppppuVar44 = pppppuVar29 + -6;
              pppppuVar1 = pppppuVar29 + -4;
              pppppuVar29 = pppppuVar62;
              if ((ulong *****)*pppppuVar44 != pppppuVar1) {
                free(*pppppuVar44);
              }
            }
          }
          if (local_168 != (undefined1  [8])local_158) {
            free((void *)local_168);
          }
          local_160 = (ulong ******)CONCAT44(local_3a8,(uint)local_160);
          uVar19 = (uint)local_160;
          local_168 = (undefined1  [8])pppppuVar42;
        }
        pppppuVar42 = (ulong *****)((long)local_168 + (ulong)uVar19 * 7 * 8);
        if (pppppuVar42 != (ulong *****)0x0) {
          *(ulong *******)((long)local_168 + (ulong)uVar19 * 7 * 8) = local_200;
          pppppuVar42[1] = (ulong ****)(pppppuVar42 + 3);
          *(undefined4 *)(pppppuVar42 + 2) = 0;
          *(undefined4 *)((long)pppppuVar42 + 0x14) = 4;
          if (local_1f0 != 0) {
            FUN_00d09470(pppppuVar42 + 1,&local_1f8);
          }
          uVar19 = (uint)local_160;
        }
        local_160 = (ulong ******)CONCAT44(local_160._4_4_,uVar19 + 1);
        if (local_1f8 != appppppuStack_1e8) {
          free(local_1f8);
        }
        if ((ulong ******)local_248 != local_238) {
          free(local_248);
        }
      }
      else {
        ppppppuVar22 = *(ulong *******)local_168;
        auVar45 = local_168;
        while (local_1b8[1] != ppppppuVar22) {
          auVar45 = (undefined1  [8])((long)auVar45 + 0x38);
          if ((undefined1  [8])((long)local_168 + ((ulong)local_160 & 0xffffffff) * 7 * 8) ==
              auVar45) goto LAB_00d14cc0;
          ppppppuVar22 = *(ulong *******)auVar45;
        }
        FUN_00d04560((ulong *****)((long)auVar45 + 8),&local_328);
        if (1 < *(uint *)((long)auVar45 + 0x10)) goto LAB_00d14f08;
      }
      if (2 < (uint)local_160) goto LAB_00d14f08;
      if (ppppppuVar58 == (ulong ******)0x0) {
        ppppppuVar58 = *local_1b8;
      }
      else if (*local_1b8 != ppppppuVar58) goto LAB_00d14f08;
      if (local_1b8 != (ulong *******)&local_1a8) {
        free(local_1b8);
      }
      uVar53 = (ulong)((int)uVar53 + 2);
      if (lVar56 == (ulong)uVar18 - 1) goto LAB_00d15264;
      lVar56 = lVar56 + 1;
      if ((*(byte *)((long)param_2 + 0x17) & 0x40) != 0) goto LAB_00d14c04;
LAB_00d14dcc:
      pppppuVar42 = param_2[uVar53 * 3 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
      if ((int)lVar56 == -2) {
        lVar39 = 0x18;
      }
      else {
        lVar39 = (ulong)((int)uVar53 + 1) * 0x18;
      }
      ppppppuVar22 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    } while( true );
  }
  ppppppuVar58 = (ulong ******)0x0;
LAB_00d15264:
  local_430 = &local_2b0;
  local_1b8 = (ulong *******)&local_1a8;
  local_1b0 = 0x100000000;
  uVar25 = FUN_00d01178(param_2);
  FUN_00d10258(param_2,0,uVar25,local_430,&local_1b8,lVar20,lVar21);
  if (((uint)local_1b0 == 1) && (ppppppuVar22 = local_1b8[1], ppppppuVar22 != (ulong ******)0x0)) {
LAB_00d152cc:
    if (local_1b8 != (ulong *******)&local_1a8) {
      free(local_1b8);
    }
    if ((uint)local_160 == 2) {
      FUN_007a2238(param_3,param_2);
      lVar20 = FUN_00d03770(ppppppuVar43,ppppppuVar22,pppppuVar52,param_3);
      if (lVar20 == 0) goto LAB_00d14f18;
      pppppuVar52 = param_2[5];
      while( true ) {
        uVar24 = (ulong)*(uint *)((long)ppppppuVar58 + 0x14) & 0xfffffff;
        iVar17 = (int)uVar24;
        if (iVar17 == 0) break;
        uVar53 = (ulong)*(uint *)(ppppppuVar58 + 7);
        if ((*(byte *)((long)ppppppuVar58 + 0x17) >> 6 & 1) == 0) {
          ppppppuVar22 = ppppppuVar58 + uVar24 * -3 + uVar53 * 3;
          iVar16 = 0;
          while (pppppuVar52 != ppppppuVar22[1]) {
            iVar16 = iVar16 + 1;
            ppppppuVar22 = ppppppuVar22 + 1;
            if (iVar17 == iVar16) goto LAB_00d15a90;
          }
          if (iVar16 < 0) break;
          uVar26 = 0;
          do {
            uVar40 = uVar26 & 0xffffffff;
            if (pppppuVar52 == ppppppuVar58[uVar24 * -3 + uVar53 * 3 + uVar26 + 1])
            goto LAB_00d15394;
            uVar26 = uVar26 + 1;
          } while (iVar17 != (int)uVar26);
        }
        else {
          iVar16 = 0;
          pppppuVar42 = ppppppuVar58[-1] + uVar53 * 3;
          while (pppppuVar52 != (ulong *****)pppppuVar42[1]) {
            iVar16 = iVar16 + 1;
            pppppuVar42 = pppppuVar42 + 1;
            if (iVar17 == iVar16) goto LAB_00d15a90;
          }
          if (iVar16 < 0) break;
          uVar24 = 0;
          do {
            uVar40 = uVar24 & 0xffffffff;
            if (pppppuVar52 == (ulong *****)ppppppuVar58[-1][uVar53 * 3 + uVar24 + 1])
            goto LAB_00d15394;
            uVar24 = uVar24 + 1;
          } while (iVar17 != (int)uVar24);
        }
        uVar40 = 0xffffffff;
LAB_00d15394:
        FUN_00ed0ec4(ppppppuVar58,uVar40,1);
      }
LAB_00d15a90:
      FUN_0078117c(ppppppuVar58,lVar20,pppppuVar52);
      FUN_003c53a0(param_3,ppppppuVar58[5]);
      uVar18 = *(uint *)((long)param_2 + 0x14) >> 1;
      if ((uVar18 & 0x7ffffff) != 0) {
        lVar20 = 0x18;
        do {
          if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
            ppppppuVar22 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
          }
          else {
            ppppppuVar22 = (ulong ******)param_2[-1];
          }
          if (ppppppuVar58[5] != *(ulong ******)((long)ppppppuVar22 + lVar20)) {
            FUN_00e7d96c(*(ulong ******)((long)ppppppuVar22 + lVar20),pppppuVar52,0);
          }
          lVar20 = lVar20 + 0x30;
        } while (lVar20 != (ulong)((uVar18 & 0x7ffffff) - 1) * 0x30 + 0x48);
      }
      bVar11 = true;
      FUN_00ecdbac(param_2);
    }
  }
  else {
    lVar20 = FUN_00e7d1c8(uVar25);
    if (*(char *)(lVar20 + 0x10) == '\x1f') {
      ppppppuVar22 = (ulong ******)0x0;
      goto LAB_00d152cc;
    }
LAB_00d14f08:
    if (local_1b8 != (ulong *******)&local_1a8) {
      free(local_1b8);
    }
LAB_00d14f18:
  }
  auVar45 = local_168;
  local_430 = &local_2b0;
  pppppppuVar60 = (ulong *******)&local_1b8;
  pppppuVar52 = (ulong *****)((long)local_168 + (ulong)(uint)local_160 * 7 * 8);
  while (auVar45 != (undefined1  [8])pppppuVar52) {
    pppppuVar44 = pppppuVar52 + -7;
    pppppuVar42 = pppppuVar52 + -6;
    pppppuVar29 = pppppuVar52 + -4;
    pppppuVar52 = pppppuVar44;
    if ((ulong *****)*pppppuVar42 != pppppuVar29) {
      free(*pppppuVar42);
    }
  }
  if (local_168 != (undefined1  [8])local_158) {
    free((void *)local_168);
  }
  if (bVar11) goto LAB_00d14a04;
  lVar20 = param_1[3];
  if (*(char *)(lVar20 + 4) != '\0') {
    cVar13 = FUN_00d0f5b0(param_2);
    if (cVar13 != '\0') goto LAB_00d14a04;
    lVar20 = param_1[3];
  }
  uVar46 = 0;
  if (*(char *)(lVar20 + 5) != '\0') {
    local_3f8 = *param_1;
    lVar20 = param_1[1];
    ppppuVar41 = param_2[5][7];
    cVar13 = FUN_00e3b23c();
    if (cVar13 != '\0') {
      local_168 = (undefined1  [8])FUN_00e788cc(ppppuVar41 + 0xe,0xffffffff,"no-jump-tables",0xe);
      auVar63 = FUN_00e769f8(ppppppuVar43);
      if (auVar63._8_8_ == 4) {
        iVar17 = memcmp(auVar63._0_8_,&LAB_011b4e30,4);
        if (iVar17 == 0) goto LAB_00d14f80;
      }
      if (2 < (*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1) {
        local_420 = (ulong ****)FUN_009b73f4(param_2,2);
        local_320 = 0;
        local_168._4_4_ = 0;
        local_168._0_4_ = (local_168[0] | 1) & 1;
        for (puVar32 = &local_160; (undefined8 *)&uStack0000000000000000 != puVar32;
            puVar32 = puVar32 + 0xb) {
          if (puVar32 != (undefined8 *)0x0) {
            *puVar32 = 0xfffffffffffffff8;
          }
        }
        local_248._0_4_ = (uint)((byte)local_248 | 1);
        local_248 = (ulong *****)(ulong)((uint)local_248 & 1);
        for (puVar32 = (undefined8 *)&local_240; &local_200 != puVar32; puVar32 = puVar32 + 2) {
          if (puVar32 != (undefined8 *)0x0) {
            *puVar32 = 0xfffffffffffffff8;
          }
        }
        local_200._0_4_ = (uint)((byte)local_200 | 1);
        local_200 = (ulong ******)(ulong)((uint)local_200 & 1);
        lVar21 = 0x40;
        pppppppuVar27 = &local_1f8;
LAB_00d15568:
        pppppppuVar3 = (undefined8 *******)((long)pppppppuVar27 + lVar21);
        for (; pppppppuVar3 != pppppppuVar27; pppppppuVar27 = pppppppuVar27 + 2) {
          if (pppppppuVar27 != (undefined8 *******)0x0) {
            *pppppppuVar27 = (undefined8 ******)0xfffffffffffffff8;
          }
        }
        local_2a8 = 0;
        local_2b0 = local_2a0;
        uVar24 = (ulong)((*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
        local_2a4 = 4;
        if (uVar24 == 0) {
          local_428 = local_420;
          local_410 = local_420 + 3;
          local_400 = local_410;
        }
        else {
          local_428 = local_420;
          local_410 = local_420 + 3;
          iVar17 = 2;
          local_418 = (void *)0x0;
          local_400 = local_410;
          do {
            ppppuVar28 = (ulong ****)FUN_009b73f4(param_2,iVar17);
            ppppuVar55 = ppppuVar28 + 3;
            iVar16 = FUN_00fd9610(ppppuVar55,local_410);
            if (iVar16 < 0) {
              local_420 = ppppuVar28;
              local_410 = ppppuVar55;
            }
            iVar16 = FUN_00fd9610(ppppuVar55,local_400);
            if (0 < iVar16) {
              local_428 = ppppuVar28;
            }
            if (0 < iVar16) {
              local_400 = ppppuVar55;
            }
            local_1b0 = 0x400000000;
            if ((int)local_418 == -2) {
              lVar21 = 0x18;
            }
            else {
              lVar21 = (ulong)(iVar17 + 1) * 0x18;
            }
            if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
              ppppppuVar58 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
            }
            else {
              ppppppuVar58 = (ulong ******)param_2[-1];
            }
            local_1b8 = pppppppuVar60 + 2;
            cVar13 = FUN_00d10258(param_2,ppppuVar28,*(undefined8 *)((long)ppppppuVar58 + lVar21),
                                  &local_320,pppppppuVar60,lVar20,local_3f8);
            if (cVar13 == '\0') {
              cVar13 = '\0';
              if (local_1b8 != pppppppuVar60 + 2) {
                free(local_1b8);
              }
              goto LAB_00d16248;
            }
            pppppppuVar34 = local_1b8 + (local_1b0 & 0xffffffff) * 2;
            if (local_1b8 != pppppppuVar34) {
              pppppppuVar38 = local_1b8;
              do {
                local_2c8 = *pppppppuVar38;
                ppppppuVar58 = pppppppuVar38[1];
                uVar18 = (uint)local_2c8;
                if (((ulong)(byte)local_168[0] & 1) == 0) {
                  if ((uint)local_158[0] == 0) goto LAB_00d1571c;
                  uVar19 = (uint)local_158[0] - 1;
                  uVar18 = (uVar18 >> 4 ^ uVar18 >> 9) & uVar19;
                  ppppppuVar57 = (ulong ******)local_160[(ulong)uVar18 * 0xb];
                  ppppppuVar22 = local_160;
                  if (local_2c8 != ppppppuVar57) goto LAB_00d159c0;
LAB_00d15758:
                  if ((uint)local_158[0] != 0) {
                    uVar18 = (uint)local_158[0] - 1;
                    bVar11 = false;
                    ppppppuVar22 = local_160;
                    goto LAB_00d15950;
                  }
                  ppppppuVar57 = (ulong ******)0x0;
                  iVar16 = ((uint)local_168._0_4_ >> 1) + 1;
                  uVar18 = 0;
LAB_00d15770:
                  uVar19 = uVar18 * 3;
LAB_00d15778:
                  if ((uint)(iVar16 * 4) < uVar19) {
                    if ((uVar18 - local_168._4_4_) - iVar16 <= uVar18 >> 3) goto LAB_00d15a28;
                  }
                  else {
                    uVar18 = uVar18 * 2;
LAB_00d15a28:
                    FUN_00d14270(ppppppuVar43,uVar18);
                    FUN_00d0bbb8(ppppppuVar43,&local_2c8,&local_280);
                    iVar16 = ((uint)local_168._0_4_ >> 1) + 1;
                    ppppppuVar57 = local_280;
                  }
                  uVar6 = local_168[0];
                  if (*ppppppuVar57 != (ulong *****)0xfffffffffffffff8) {
                    local_168._4_4_ = local_168._4_4_ + -1;
                  }
                  local_168._0_4_ = (byte)uVar6 & 1 | iVar16 << 1;
                  *ppppppuVar57 = (ulong *****)local_2c8;
                  ppppppuVar57[1] = (ulong *****)(ppppppuVar57 + 3);
                  *(undefined4 *)(ppppppuVar57 + 2) = 0;
                  *(undefined4 *)((long)ppppppuVar57 + 0x14) = 4;
                  uVar53 = 0;
                }
                else {
                  uVar19 = 3;
                  uVar18 = ((uint)((ulong)local_2c8 >> 4) & 0xfffffff ^ uVar18 >> 9) & 3;
                  ppppppuVar57 = (ulong ******)local_158[(ulong)uVar18 * 0xb + -1];
                  ppppppuVar22 = ppppppuVar43 + 1;
                  if (local_2c8 != ppppppuVar57) {
LAB_00d159c0:
                    if (ppppppuVar57 != (ulong ******)&DAT_fffffffffffffff8) {
                      iVar16 = 1;
                      do {
                        uVar18 = uVar18 + iVar16;
                        iVar16 = iVar16 + 1;
                        uVar18 = uVar18 & uVar19;
                        if (local_2c8 == (ulong ******)ppppppuVar22[(ulong)uVar18 * 0xb])
                        goto LAB_00d1574c;
                      } while (ppppppuVar22[(ulong)uVar18 * 0xb] !=
                               (ulong *****)&DAT_fffffffffffffff8);
                    }
LAB_00d1571c:
                    if (local_2a4 <= local_2a8) {
                      FUN_00ffe354(local_430,local_2a0,0,8);
                    }
                    local_2b0[local_2a8] = (ulong)local_2c8;
                    local_2a8 = local_2a8 + 1;
LAB_00d1574c:
                    if ((local_168[0] & 1) == 0) goto LAB_00d15758;
                  }
                  bVar11 = true;
                  uVar18 = 3;
                  ppppppuVar22 = ppppppuVar43 + 1;
LAB_00d15950:
                  uVar19 = uVar18 & ((uint)((ulong)local_2c8 >> 4) & 0xfffffff ^
                                    (uint)local_2c8 >> 9);
                  ppppppuVar57 = ppppppuVar22 + (ulong)uVar19 * 0xb;
                  ppppppuVar50 = (ulong ******)ppppppuVar22[(ulong)uVar19 * 0xb];
                  if (local_2c8 != ppppppuVar50) {
                    if (ppppppuVar50 != (ulong ******)&DAT_fffffffffffffff8) {
                      iVar16 = 1;
                      ppppppuVar51 = (ulong ******)0x0;
                      do {
                        if ((ppppppuVar51 == (ulong ******)0x0) &&
                           (ppppppuVar50 == (ulong ******)&DAT_fffffffffffffff0)) {
                          ppppppuVar51 = ppppppuVar57;
                        }
                        uVar19 = uVar19 + iVar16;
                        iVar16 = iVar16 + 1;
                        uVar19 = uVar19 & uVar18;
                        ppppppuVar57 = ppppppuVar22 + (ulong)uVar19 * 0xb;
                        ppppppuVar50 = (ulong ******)ppppppuVar22[(ulong)uVar19 * 0xb];
                        if (local_2c8 == ppppppuVar50) goto LAB_00d15974;
                      } while (ppppppuVar50 != (ulong ******)&DAT_fffffffffffffff8);
                      if (ppppppuVar51 != (ulong ******)0x0) {
                        ppppppuVar57 = ppppppuVar51;
                      }
                    }
                    iVar16 = ((uint)local_168._0_4_ >> 1) + 1;
                    if (!bVar11) {
                      uVar18 = (uint)local_158[0];
                      goto LAB_00d15770;
                    }
                    uVar19 = 0xc;
                    uVar18 = 4;
                    goto LAB_00d15778;
                  }
LAB_00d15974:
                  uVar53 = (ulong)*(uint *)(ppppppuVar57 + 2);
                  if (*(uint *)((long)ppppppuVar57 + 0x14) <= *(uint *)(ppppppuVar57 + 2)) {
                    FUN_00d0959c(ppppppuVar57 + 1,0);
                    uVar53 = (ulong)*(uint *)(ppppppuVar57 + 2);
                  }
                }
                iVar16 = (int)uVar53;
                pppppuVar52 = ppppppuVar57[1] + uVar53 * 2;
                if (pppppuVar52 != (ulong *****)0x0) {
                  ppppppuVar57[1][uVar53 * 2] = ppppuVar28;
                  pppppuVar52[1] = (ulong ****)ppppppuVar58;
                  iVar16 = *(int *)(ppppppuVar57 + 2);
                }
                pppppppuVar38 = pppppppuVar38 + 2;
                *(int *)(ppppppuVar57 + 2) = iVar16 + 1;
              } while (pppppppuVar34 != pppppppuVar38);
            }
            if (local_1b8 != pppppppuVar60 + 2) {
              free(local_1b8);
            }
            iVar17 = iVar17 + 2;
            local_418 = (void *)((long)local_418 + 1);
          } while ((void *)uVar24 != local_418);
        }
        local_3f0 = &local_320;
        puVar4 = local_2b0 + local_2a8;
        if (local_2b0 != puVar4) {
          puVar54 = local_2b0;
          do {
            local_280 = (ulong ******)*puVar54;
            cVar13 = FUN_00d0bc7c(&local_200,&local_280,pppppppuVar60);
            if (cVar13 == '\0') {
              iVar17 = ((uint)local_200 >> 1) + 1;
              if (((ulong)local_200 & 1) == 0) {
                uVar19 = local_1f0 * 3;
                uVar18 = local_1f0;
              }
              else {
                uVar19 = 0xc;
                uVar18 = 4;
              }
              if ((uint)(iVar17 * 4) < uVar19) {
                if (uVar18 - (iVar17 + local_200._4_4_) <= uVar18 >> 3) goto LAB_00d161f0;
              }
              else {
                uVar18 = uVar18 * 2;
LAB_00d161f0:
                FUN_00d109f0(&local_200,uVar18);
                FUN_00d0bc7c(&local_200,&local_280,pppppppuVar60);
                iVar17 = ((uint)local_200 >> 1) + 1;
              }
              if (*local_1b8 != (ulong ******)0xfffffffffffffff8) {
                local_200._4_4_ = local_200._4_4_ + -1;
              }
              local_200 = (ulong ******)CONCAT44(local_200._4_4_,(uint)local_200 & 1 | iVar17 << 1);
              *local_1b8 = local_280;
              local_1b8[1] = (ulong ******)0x0;
            }
            pppppppuVar34 = local_1b8;
            puVar54 = puVar54 + 1;
            lVar21 = FUN_00d14588(ppppppuVar43,&local_280);
            pppppppuVar34[1] = (ulong ******)**(undefined8 **)(*(long *)(lVar21 + 8) + 8);
          } while (puVar4 != puVar54);
        }
        lVar21 = FUN_00d14588(ppppppuVar43,local_2b0);
        uVar18 = *(uint *)(lVar21 + 0x10);
        local_1b0 = CONCAT44(local_1b0._4_4_,*(uint *)(local_428 + 4));
        if (*(uint *)(local_428 + 4) < 0x41) {
          local_1b8 = (ulong *******)local_428[3];
        }
        else {
          FUN_00fd8bd8(pppppppuVar60,local_400);
        }
        FUN_00fd90d4(pppppppuVar60,local_410);
        local_308 = (uint)local_1b0;
        local_310 = local_1b8;
        uVar53 = FUN_00d011d8(&local_310);
        uVar24 = uVar53 + 1;
        bVar11 = uVar18 < uVar24;
        local_1b8 = pppppppuVar60 + 2;
        local_1b0 = 0x400000000;
        uVar25 = FUN_00d01178(param_2);
        bVar14 = FUN_00d10258(param_2,0,uVar25,local_3f0,pppppppuVar60,lVar20,local_3f8);
        bVar7 = bVar11 & (bVar14 ^ 1);
        if (bVar7 == 0) {
LAB_00d16468:
          pppppppuVar34 = local_1b8 + (local_1b0 & 0xffffffff) * 2;
          if (local_1b8 != pppppppuVar34) {
            pppppppuVar38 = local_1b8;
            do {
              local_280 = *pppppppuVar38;
              pppppppuVar61 = pppppppuVar38 + 2;
              ppppppuVar58 = pppppppuVar38[1];
              lVar21 = FUN_00d112a0(&local_248,&local_280);
              *(ulong *******)(lVar21 + 8) = ppppppuVar58;
              pppppppuVar38 = pppppppuVar61;
            } while (pppppppuVar34 != pppppppuVar61);
          }
          cVar13 = FUN_00d01b94(param_2,uVar24,local_3f8,lVar20,&local_200);
          lVar21 = local_320;
          if (cVar13 == '\0') goto LAB_00d16434;
          lVar56 = *(long *)(local_320 + 0x38);
          puVar32 = *(undefined8 **)(lVar56 + 0x28);
          uVar25 = *puVar32;
          local_280 = (ulong ******)0x12a8760;
          uStack_26f = 1;
          local_270 = 3;
          pvVar33 = operator_new(0x40);
          FUN_00e7e364(pvVar33,uVar25,&local_280,lVar56,lVar21);
          FUN_007a2238(param_3,param_2);
          cVar15 = FUN_00e8e9b0(local_420);
          if (cVar15 == '\0') {
            uVar25 = FUN_00d011a8(param_2);
            uStack_26f = 1;
            local_280 = (ulong ******)0x12a8770;
            local_270 = 3;
            local_3e8 = (ulong *******)FUN_00d06314(param_3,uVar25,local_420,&local_280,0,0);
          }
          else {
            local_3e8 = (ulong *******)FUN_00d011a8(param_2);
          }
          uVar26 = 0xffffffffffffffff;
          uVar40 = FUN_00f04b50(*local_420);
          if ((uint)uVar40 < 0x40) {
            uVar26 = 1L << (uVar40 & 0x3f);
          }
          FUN_00d01178(param_2);
          lVar21 = FUN_00e7d1c8();
          bVar12 = *(char *)(lVar21 + 0x10) != '\x1f';
          if ((uVar24 == uVar26) < bVar12) {
            uVar25 = FUN_00e9566c(*local_420,uVar24,0);
            local_270 = 1;
            uStack_26f = 1;
            uVar25 = FUN_003c3ec0(param_3,0x24,local_3e8,uVar25,&local_280);
            uVar31 = FUN_00d01178(param_2);
            local_3f8 = FUN_00d05f0c(param_3,uVar25,pvVar33,uVar31,0,0);
          }
          else {
            local_3f8 = 0;
            FUN_003c53a0(param_3,pvVar33);
          }
          *(void **)(param_3 + 8) = pvVar33;
          *(long *)(param_3 + 0x10) = (long)pvVar33 + 0x28;
          local_418 = pvVar33;
          if (bVar7 != 0) {
            local_280 = (ulong ******)0x12a8780;
            uStack_26f = 1;
            local_270 = 3;
            FUN_00f115ec(pvVar33,&local_280,1);
            lVar21 = local_320;
            uVar25 = *puVar32;
            uStack_26f = 1;
            local_270 = 3;
            local_280 = (ulong ******)0x12a8760;
            uVar31 = *(undefined8 *)(local_320 + 0x38);
            local_418 = operator_new(0x40);
            FUN_00e7e364(local_418,uVar25,&local_280,uVar31,lVar21);
            if (uVar53 < 7) {
              uVar53 = 7;
            }
            uVar53 = uVar53 | uVar53 >> 1;
            uVar53 = uVar53 | uVar53 >> 2;
            uVar53 = uVar53 | uVar53 >> 4;
            uVar53 = uVar53 | uVar53 >> 8;
            uVar53 = uVar53 | uVar53 >> 0x10;
            uVar53 = (uVar53 | uVar53 >> 0x20) + 1;
            FUN_007c3ee8(&local_2f0,uVar53 & 0xffffffff,0,0);
            FUN_007c3ee8(&local_2e0,uVar53 & 0xffffffff,1,0);
            lVar21 = FUN_00d14588(ppppppuVar43,local_2b0);
            uVar18 = *(uint *)(lVar21 + 0x10);
            if ((ulong)uVar18 != 0) {
              local_3e0 = 0;
              local_3d8 = 0;
              do {
                lVar56 = *(long *)(*(long *)(lVar21 + 8) + local_3e0);
                local_2c0 = *(uint *)(lVar56 + 0x20);
                if (local_2c0 < 0x41) {
                  local_2c8 = *(ulong *******)(lVar56 + 0x18);
                }
                else {
                  FUN_00fd8bd8(&local_2c8);
                }
                FUN_00fd90d4(&local_2c8,local_410);
                uVar19 = local_2c0;
                ppppppuVar58 = local_2c8;
                local_278 = local_2c0;
                local_280 = local_2c8;
                local_2c0 = 0;
                uVar53 = FUN_00d011d8(&local_280);
                if ((0x40 < uVar19) && (ppppppuVar58 != (ulong ******)0x0)) {
                  operator_delete__(ppppppuVar58);
                  if ((0x40 < local_2c0) && (local_2c8 != (ulong ******)0x0)) {
                    operator_delete__(local_2c8);
                  }
                }
                local_278 = local_2d8;
                if (local_2d8 < 0x41) {
                  local_280 = local_2e0;
                }
                else {
                  FUN_00fd8bd8(&local_280,&local_2e0);
                }
                if (local_278 < 0x41) {
                  if ((uint)uVar53 == local_278) {
                    uVar53 = 0;
                  }
                  else {
                    uVar53 = (long)local_280 << (uVar53 & 0x3f);
                  }
                  local_280 = (ulong ******)
                              (uVar53 & 0xffffffffffffffffU >>
                                        ((ulong)(0x3f - (local_278 - 1 & 0x3f)) & 0x3f));
                }
                else {
                  FUN_00fde158(&local_280,uVar53 & 0xffffffff);
                }
                if ((uint)local_2e8 < 0x41) {
                  local_2f0 = (ulong *****)((ulong)local_2f0 | (ulong)local_280);
                }
                else {
                  FUN_00fd9360(&local_2f0,&local_280);
                }
                if ((0x40 < local_278) && (local_280 != (ulong ******)0x0)) {
                  operator_delete__(local_280);
                }
                local_3e0 = local_3e0 + 0x10;
                local_3d8 = local_3d8 + 1;
              } while (uVar18 != local_3d8);
            }
            puVar36 = (undefined8 *)FUN_00e954ac(*puVar32,&local_2f0);
            local_280 = (ulong ******)0x12a8798;
            uStack_26f = 1;
            local_270 = 3;
            uVar25 = FUN_00d06078(param_3,local_3e8,*puVar36,&local_280);
            local_280 = (ulong ******)0x12a87b0;
            uStack_26f = 1;
            local_270 = 3;
            uVar25 = FUN_00d061ec(param_3,puVar36,uVar25,&local_280,0);
            uVar31 = FUN_00f04f18(*puVar32);
            local_280 = (ulong ******)0x12a87c0;
            uStack_26f = 1;
            local_270 = 3;
            uVar25 = FUN_003c55a0(param_3,0x25,uVar25,uVar31,&local_280);
            uVar31 = FUN_00d01178(param_2);
            FUN_00d05f0c(param_3,uVar25,local_418,uVar31,0,0);
            *(void **)(param_3 + 8) = local_418;
            *(long *)(param_3 + 0x10) = (long)local_418 + 0x28;
            uVar25 = FUN_00d01178(param_2);
            FUN_00d03484(uVar25,pvVar33,param_2[5]);
            if ((0x40 < local_2d8) && (local_2e0 != (ulong ******)0x0)) {
              operator_delete__(local_2e0);
            }
            if ((0x40 < (uint)local_2e8) && (local_2f0 != (ulong *****)0x0)) {
              operator_delete__(local_2f0);
            }
          }
          if (bVar12 <= (uVar24 == uVar26)) {
            uVar25 = FUN_00d01178(param_2);
            FUN_00e7d96c(uVar25,param_2[5],1);
          }
          puVar4 = local_2b0 + local_2a8;
          if (local_2b0 != puVar4) {
            local_3b8 = local_2b0;
            bVar11 = bVar11 < bVar14;
            ppppppuVar58 = ppppppuVar43;
            pppppppuVar34 = pppppppuVar60;
            plVar30 = param_1;
            ppppppuVar22 = param_2;
            uVar48 = uVar46;
            do {
              local_318 = *local_3b8;
              lVar21 = FUN_00d14588(ppppppuVar43,&local_318);
              if (bVar7 == 0) {
                lVar56 = FUN_00d112a0(&local_248,&local_318);
                local_3c0 = *(undefined8 *)(lVar56 + 8);
              }
              else {
                lVar56 = FUN_00d14588(ppppppuVar43);
                local_3c0 = *(undefined8 *)(*(long *)(lVar56 + 8) + 8);
              }
              auVar63 = FUN_00f0c9c8(ppppuVar41);
              local_300 = auVar63;
              FUN_00d02814(&local_280,puVar32,uVar24,local_420,lVar21 + 8,local_3c0,lVar20,local_300
                          );
              switch((ulong)local_280 & 0xffffffff) {
              case 0:
                pppppppuVar38 = (ulong *******)CONCAT44(uStack_274,local_278);
                break;
              case 1:
                ppppppuVar57 = (ulong ******)*local_258;
                local_2e0 = (ulong ******)0x12a87d0;
                local_2d0 = 3;
                local_2cf = 1;
                if (ppppppuVar57 == *local_3e8) {
                  pppppppuVar38 = local_3e8;
                }
                else if (*(byte *)(local_3e8 + 2) < 0x11) {
                  pppppppuVar38 = (ulong *******)FUN_00e9addc(local_3e8,ppppppuVar57,0);
                }
                else {
                  local_2b8 = 1;
                  local_2b7 = 1;
                  pppppppuVar38 = (ulong *******)FUN_00ed5990(local_3e8,ppppppuVar57,0,&local_2c8,0)
                  ;
                  FUN_00d01748(pppppppuVar38,&local_2e0,*(undefined8 *)(param_3 + 8),
                               *(undefined8 *)(param_3 + 0x10));
                  FUN_003b8320(param_3,pppppppuVar38);
                }
                puVar36 = local_258;
                uVar18 = *(uint *)(local_258 + 4);
                if (uVar18 < 0x41) {
                  bVar12 = local_258[3] == 1;
                }
                else {
                  iVar17 = FUN_00fd9f6c(local_258 + 3);
                  bVar12 = iVar17 == uVar18 - 1;
                }
                if (!bVar12) {
                  local_2e0 = (ulong ******)0x12a87e0;
                  local_2cf = 1;
                  local_2d0 = 3;
                  if ((*(byte *)(pppppppuVar38 + 2) < 0x11) && (*(byte *)(puVar36 + 2) < 0x11)) {
                    pppppppuVar38 = (ulong *******)FUN_00e9b0e8(pppppppuVar38,puVar36,0,0);
                  }
                  else {
                    local_2b8 = 1;
                    local_2b7 = 1;
                    pppppppuVar38 =
                         (ulong *******)FUN_00ed403c(0x10,pppppppuVar38,puVar36,&local_2c8,0);
                    ppppppuVar57 = *(ulong *******)(param_3 + 0x10);
                    if (*(long *)(param_3 + 8) != 0) {
                      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,pppppppuVar38);
                      if (pppppppuVar38 == (ulong *******)0x0) goto LAB_00d17804;
                      ppppppuVar50 = (ulong ******)*ppppppuVar57;
                      pppppppuVar38[4] = ppppppuVar57;
                      pppppppuVar38[3] = ppppppuVar50;
                      ppppppuVar50[1] = (ulong *****)(pppppppuVar38 + 3);
                      *ppppppuVar57 = (ulong *****)(pppppppuVar38 + 3);
                    }
                    FUN_00f115ec(pppppppuVar38,&local_2e0,1);
                    FUN_003b8320(param_3,pppppppuVar38);
                  }
                }
                lVar56 = local_260;
                uVar18 = *(uint *)(local_260 + 0x20);
                if (uVar18 < 0x41) {
                  bVar12 = *(long *)(local_260 + 0x18) == 0;
                }
                else {
                  uVar19 = FUN_00fd9f6c(local_260 + 0x18);
                  bVar12 = uVar18 == uVar19;
                }
                if (!bVar12) {
                  local_2e0 = (ulong ******)0x12a87f0;
                  local_2cf = 1;
                  local_2d0 = 3;
                  if ((*(byte *)(pppppppuVar38 + 2) < 0x11) && (*(byte *)(lVar56 + 0x10) < 0x11)) {
                    pppppppuVar38 = (ulong *******)FUN_00e9b090(pppppppuVar38,lVar56,0,0);
                  }
                  else {
                    local_2b8 = 1;
                    local_2b7 = 1;
                    pppppppuVar38 =
                         (ulong *******)FUN_00ed403c(0xc,pppppppuVar38,lVar56,&local_2c8,0);
                    ppppppuVar57 = *(ulong *******)(param_3 + 0x10);
                    if (*(long *)(param_3 + 8) != 0) {
                      FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,pppppppuVar38);
                      if (pppppppuVar38 == (ulong *******)0x0) {
LAB_00d17804:
                    /* WARNING: Does not return */
                        pcVar10 = (code *)SoftwareBreakpoint(1000,0xd1780c);
                        _DAT_00000008 = ppppppuVar57;
                        (*pcVar10)();
                      }
                      ppppppuVar50 = (ulong ******)*ppppppuVar57;
                      pppppppuVar38[4] = ppppppuVar57;
                      pppppppuVar38[3] = ppppppuVar50;
                      ppppppuVar50[1] = (ulong *****)(pppppppuVar38 + 3);
                      *ppppppuVar57 = (ulong *****)(pppppppuVar38 + 3);
                    }
                    FUN_00f115ec(pppppppuVar38,&local_2e0,1);
                    FUN_003b8320(param_3,pppppppuVar38);
                  }
                }
                break;
              case 2:
                uVar25 = *(undefined8 *)CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270));
                local_2c8 = (ulong ******)0x12a8800;
                local_2b7 = 1;
                local_2b8 = 3;
                uVar18 = FUN_00f04d88(*local_3e8);
                uVar19 = FUN_00f04d88(uVar25);
                if (uVar18 < uVar19) {
                  pppppppuVar38 =
                       (ulong *******)FUN_003c55a0(param_3,0x26,local_3e8,uVar25,&local_2c8);
                }
                else if (uVar19 < uVar18) {
                  pppppppuVar38 =
                       (ulong *******)FUN_003c55a0(param_3,0x25,local_3e8,uVar25,&local_2c8);
                }
                else {
                  pppppppuVar38 = local_3e8;
                }
                lVar56 = FUN_00e9566c(uVar25,*(uint *)(local_268 + 8) >> 8,0);
                local_2e0 = (ulong ******)0x12a8810;
                local_2cf = 1;
                local_2d0 = 3;
                if ((*(byte *)(pppppppuVar38 + 2) < 0x11) && (*(byte *)(lVar56 + 0x10) < 0x11)) {
                  lVar56 = FUN_00e9b0e8(pppppppuVar38,lVar56,0,0);
                }
                else {
                  local_2b8 = 1;
                  local_2b7 = 1;
                  lVar56 = FUN_00ed403c(0x10,pppppppuVar38,lVar56,&local_2c8,0);
                  FUN_00d01748(lVar56,&local_2e0,*(undefined8 *)(param_3 + 8),
                               *(undefined8 *)(param_3 + 0x10));
                  FUN_003b8320(param_3,lVar56);
                }
                lVar39 = CONCAT62(uStack_26e,CONCAT11(uStack_26f,local_270));
                local_2e0 = (ulong ******)0x12a8820;
                local_2cf = 1;
                local_2d0 = 3;
                if ((*(byte *)(lVar39 + 0x10) < 0x11) && (*(byte *)(lVar56 + 0x10) < 0x11)) {
                  uVar25 = FUN_00e9b170(lVar39,lVar56,0);
                }
                else {
                  local_2b8 = 1;
                  local_2b7 = 1;
                  uVar25 = FUN_00ed403c(0x19,lVar39,lVar56,&local_2c8,0);
                  FUN_00d01748(uVar25,&local_2e0,*(undefined8 *)(param_3 + 8),
                               *(undefined8 *)(param_3 + 0x10));
                  FUN_003b8320(param_3,uVar25);
                }
                local_2c8 = (ulong ******)0x12a8838;
                local_2b7 = 1;
                local_2b8 = 3;
                pppppppuVar38 =
                     (ulong *******)FUN_003c55a0(param_3,0x25,uVar25,local_268,&local_2c8);
                break;
              case 3:
                uVar18 = *(uint *)(*local_3e8 + 1) >> 8;
                if ((ulong)(1L << ((ulong)(uVar18 - 1) & 0x3f)) <
                    *(ulong *)(*(long *)local_250[-3] + 0x20)) {
                  uVar25 = FUN_00f06fbc(**local_3e8,uVar18 + 1);
                  local_2b7 = 1;
                  local_2c8 = (ulong ******)0x12a8848;
                  local_2b8 = 3;
                  pppppppuVar34 =
                       (ulong *******)FUN_003c55a0(param_3,0x26,local_3e8,uVar25,&local_2c8);
                }
                else {
                  pppppppuVar34 = local_3e8;
                }
                uVar25 = FUN_00f04f3c(*(undefined8 *)(param_3 + 0x18));
                local_2f0 = (ulong *****)FUN_00e9566c(uVar25,0,0);
                plVar30 = local_250;
                lVar56 = local_250[3];
                local_2e0 = (ulong ******)0x12a8860;
                local_2d0 = 3;
                local_2cf = 1;
                local_2e8 = pppppppuVar34;
                if (((*(byte *)(local_250 + 2) < 0x11) && (*(byte *)(local_2f0 + 2) < 0x11)) &&
                   (*(byte *)(pppppppuVar34 + 2) < 0x11)) {
                  local_2c8._0_5_ = (uint5)(uint)local_2c8;
                  plVar37 = (long *)FUN_00e9b3a8(lVar56,local_250,&local_2f0,2,1,&local_2c8,0);
                }
                else {
                  local_2b8 = 1;
                  local_2b7 = 1;
                  if (lVar56 == 0) {
                    lVar56 = *local_250;
                    if (*(char *)(lVar56 + 8) == '\x10') {
                      lVar56 = **(long **)(lVar56 + 0x10);
                    }
                    lVar56 = *(long *)(lVar56 + 0x18);
                  }
                  plVar37 = (long *)FUN_00f0bbf8(0x48,3);
                  uVar25 = FUN_00ed321c(lVar56,&local_2f0,2);
                  lVar39 = *plVar30;
                  if (*(char *)(lVar39 + 8) == '\x10') {
                    lVar39 = **(long **)(lVar39 + 0x10);
                  }
                  uVar25 = FUN_00f09308(uVar25,*(uint *)(lVar39 + 8) >> 8);
                  if (*(char *)(*plVar30 + 8) == '\x10') {
                    uVar25 = FUN_00f08c08(uVar25,*(undefined4 *)(*plVar30 + 0x20));
                  }
                  else {
                    ppppuVar55 = *local_2f0;
                    if (*(char *)(ppppuVar55 + 1) != '\x10') {
                      ppppppuVar58 = &local_2f0;
                      do {
                        ppppppuVar58 = ppppppuVar58 + 1;
                        if ((ulong *******)ppppppuVar58 == &local_2e0) goto LAB_00d17484;
                        ppppuVar55 = **ppppppuVar58;
                      } while (*(char *)(ppppuVar55 + 1) != '\x10');
                    }
                    uVar25 = FUN_00f08c08(uVar25,*(undefined4 *)(ppppuVar55 + 4));
                  }
LAB_00d17484:
                  FUN_00ecda34(plVar37,uVar25,0x21,plVar37 + -9,3,0);
                  plVar37[7] = lVar56;
                  lVar56 = FUN_00ed321c(lVar56,&local_2f0,2);
                  plVar37[8] = lVar56;
                  FUN_00ed2fec(plVar37,plVar30,&local_2f0,2,&local_2c8);
                  FUN_00ed3554(plVar37,1);
                  plVar30 = *(long **)(param_3 + 0x10);
                  if (*(long *)(param_3 + 8) != 0) {
                    FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,plVar37);
                    lVar56 = *plVar30;
                    plVar37[3] = lVar56;
                    plVar37[4] = (long)plVar30;
                    *(long **)(lVar56 + 8) = plVar37 + 3;
                    *plVar30 = (long)(plVar37 + 3);
                  }
                  FUN_00f115ec(plVar37,&local_2e0,1);
                  FUN_003b8320(param_3,plVar37);
                  ppppppuVar58 = &local_2f0;
                }
                plVar30 = (long *)0x1;
                ppppppuVar22 = (ulong ******)**(undefined8 **)(*plVar37 + 0x10);
                local_2b8 = 1;
                local_2b7 = 1;
                pppppppuVar38 = (ulong *******)FUN_00f0bbf8(0x40,1);
                FUN_00ed2990(pppppppuVar38,ppppppuVar22,plVar37,&local_2c8,0);
                local_2cf = 1;
                pppppppuVar34 = &local_2e0;
                local_2e0 = (ulong ******)0x12a8870;
                local_2d0 = 3;
                ppppppuVar57 = *(ulong *******)(param_3 + 0x10);
                if (*(long *)(param_3 + 8) != 0) {
                  FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,pppppppuVar38);
                  ppppppuVar50 = (ulong ******)*ppppppuVar57;
                  pppppppuVar38[3] = ppppppuVar50;
                  pppppppuVar38[4] = ppppppuVar57;
                  ppppppuVar50[1] = (ulong *****)(pppppppuVar38 + 3);
                  *ppppppuVar57 = (ulong *****)(pppppppuVar38 + 3);
                }
                FUN_00f115ec(pppppppuVar38,pppppppuVar34,1);
                FUN_003b8320(param_3,pppppppuVar38);
                break;
              default:
                goto switchD_00d1677c_default;
              }
              uVar53 = local_318;
              lVar56 = *(long *)(local_318 + 8);
              if (lVar56 != 0) {
                if (*(long *)(lVar56 + 8) == 0) {
                  pppppppuVar34 = (ulong *******)FUN_00f0b6b8(lVar56);
                  if (*(char *)(pppppppuVar34 + 2) == '\x19') {
                    pppppppuVar61 = (ulong *******)FUN_00e7d1c8(local_320);
                    if (pppppppuVar34 != pppppppuVar61) goto LAB_00d16aa0;
                    FUN_00d05a50(param_3,pppppppuVar38);
                    goto LAB_00d16b00;
                  }
                  if (local_3f8 == 0 || !bVar11) goto LAB_00d16ab4;
                  ppppppuVar58 = *(ulong *******)(uVar53 + 0x28);
LAB_00d16950:
                  uVar48 = 0x13bc300;
                  do {
                    lVar39 = FUN_00f0b6b8(lVar56);
                    if ((*(char *)(lVar39 + 0x10) == 'L') &&
                       (ppppppuVar58 == *(ulong *******)(lVar39 + 0x28))) {
                      ppppppuVar22 = *(ulong *******)(lVar39 + -0x18);
                      if (*(byte *)(ppppppuVar22 + 2) < 0x11) {
                        pppppppuVar61 = *(ulong ********)(local_3f8 + -0x48);
                        plVar37 = (long *)FUN_00e98500(*pppppppuVar61);
                        plVar35 = (long *)FUN_00e98564(*pppppppuVar61);
                        plVar30 = (long *)FUN_00e9b8cc(*(ushort *)(lVar39 + 0x12) & 0x7fff,local_3c0
                                                       ,ppppppuVar22,1);
                        if ((plVar35 == plVar30) ||
                           (pppppppuVar34 = pppppppuVar61, plVar37 == plVar30)) {
                          lVar47 = *(long *)(lVar21 + 8);
                          lVar5 = lVar47 + (ulong)*(uint *)(lVar21 + 0x10) * 0x10;
                          if (lVar47 != lVar5) {
                            do {
                              plVar37 = (long *)FUN_00e9b8cc(*(ushort *)(lVar39 + 0x12) & 0x7fff,
                                                             *(undefined8 *)(lVar47 + 8),
                                                             ppppppuVar22,1);
                              pppppppuVar34 = pppppppuVar38;
                              if (((plVar30 == plVar37) || (plVar37 == (long *)0x0)) ||
                                 ((char)plVar37[2] == '\t')) goto LAB_00d16974;
                              lVar47 = lVar47 + 0x10;
                            } while (lVar5 != lVar47);
                          }
                          local_2c8 = (ulong ******)ppppppuVar58[1];
                          ppppppuVar22 = *(ulong *******)(local_3f8 + 0x28);
                          FUN_009bb0e4(&local_2c8);
                          while (local_2c8 != (ulong ******)0x0) {
                            lVar47 = FUN_00f0b6b8();
                            if (ppppppuVar22 != *(ulong *******)(lVar47 + 0x28)) {
                              ppppppuVar57 = (ulong ******)FUN_00e7d608();
                              pppppppuVar34 = pppppppuVar61;
                              if (ppppppuVar22 != ppppppuVar57) goto LAB_00d16974;
                            }
                            local_2c8 = (ulong ******)local_2c8[1];
                            FUN_009bb0e4(&local_2c8);
                          }
                          if (plVar35 == plVar30) {
                            FUN_00f11284(lVar39,pppppppuVar61);
                            FUN_007a21bc(&PTR_s_simplifycfg_013bc300);
                            pppppppuVar34 = pppppppuVar61;
                          }
                          else {
                            uVar25 = FUN_00e985c8(*pppppppuVar61,1,0);
                            local_2b7 = 1;
                            local_2c8 = (ulong ******)0x12a8880;
                            local_2b8 = 3;
                            uVar25 = FUN_00ed403c(0x1d,pppppppuVar61,uVar25,&local_2c8,local_3f8);
                            FUN_00f11284(lVar39,uVar25);
                            do {
                              cVar15 = '\x01';
                              bVar12 = (bool)ExclusiveMonitorPass(0x13bc318,0x10);
                              if (bVar12) {
                                cVar15 = ExclusiveMonitorsStatus();
                                DAT_013bc318 = DAT_013bc318 + 1;
                              }
                            } while (cVar15 != '\0');
                            pppppppuVar34 = pppppppuVar61;
                            if (DAT_013bc31c == '\0') {
                              FUN_01002ae4(&PTR_s_simplifycfg_013bc300);
                            }
                          }
                        }
                      }
                    }
LAB_00d16974:
                    lVar56 = *(long *)(lVar56 + 8);
                  } while (lVar56 != 0);
                }
                else {
LAB_00d16aa0:
                  if (local_3f8 != 0 && bVar11) {
                    lVar56 = *(long *)(local_318 + 8);
                    ppppppuVar58 = *(ulong *******)(local_318 + 0x28);
                    if (lVar56 != 0) goto LAB_00d16950;
                  }
                }
              }
LAB_00d16ab4:
              local_3b8 = local_3b8 + 1;
              FUN_0078117c(local_318,pppppppuVar38,local_418);
              if (puVar4 == local_3b8) break;
            } while( true );
          }
          FUN_003c53a0(param_3,local_320);
LAB_00d16b00:
          uVar18 = *(uint *)((long)param_2 + 0x14) >> 1;
          if ((uVar18 & 0x7ffffff) != 0) {
            iVar17 = 1;
            do {
              lVar20 = FUN_009b73f4(param_2,iVar17);
              lVar21 = FUN_00d01178(param_2);
              if (lVar20 != lVar21) {
                FUN_00e7d96c(lVar20,param_2[5],0);
              }
              iVar17 = iVar17 + 2;
            } while (iVar17 != (uVar18 & 0x7ffffff) * 2 + 1);
          }
          FUN_00ecdbac(param_2);
          FUN_007a21bc(&PTR_s_simplifycfg_013bc2e0);
          if (bVar7 != 0) {
            FUN_007a21bc(&PTR_s_simplifycfg_013bc2a0);
          }
        }
        else {
          if (3 < (*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1) {
            pbVar23 = *(byte **)(lVar20 + 0x18);
            pbVar2 = pbVar23 + *(uint *)(lVar20 + 0x20);
            if (pbVar23 != pbVar2) {
              bVar8 = *pbVar23;
              while ((uint)bVar8 < (uint)uVar24) {
                pbVar23 = pbVar23 + 1;
                if (pbVar2 == pbVar23) goto LAB_00d16434;
                bVar8 = *pbVar23;
              }
              goto LAB_00d16468;
            }
          }
LAB_00d16434:
          cVar13 = '\0';
        }
        if (local_1b8 != pppppppuVar60 + 2) {
          free(local_1b8);
        }
        if ((0x40 < local_308) && (local_310 != (ulong *******)0x0)) {
          operator_delete__(local_310);
        }
LAB_00d16248:
        if (local_2b0 != local_2a0) {
          free(local_2b0);
        }
        if (((ulong)local_200 & 1) == 0) {
          operator_delete(local_1f8);
        }
        if (((ulong)local_248 & 1) == 0) {
          operator_delete((void *)CONCAT44(uStack_23c,local_240));
        }
        if (((ulong)(byte)local_168[0] & 1) == 0) {
          if ((uint)local_158[0] != 0) {
            ppppppuVar22 = local_160 + (ulong)(uint)local_158[0] * 0xb;
            ppppppuVar58 = local_160;
            if (local_160 + (ulong)(uint)local_158[0] * 0xb != local_160) goto LAB_00d162ac;
          }
LAB_00d16294:
          operator_delete(local_160);
        }
        else {
          ppppppuVar58 = ppppppuVar43 + 1;
          ppppppuVar22 = (ulong ******)register0x00000008;
LAB_00d162ac:
          do {
            if (((*ppppppuVar58 != (ulong *****)0xfffffffffffffff8) &&
                (*ppppppuVar58 != (ulong *****)0xfffffffffffffff0)) &&
               ((ulong ******)ppppppuVar58[1] != ppppppuVar58 + 3)) {
              free(ppppppuVar58[1]);
            }
            ppppppuVar58 = ppppppuVar58 + 0xb;
          } while (ppppppuVar22 != ppppppuVar58);
          if (((ulong)(byte)local_168[0] & 1) == 0) goto LAB_00d16294;
        }
        if (cVar13 != '\0') goto LAB_00d14a04;
      }
    }
  }
LAB_00d14f80:
  bVar7 = *(byte *)((long)param_2 + 0x17);
  if ((bVar7 >> 6 & 1) == 0) {
    ppppppuVar58 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    ppppppuVar58 = (ulong ******)param_2[-1];
  }
  if (0x40 < *(uint *)(**ppppppuVar58 + 1) >> 8) {
    return uVar46;
  }
  pbVar23 = *(byte **)(param_1[1] + 0x18);
  pbVar2 = pbVar23 + *(uint *)(param_1[1] + 0x20);
  if (pbVar23 == pbVar2) {
    return uVar46;
  }
  while ((uint)*pbVar23 < *(uint *)(**ppppppuVar58 + 1) >> 8) {
    pbVar23 = pbVar23 + 1;
    if (pbVar2 == pbVar23) {
      return uVar46;
    }
  }
  uVar18 = (*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1;
  if (uVar18 < 4) {
    return uVar46;
  }
  local_168 = (undefined1  [8])(ppppppuVar43 + 2);
  uVar24 = 0;
  local_160 = (ulong ******)0x400000000;
  uVar19 = 0;
  uVar49 = 4;
  while( true ) {
    uVar24 = uVar24 + 1;
    if ((bVar7 & 0x40) == 0) {
      ppppppuVar58 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      ppppppuVar58 = (ulong ******)param_2[-1];
    }
    pppppuVar52 = ppppppuVar58[(ulong)(uint)((int)uVar24 * 2) * 3];
    if (*(uint *)(pppppuVar52 + 4) < 0x41) {
      uVar53 = (ulong)(0x40 - *(uint *)(pppppuVar52 + 4));
      local_1b8 = (ulong *******)(((long)pppppuVar52[3] << (uVar53 & 0x3f)) >> (uVar53 & 0x3f));
    }
    else {
      local_1b8 = (ulong *******)*pppppuVar52[3];
    }
    if (uVar49 <= uVar19) {
      FUN_00ffe354(ppppppuVar43,ppppppuVar43 + 2,0,8);
      uVar19 = (uint)local_160;
    }
    auVar45 = local_168;
    *(ulong *******)((long)local_168 + (ulong)uVar19 * 8) = *pppppppuVar60;
    uVar19 = (uint)local_160 + 1;
    local_160 = (ulong ******)CONCAT44(local_160._4_4_,uVar19);
    uVar53 = (ulong)uVar19;
    if (uVar18 == uVar24) break;
    bVar7 = *(byte *)((long)param_2 + 0x17);
    uVar49 = local_160._4_4_;
  }
  uVar24 = uVar53 * 8;
  ppppppuVar58 = (ulong ******)((long)local_168 + uVar53 * 8);
  if ((undefined1  [8])ppppppuVar58 != local_168) {
    FUN_00d14730(local_168,ppppppuVar58,(0x3f - LZCOUNT((long)uVar24 >> 3)) * 2);
    if (uVar24 < 0x88) {
      FUN_00d00e20(auVar45,ppppppuVar58);
      uVar53 = (ulong)local_160 & 0xffffffff;
      uVar24 = uVar53 << 3;
    }
    else {
      ppppppuVar22 = (ulong ******)((long)auVar45 + 0x80);
      FUN_00d00e20(auVar45,ppppppuVar22);
      for (; ppppppuVar58 != ppppppuVar22; ppppppuVar22 = ppppppuVar22 + 1) {
        pppppuVar52 = ppppppuVar22[-1];
        pppppuVar42 = *ppppppuVar22;
        ppppppuVar57 = ppppppuVar22;
        if ((long)pppppuVar42 < (long)pppppuVar52) {
          while( true ) {
            ppppppuVar50 = ppppppuVar57 + -1;
            *ppppppuVar57 = pppppuVar52;
            pppppuVar52 = ppppppuVar57[-2];
            if ((long)pppppuVar52 <= (long)pppppuVar42) break;
            ppppppuVar57 = ppppppuVar50;
          }
        }
        else {
          ppppppuVar50 = ppppppuVar22;
        }
        *ppppppuVar50 = pppppuVar42;
      }
      uVar53 = (ulong)local_160 & 0xffffffff;
      uVar24 = uVar53 << 3;
    }
  }
  ppppppuVar58 = (ulong ******)((long)local_168 + uVar24);
  pppppuVar52 = *(ulong ******)local_168;
  if (((long)ppppppuVar58[-1] - (long)pppppuVar52) * 0x28 + 0x28U <= uVar53 * 100)
  goto LAB_00d16140;
  if ((undefined1  [8])ppppppuVar58 != local_168) {
    auVar45 = (undefined1  [8])((long)local_168 + 8);
    uVar53 = (ulong)local_168 >> 3 & 1;
    uVar40 = (ulong)((long)ppppppuVar58 - (long)auVar45) >> 3;
    uVar24 = uVar40 + 1;
    if (uVar24 < uVar53) {
      uVar53 = uVar24;
    }
    if (uVar24 < 3) {
      *(ulong ******)local_168 = (ulong *****)0x0;
      uVar53 = uVar24;
      if (uVar24 == 2) {
        auVar45 = (undefined1  [8])((long)local_168 + 0x10);
        *(ulong ******)((long)local_168 + 8) =
             (ulong *****)((long)*(ulong ******)((long)local_168 + 8) - (long)pppppuVar52);
      }
LAB_00d15cc0:
      if (uVar53 == uVar24) goto LAB_00d15d2c;
    }
    else {
      if (uVar53 != 0) {
        *(ulong ******)local_168 = (ulong *****)0x0;
        goto LAB_00d15cc0;
      }
      auVar45 = local_168;
    }
    uVar26 = ((uVar24 - uVar53) - 2 >> 1) + 1;
    if (uVar40 != uVar53) {
      uVar40 = 0;
      lVar20 = 0;
      do {
        plVar30 = (long *)((long)local_168 + lVar20 + uVar53 * 8);
        lVar21 = *plVar30;
        uVar40 = uVar40 + 1;
        plVar37 = (long *)((long)local_168 + lVar20 + uVar53 * 8);
        plVar37[1] = plVar30[1] - (long)pppppuVar52;
        *plVar37 = lVar21 - (long)pppppuVar52;
        lVar20 = lVar20 + 0x10;
      } while (uVar40 < uVar26);
      auVar45 = (undefined1  [8])((long)auVar45 + uVar26 * 2 * 8);
      if (uVar26 * 2 == uVar24 - uVar53) goto LAB_00d15d2c;
    }
    *(ulong ******)auVar45 = (ulong *****)((long)*(ulong ******)auVar45 - (long)pppppuVar52);
  }
LAB_00d15d2c:
  pppppuVar42 = (ulong *****)0x0;
  ppppppuVar58 = (ulong ******)((long)local_168 + ((ulong)local_160 & 0xffffffff) * 8);
  auVar45 = local_168;
  if (local_168 == (undefined1  [8])ppppppuVar58) goto LAB_00d16140;
  do {
    if (*(ulong ******)auVar45 != (ulong *****)0x0) {
      pppppuVar29 = *(ulong ******)auVar45;
      pppppuVar44 = pppppuVar42;
      while( true ) {
        pppppuVar42 = pppppuVar29;
        uVar24 = 0;
        if (pppppuVar42 != (ulong *****)0x0) {
          uVar24 = (ulong)pppppuVar44 / (ulong)pppppuVar42;
        }
        pppppuVar29 = (ulong *****)((long)pppppuVar44 - uVar24 * (long)pppppuVar42);
        if (pppppuVar29 == (ulong *****)0x0) break;
        pppppuVar44 = pppppuVar42;
      }
    }
    auVar45 = (undefined1  [8])((long)auVar45 + 8);
  } while ((undefined1  [8])ppppppuVar58 != auVar45);
  if ((pppppuVar42 < (ulong *****)0x2) || (((long)pppppuVar42 - 1U & (ulong)pppppuVar42) != 0))
  goto LAB_00d16140;
  auVar45 = (undefined1  [8])((long)local_168 + 8);
  uVar26 = (ulong)((long)ppppppuVar58 - (long)auVar45) >> 3;
  uVar40 = (ulong)local_168 >> 3 & 1;
  uVar18 = 0x3f - (int)LZCOUNT(pppppuVar42);
  uVar59 = (ulong)uVar18;
  uVar24 = uVar26 + 1;
  uVar53 = uVar24;
  if (uVar40 < uVar24) {
    uVar53 = uVar40;
  }
  if (uVar24 < 3) {
    *(ulong ******)local_168 = (ulong *****)((ulong)*(ulong ******)local_168 >> (uVar59 & 0x3f));
    uVar53 = uVar24;
    if (uVar24 == 2) {
      auVar45 = (undefined1  [8])((long)local_168 + 0x10);
      *(ulong ******)((long)local_168 + 8) =
           (ulong *****)((ulong)*(ulong ******)((long)local_168 + 8) >> (uVar59 & 0x3f));
    }
LAB_00d15de0:
    if (uVar53 != uVar24) goto LAB_00d15de8;
  }
  else {
    if (uVar53 != 0) {
      *(ulong ******)local_168 = (ulong *****)((ulong)*(ulong ******)local_168 >> (uVar59 & 0x3f));
      goto LAB_00d15de0;
    }
    auVar45 = local_168;
LAB_00d15de8:
    uVar40 = ((uVar24 - uVar53) - 2 >> 1) + 1;
    if (uVar26 != uVar53) {
      lVar20 = 0;
      uVar26 = 0;
      do {
        uVar26 = uVar26 + 1;
        auVar63._8_8_ = (long)(int)-uVar18;
        auVar63._0_8_ = (long)(int)-uVar18;
        auVar63 = NEON_ushl(*(undefined1 (*) [16])((long)local_168 + lVar20 + uVar53 * 8),auVar63,8)
        ;
        puVar32 = (undefined8 *)((long)local_168 + lVar20 + uVar53 * 8);
        puVar32[1] = auVar63._8_8_;
        *puVar32 = auVar63._0_8_;
        lVar20 = lVar20 + 0x10;
      } while (uVar26 < uVar40);
      auVar45 = (undefined1  [8])((long)auVar45 + uVar40 * 2 * 8);
      if (uVar40 * 2 == uVar24 - uVar53) goto LAB_00d15e50;
    }
    *(ulong ******)auVar45 = (ulong *****)((ulong)*(ulong ******)auVar45 >> (uVar59 & 0x3f));
  }
LAB_00d15e50:
  if ((ulong)(((1 - (long)*(ulong ******)local_168) +
              (long)*(ulong ******)((long)local_168 + (((ulong)local_160 & 0xffffffff) - 1) * 8)) *
             0x28) <= ((ulong)local_160 & 0xffffffff) * 100) {
    plVar30 = (long *)FUN_00d011a8(param_2);
    lVar56 = *plVar30;
    FUN_007a2238(param_3,param_2);
    lVar20 = FUN_00e9566c(lVar56,uVar59,0);
    uVar25 = FUN_00d011a8(param_2);
    uVar31 = FUN_00e9566c(lVar56,pppppuVar52,0);
    local_1a8._0_1_ = 1;
    local_1a8._1_1_ = 1;
    puVar32 = (undefined8 *)FUN_00d06314(param_3,uVar25,uVar31,pppppppuVar60,0,0);
    local_1a8._0_1_ = 1;
    local_1a8._1_1_ = 1;
    uVar25 = FUN_00d061ec(param_3,puVar32,lVar20,pppppppuVar60,0);
    local_1f0 = CONCAT22(local_1f0._2_2_,0x101);
    lVar21 = FUN_00e985c8(*puVar32,(*(uint *)(lVar56 + 8) >> 8) - uVar18,0);
    if ((*(byte *)(puVar32 + 2) < 0x11) && (*(byte *)(lVar21 + 0x10) < 0x11)) {
      uVar31 = FUN_00e9b144(puVar32,lVar21,0,0);
    }
    else {
      local_1a8._0_1_ = 1;
      local_1a8._1_1_ = 1;
      uVar31 = FUN_00ed403c(0x18,puVar32,lVar21,pppppppuVar60,0);
      FUN_00d01748(uVar31,&local_200,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
      FUN_003b8320(param_3,uVar31);
    }
    local_1a8._0_1_ = 1;
    local_1a8._1_1_ = 1;
    uVar24 = 0;
    uVar25 = FUN_003c3d60(param_3,uVar25,uVar31,pppppppuVar60);
    uVar31 = FUN_00d011a8(param_2);
    FUN_00f0b8e8(param_2,uVar31,uVar25);
    uVar53 = (ulong)((*(uint *)((long)param_2 + 0x14) >> 1 & 0x7ffffff) - 1);
    if (uVar53 != 0) {
      do {
        uVar24 = uVar24 + 1;
        uVar40 = (ulong)(uint)((int)uVar24 * 2);
        lVar21 = FUN_009b73f4(param_2,uVar40);
        uVar18 = *(uint *)(lVar56 + 8) >> 8;
        local_1b0 = CONCAT44(local_1b0._4_4_,uVar18);
        if (uVar18 < 0x41) {
          local_1b8 = (ulong *******)
                      ((ulong)pppppuVar52 &
                      0xffffffffffffffffU >> ((ulong)(0x3f - (uVar18 - 1 & 0x3f)) & 0x3f));
LAB_00d16124:
          local_1b8 = (ulong *******)~(ulong)local_1b8;
          FUN_00620e88(pppppppuVar60);
        }
        else {
          FUN_00fd8a88(pppppppuVar60,pppppuVar52,0);
          if ((uint)local_1b0 < 0x41) goto LAB_00d16124;
          FUN_00fd9788(pppppppuVar60);
        }
        FUN_00fd8e14(pppppppuVar60);
        FUN_00fd8f54(pppppppuVar60,lVar21 + 0x18);
        local_1f8 = (undefined8 *******)CONCAT44(local_1f8._4_4_,(uint)local_1b0);
        local_200 = (ulong ******)local_1b8;
        if (0x40 < (uint)local_1b0) {
          FUN_00fd8bd8(pppppppuVar60,&local_200);
        }
        FUN_00fe0938(pppppppuVar60,lVar20 + 0x18);
        uVar25 = FUN_00e9919c(lVar56,pppppppuVar60);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          ppppppuVar58 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          ppppppuVar58 = (ulong ******)param_2[-1];
        }
        FUN_00780f44(ppppppuVar58 + uVar40 * 3,uVar25);
        if ((0x40 < (uint)local_1b0) && (local_1b8 != (ulong *******)0x0)) {
          operator_delete__(local_1b8);
        }
        if ((0x40 < (uint)local_1f8) && (local_200 != (ulong ******)0x0)) {
          operator_delete__(local_200);
        }
      } while (uVar53 != uVar24);
    }
    if (local_168 != (undefined1  [8])(ppppppuVar43 + 2)) {
      free((void *)local_168);
    }
LAB_00d14a04:
    *(undefined1 *)(param_1 + 4) = 1;
    return 1;
  }
LAB_00d16140:
  if (local_168 == (undefined1  [8])(ppppppuVar43 + 2)) {
    return uVar46;
  }
  free((void *)local_168);
  return uVar46;
switchD_00d1677c_default:
  lVar21 = (ulong)local_1f0 << 4;
  pppppppuVar27 = local_1f8;
  ppppppuVar43 = ppppppuVar58;
  pppppppuVar60 = pppppppuVar34;
  param_1 = plVar30;
  param_2 = ppppppuVar22;
  uVar46 = uVar48;
  goto LAB_00d15568;
}

