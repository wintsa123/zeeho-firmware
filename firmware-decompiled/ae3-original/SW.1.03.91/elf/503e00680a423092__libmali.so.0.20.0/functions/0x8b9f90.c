// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008b9f90
// address: 0x8b9f90
// body: available
// range: 0x8b9f90-0x8bc6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008bbbb0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_008b9f90(long *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long ****pppplVar4;
  undefined1 auVar5 [16];
  char cVar6;
  undefined4 uVar9;
  int iVar16;
  char cVar7;
  byte bVar8;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  long *plVar17;
  undefined8 *puVar18;
  long *****ppppplVar19;
  long *****ppppplVar20;
  ulong uVar21;
  short sVar22;
  int iVar23;
  long lVar24;
  undefined8 extraout_x1;
  long *plVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  long ***ppplVar29;
  long *plVar30;
  long **pplVar31;
  code *pcVar32;
  long *****ppppplVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  ulong uVar37;
  ulong unaff_x20;
  long lVar38;
  long lVar39;
  uint uVar40;
  ulong unaff_x26;
  undefined8 uVar41;
  long lVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [12];
  undefined1 uVar46;
  undefined8 in_stack_fffffffffffffb78;
  ulong in_stack_fffffffffffffb80;
  undefined8 in_stack_fffffffffffffb88;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  long local_318;
  long local_310;
  long local_308;
  ulong local_300;
  long local_2f8;
  ulong local_2f0;
  long *****local_2e8;
  undefined8 local_2e0;
  long ****local_2d8 [6];
  long local_2a8 [6];
  undefined8 local_278;
  ulong local_270;
  undefined1 *local_248;
  uint local_240;
  uint local_23c;
  undefined1 auStack_238 [64];
  undefined1 local_1f8 [8];
  undefined8 local_1f0;
  uint local_1e8;
  undefined4 local_1e4;
  long *****local_1e0;
  undefined8 local_1d8;
  ulong local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 *local_188;
  uint local_180;
  undefined4 local_17c;
  undefined8 auStack_178 [4];
  undefined8 *local_158;
  uint local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 local_140;
  long *****local_130;
  undefined8 local_128;
  uint local_120;
  uint uStack_11c;
  long *****local_118;
  long *****local_110;
  undefined1 local_a0 [8];
  long ****pppplStack_98;
  ulong local_90;
  long ***appplStack_88 [2];
  long ***appplStack_78 [2];
  long ***appplStack_68 [2];
  long ***ppplStack_58;
  long **local_50;
  long ***appplStack_48 [2];
  long ***appplStack_38 [2];
  long ***appplStack_28 [2];
  uint local_18;
  uint local_14;
  ulong *local_10;
  long ***ppplStack_8;
  
  uVar11 = (undefined4)((ulong)in_stack_fffffffffffffb78 >> 0x20);
  uVar12 = (undefined4)((ulong)in_stack_fffffffffffffb88 >> 0x20);
  plVar17 = *(long **)(param_2 + 0x20);
  local_2f8 = plVar17[5];
  local_2f0 = plVar17[6];
  local_308 = *plVar17;
  local_300 = plVar17[1];
  lVar24 = plVar17[10];
  uVar2 = *(uint *)(plVar17 + 0xb);
  sVar22 = *(short *)(local_2f8 + 0x18);
  uVar37 = plVar17[0xb];
  if (sVar22 != 0xac) {
LAB_008b9ff8:
    if (sVar22 != 0x31) {
LAB_008ba000:
      if ((*(int *)((long)param_1 + 0x14) != 0) && ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
        uVar37 = uVar37 & 0xffffffff00000000 | (ulong)uVar2;
        uVar40 = FUN_007cf618(*param_1,lVar24,uVar37);
        uVar27 = (ulong)uVar40;
        if ((uVar40 != 0) &&
           (uVar13 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60)), uVar13 < uVar40)) {
          lVar39 = *(long *)(*(long *)(param_2 + 0x60) + 8);
          lVar38 = 0;
          if (uVar27 != 0) {
            lVar38 = lVar39 / (long)uVar27;
          }
          if (lVar39 == lVar38 * uVar27) {
            local_130 = *(long ******)(param_2 + 0x40);
            lVar38 = *param_1;
            FUN_00620e6c(&local_130);
            puVar18 = *(undefined8 **)(param_2 + 0x60);
            local_128 = (long *****)CONCAT44(local_128._4_4_,*(undefined4 *)(param_2 + 0x3c));
            local_a0 = (undefined1  [8])puVar18[5];
            pppplStack_98 = (long ****)puVar18[6];
            local_90 = puVar18[7];
            local_340 = *puVar18;
            uStack_338 = puVar18[1];
            in_stack_fffffffffffffb80 = *(ulong *)(param_2 + 0x58);
            uVar27 = (ulong)*(byte *)(param_2 + 0x50);
            local_330 = puVar18[2];
            FUN_007d8ac0(lVar38,local_308,local_300,&local_130,local_2f8,local_2f0,lVar24,uVar37,
                         &local_340,uVar27,in_stack_fffffffffffffb80,CONCAT44(uVar12,uVar40),
                         *(undefined2 *)(puVar18 + 4),local_a0);
            uVar11 = (undefined4)(uVar27 >> 0x20);
            if (local_130 != (long *****)0x0) {
              FUN_00ef1b74(&local_130);
              plVar17 = *(long **)(param_2 + 0x20);
              goto LAB_008ba00c;
            }
          }
        }
      }
LAB_008ba008:
      plVar17 = *(long **)(param_2 + 0x20);
      goto LAB_008ba00c;
    }
    if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) != 0) goto LAB_008ba008;
LAB_008ba1d0:
    unaff_x20 = local_300;
    lVar38 = local_308;
    goto LAB_008ba1d8;
  }
  if ((*(byte *)(param_2 + 0x1b) >> 2 & 1) != 0) goto LAB_008ba000;
  if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0) {
    lVar38 = (ulong)*(uint *)(*(long **)(local_2f8 + 0x20) + 1) * 0x10;
    lVar39 = *(long *)(**(long **)(local_2f8 + 0x20) + 0x28);
    bVar8 = *(byte *)(lVar39 + lVar38);
    uVar27 = (ulong)bVar8;
    uVar35 = *(undefined8 *)(lVar39 + lVar38 + 8);
    uVar40 = (uint)bVar8;
    if (((char)param_1[3] == '\0') && ((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0)) {
      plVar17 = (long *)param_1[1];
    }
    else {
      plVar17 = (long *)param_1[1];
      if (((bVar8 != 1) && ((bVar8 == 0 || (plVar17[(long)(int)uVar40 + 0xe] == 0)))) ||
         (*(char *)((long)plVar17 + uVar27 * 0x113 + 0xaeb) != '\0')) goto LAB_008ba000;
    }
    pcVar32 = *(code **)(*plVar17 + 0x80);
    lVar38 = (local_2f0 & 0xffffffff) * 0x10;
    bVar8 = *(byte *)(*(long *)(local_2f8 + 0x28) + lVar38);
    uVar21 = (ulong)bVar8;
    uVar36 = *(undefined8 *)(*(long *)(local_2f8 + 0x28) + lVar38 + 8);
    if (pcVar32 == (code *)&LAB_0062c61c) {
      pcVar32 = *(code **)(*plVar17 + 0x78);
      if (pcVar32 == (code *)&LAB_0062b344) {
        if (((uVar40 != 0) && (bVar8 != 0)) &&
           (*(char *)((long)plVar17 + uVar21 * 0x113 + 0xaea) == '\x01')) {
          if ((long *)plVar17[0x2994] == (long *)0x0) {
LAB_008baa10:
            do {
              do {
                uVar13 = (int)uVar21 + 1;
                uVar21 = (ulong)(byte)uVar13;
                uVar13 = uVar13 & 0xff;
              } while (uVar13 == 0);
            } while ((plVar17[(long)(int)uVar13 + 0xe] == 0) ||
                    (*(char *)((long)plVar17 + uVar21 * 0x113 + 0xaea) == '\x01'));
          }
          else {
            plVar25 = (long *)plVar17[0x2994];
            plVar30 = plVar17 + 0x2993;
            do {
              if ((*(uint *)(plVar25 + 4) < 0xca) ||
                 ((*(uint *)(plVar25 + 4) == 0xca && (*(byte *)((long)plVar25 + 0x24) < bVar8)))) {
                plVar26 = (long *)plVar25[3];
              }
              else {
                plVar26 = (long *)plVar25[2];
                plVar30 = plVar25;
              }
              plVar25 = plVar26;
            } while (plVar26 != (long *)0x0);
            if (((plVar17 + 0x2993 == plVar30) || (0xca < *(uint *)(plVar30 + 4))) ||
               ((*(uint *)(plVar30 + 4) == 0xca && (bVar8 < *(byte *)((long)plVar30 + 0x24)))))
            goto LAB_008baa10;
            uVar21 = (ulong)*(byte *)(plVar30 + 5);
          }
          if (uVar40 == (uint)uVar21) {
            sVar22 = *(short *)(local_2f8 + 0x18);
            goto LAB_008b9ff8;
          }
        }
      }
      else {
        cVar6 = (*pcVar32)(plVar17,uVar21,uVar36,uVar27,uVar35);
        if (cVar6 == '\0') goto LAB_008ba438;
      }
LAB_008ba2e8:
      uVar9 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
      local_1a0 = local_1a0 & 0xffffffffffffff00;
      lVar38 = param_1[1];
      uVar41 = *(undefined8 *)(*param_1 + 0x30);
      uVar36 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
      uVar10 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60));
      cVar6 = FUN_00b2e394(lVar38,uVar41,uVar36,unaff_x26 & 0xffffffffffffff00 | uVar27,uVar35,
                           uVar10,uVar9,&local_1a0);
      if ((cVar6 != '\0') && ((char)local_1a0 != '\0')) {
        local_130 = *(long ******)(param_2 + 0x40);
        lVar38 = *param_1;
        if (local_130 != (long *****)0x0) {
          FUN_00ef4498(&local_130,local_130,2);
        }
        puVar18 = *(undefined8 **)(param_2 + 0x60);
        local_128 = (long *****)CONCAT44(local_128._4_4_,*(undefined4 *)(param_2 + 0x3c));
        local_a0 = (undefined1  [8])puVar18[5];
        pppplStack_98 = (long ****)puVar18[6];
        local_90 = puVar18[7];
        local_340 = *puVar18;
        uStack_338 = puVar18[1];
        local_330 = puVar18[2];
        auVar44 = FUN_007d8368(lVar38,local_308,local_300,&local_130,
                               **(undefined8 **)(local_2f8 + 0x20),
                               (*(undefined8 **)(local_2f8 + 0x20))[1],lVar24,
                               uVar37 & 0xffffffff00000000 | (ulong)uVar2,&local_340,
                               CONCAT44(uVar11,uVar9),*(undefined2 *)(puVar18 + 4),local_a0);
        unaff_x20 = auVar44._8_8_;
        lVar38 = auVar44._0_8_;
        if (local_130 != (long *****)0x0) {
          FUN_00ef1b74(&local_130);
        }
        goto LAB_008ba1d8;
      }
    }
    else {
      cVar6 = (*pcVar32)(plVar17,bVar8,uVar36,uVar27,uVar35);
      unaff_x26 = uVar27;
      if (cVar6 != '\0') goto LAB_008ba2e8;
    }
LAB_008ba438:
    sVar22 = *(short *)(local_2f8 + 0x18);
    goto LAB_008b9ff8;
  }
LAB_008ba00c:
  lVar39 = *plVar17;
  lVar38 = plVar17[1];
  lVar42 = plVar17[5];
  if ((((((*(short *)(param_2 + 0x18) == 0xcb) && ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0)) &&
        ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) &&
       ((*(short *)(lVar42 + 0x18) == 0xca && ((*(byte *)(lVar42 + 0x1b) >> 2 & 3) == 0)))) &&
      (((*(ushort *)(lVar42 + 0x1a) >> 7 & 7) == 0 &&
       ((cVar6 = FUN_007c9100(lVar42,1,(int)plVar17[6]), cVar6 != '\0' && (lVar39 == lVar42)))))) &&
     ((int)lVar38 == 1)) {
    cVar6 = *(char *)(lVar42 + 0x50);
    ppppplVar19 = *(long ******)(lVar42 + 0x58);
    local_1f8[0] = cVar6;
    local_1f0 = ppppplVar19;
    if (cVar6 == '\0') {
      cVar7 = FUN_00b44abc(local_1f8);
    }
    else {
      cVar7 = (byte)(cVar6 + 0xa6U) < 0x1d || (byte)(cVar6 - 8U) < 6;
    }
    if ((((cVar7 != '\0') && (*(char *)(param_2 + 0x50) == cVar6)) &&
        ((cVar6 != '\0' || (ppppplVar19 == *(long ******)(param_2 + 0x58))))) &&
       (((((*(byte *)(lVar42 + 0x1a) >> 4 & 1) == 0 && ((*(byte *)(param_2 + 0x1a) >> 4 & 1) == 0))
         && (iVar15 = FUN_00a7a5a8(*(undefined8 *)(lVar42 + 0x60)), iVar15 == 0)) &&
        (iVar15 = FUN_00a7a5a8(*(undefined8 *)(param_2 + 0x60)), iVar15 == 0)))) {
      uVar35 = *(undefined8 *)(*param_1 + 0x30);
      if (local_1f8[0] == '\0') {
        uVar40 = FUN_00b44b5c(local_1f8);
      }
      else {
        uVar40 = FUN_005c814c(local_1f8);
      }
      if (uVar40 == 0x10) {
        uVar27 = 4;
LAB_008bae40:
        plVar17 = (long *)param_1[1];
        local_1a0 = CONCAT71(local_1a0._1_7_,(char)uVar27);
        local_198 = 0;
LAB_008bae4c:
        if (((int)uVar27 == 0) || (plVar17[(long)(int)uVar27 + 0xe] == 0)) goto LAB_008ba028;
        cVar6 = *(char *)((long)plVar17 + uVar27 * 0x113 + 0xaea);
      }
      else {
        if (0x10 < uVar40) {
          if (uVar40 == 0x40) {
            uVar27 = 6;
          }
          else if (uVar40 == 0x80) {
            uVar27 = 7;
          }
          else {
            if (uVar40 != 0x20) goto LAB_008ba6f0;
            uVar27 = 5;
          }
          goto LAB_008bae40;
        }
        if (uVar40 == 1) {
          uVar27 = 2;
          goto LAB_008bae40;
        }
        uVar27 = 3;
        if (uVar40 == 8) goto LAB_008bae40;
LAB_008ba6f0:
        bVar8 = FUN_00b44aa4(uVar35,uVar40);
        uVar27 = (ulong)bVar8;
        local_1a0 = CONCAT71(local_1a0._1_7_,bVar8);
        plVar17 = (long *)param_1[1];
        local_198 = extraout_x1;
        if (bVar8 != 1) goto LAB_008bae4c;
        cVar6 = *(char *)((long)plVar17 + 0xbfd);
        uVar27 = 1;
      }
      if (((cVar6 == '\0') && (*(char *)((long)plVar17 + uVar27 * 0x113 + 0xaeb) == '\0')) &&
         ((*(code **)(*plVar17 + 0x4e8) != (code *)&LAB_0062b208 &&
          (cVar6 = (**(code **)(*plVar17 + 0x4e8))(plVar17,0xca,local_1f8,local_1f0), cVar6 != '\0')
          ))) {
        pcVar32 = *(code **)(*(long *)param_1[1] + 0x4e8);
        if ((pcVar32 != (code *)&LAB_0062b208) &&
           (cVar6 = (*pcVar32)((long *)param_1[1],0xcb,local_1f8,local_1f0), cVar6 != '\0')) {
          uVar40 = FUN_00a7a8d4(*(undefined8 *)(lVar42 + 0x60));
          uVar13 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
          uVar35 = FUN_00b44b98(&local_1a0,*(undefined8 *)(*param_1 + 0x30));
          uVar36 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          uVar14 = FUN_00ea1a00(uVar36,uVar35);
          if ((uVar14 <= uVar13) && (uVar14 <= uVar40)) {
            local_130 = *(long ******)(lVar42 + 0x40);
            lVar38 = *param_1;
            FUN_00620e6c(&local_130);
            local_128 = (long *****)CONCAT44(local_128._4_4_,*(undefined4 *)(lVar42 + 0x3c));
            puVar18 = *(undefined8 **)(lVar42 + 0x60);
            puVar34 = *(undefined8 **)(lVar42 + 0x20);
            local_a0 = (undefined1  [8])0x0;
            pppplStack_98 = (long ****)0x0;
            local_90 = 0;
            local_340 = *puVar18;
            uStack_338 = puVar18[1];
            local_330 = puVar18[2];
            uVar36 = CONCAT44(uVar11,uVar40);
            in_stack_fffffffffffffb80 = in_stack_fffffffffffffb80 & 0xffffffffffff0000;
            auVar44 = FUN_007d7e08(lVar38,local_1a0,local_198,&local_130,*puVar34,puVar34[1],
                                   puVar34[5],puVar34[6],&local_340,uVar36,in_stack_fffffffffffffb80
                                   ,local_a0,0);
            uVar35 = auVar44._0_8_;
            uVar11 = (undefined4)((ulong)uVar36 >> 0x20);
            if (local_130 != (long *****)0x0) {
              FUN_00ef1b74(&local_130);
            }
            local_130 = *(long ******)(param_2 + 0x40);
            lVar38 = *param_1;
            FUN_00620e6c(&local_130);
            puVar18 = *(undefined8 **)(param_2 + 0x60);
            local_128 = (long *****)CONCAT44(local_128._4_4_,*(undefined4 *)(param_2 + 0x3c));
            local_a0 = (undefined1  [8])0x0;
            pppplStack_98 = (long ****)0x0;
            local_90 = 0;
            local_340 = *puVar18;
            uStack_338 = puVar18[1];
            local_330 = puVar18[2];
            auVar44 = FUN_007d8368(lVar38,uVar35,1,&local_130,uVar35,auVar44._8_8_,
                                   *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                                   *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),&local_340,
                                   CONCAT44(uVar11,uVar13),
                                   in_stack_fffffffffffffb80 & 0xffffffffffff0000,local_a0);
            lVar38 = auVar44._0_8_;
            if (local_130 != (long *****)0x0) {
              FUN_00ef1b74(&local_130);
            }
            FUN_0087c148(param_1,uVar35);
            unaff_x20 = auVar44._8_8_ & 0xffffffff;
            FUN_0087c148(param_1,lVar38);
            local_90 = *param_1;
            pppplStack_98 = *(long *****)(local_90 + 0x280);
            *(undefined1 **)(local_90 + 0x280) = local_a0;
            local_a0 = (undefined1  [8])&PTR_LAB_013a4e40;
            appplStack_88[0] = (long ***)param_1;
            FUN_007ecae0(*param_1,lVar42,1,uVar35);
            FUN_007a21bc(&PTR_s_dagcombine_013ba780);
            *(long *****)(local_90 + 0x280) = pppplStack_98;
            if (lVar38 != 0) goto LAB_008ba1d8;
          }
        }
      }
    }
  }
LAB_008ba028:
  if (3 < *(int *)(*(long *)(param_1[1] + 8) + 0x1c8) - 0x30U) {
    if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) != 0) goto LAB_008ba04c;
    if (((*(int *)((long)param_1 + 0x14) == 0) ||
        (FUN_007edf84(local_2d8,param_2,*param_1), local_2d8[0] == (long ****)0x0)) ||
       (*(short *)(local_2d8[0] + 3) == 0x31)) {
      plVar17 = *(long **)(param_2 + 0x20);
LAB_008ba460:
      local_308 = *plVar17;
      local_300 = CONCAT44(local_300._4_4_,(int)plVar17[1]);
      goto LAB_008ba470;
    }
    local_10 = &local_1a0;
    local_23c = 8;
    local_188 = auStack_178;
    local_158 = &local_148;
    local_248 = auStack_238;
    local_240 = 0;
    local_1a0 = 0;
    pppplStack_98 = (long ****)0x0;
    local_a0 = (undefined1  [8])0x0;
    local_198 = 0;
    appplStack_88[0] = (long ***)0x0;
    local_90 = 0;
    local_190 = 0;
    appplStack_78[0] = (long ***)0x0;
    appplStack_88[1] = (long ***)0x0;
    local_180 = 0;
    appplStack_68[0] = (long ***)0x0;
    appplStack_78[1] = (long ***)0x0;
    local_17c = 4;
    ppplStack_58 = (long ***)0x0;
    appplStack_68[1] = (long ***)0x0;
    local_150 = 0;
    appplStack_48[0] = (long ***)0x0;
    local_50 = (long **)0x0;
    local_14c = 0;
    appplStack_38[0] = (long ***)0x0;
    appplStack_48[1] = (long ***)0x0;
    local_148 = 0;
    appplStack_28[0] = (long ***)0x0;
    appplStack_38[1] = (long ***)0x0;
    local_18 = 0;
    local_140 = 1;
    local_14 = 0;
    appplStack_28[1] = (long ***)0x0;
    FUN_007edf84(local_2a8,param_2,*param_1);
    if ((local_2a8[0] == 0) || (*(short *)(local_2a8[0] + 0x18) == 0x31)) {
LAB_008bb0dc:
      bVar1 = false;
    }
    else {
      local_270 = *(ulong *)(param_2 + 0x58);
      local_278 = CONCAT71(local_278._1_7_,*(undefined1 *)(param_2 + 0x50));
      iVar15 = FUN_0062f470();
      pppplVar4 = (long ****)(ulong)(iVar15 + 7U >> 3);
      if (local_18 == 0) {
        if (local_14 == 8) {
          local_1f8 = (undefined1  [8])local_a0;
          local_128 = (long *****)&local_118;
          uStack_11c = 4;
          if ((long)pppplStack_98 < 1) {
            uVar11 = 1;
            if ((((long)appplStack_88[0] < 1) && (uVar11 = 2, (long)appplStack_78[0] < 1)) &&
               ((uVar11 = 3, (long)appplStack_68[0] < 1 &&
                ((((uVar11 = 4, (long)ppplStack_58 < 1 && (uVar11 = 5, (long)appplStack_48[0] < 1))
                  && (uVar11 = 6, (long)appplStack_38[0] < 1)) &&
                 (uVar11 = 8, 0 < (long)appplStack_28[0])))))) {
              uVar11 = 7;
            }
          }
          else {
            uVar11 = 0;
          }
          local_1f0 = (long *****)CONCAT44(uVar11,8);
          local_120 = 1;
          local_110 = local_1f0;
          local_130 = (long *****)local_1f8;
          local_118 = (long *****)local_1f8;
          goto LAB_008bb634;
        }
        if (local_14 == 0) {
          uVar27 = 0;
LAB_008bac84:
          local_14 = local_14 + 1;
          *(undefined8 *)(local_a0 + uVar27 * 0x10) = 0;
          (&pppplStack_98)[uVar27 * 2] = pppplVar4;
        }
        else if ((long)pppplStack_98 < 1) {
          if ((local_14 == 1) || (0 < (long)appplStack_88[0])) {
            lVar38 = 0;
            uVar27 = 1;
          }
          else if ((local_14 == 2) || (0 < (long)appplStack_78[0])) {
            lVar38 = 1;
            uVar27 = 2;
          }
          else if (local_14 == 3) {
            lVar38 = 2;
            uVar27 = 3;
          }
          else if ((long)appplStack_68[0] < 1) {
            if (local_14 == 4) {
              lVar38 = 3;
              uVar27 = 4;
            }
            else if ((long)ppplStack_58 < 1) {
              if ((local_14 == 5) || (0 < (long)appplStack_48[0])) {
                lVar38 = 4;
                uVar27 = 5;
              }
              else if (local_14 == 6) {
                lVar38 = 5;
                uVar27 = 6;
              }
              else {
                lVar38 = 5;
                if ((long)appplStack_38[0] < 1) {
                  lVar38 = 6;
                }
                uVar40 = 6;
                if ((long)appplStack_38[0] < 1) {
                  uVar40 = 7;
                }
                uVar27 = (ulong)uVar40;
              }
            }
            else {
              lVar38 = 3;
              uVar27 = 4;
            }
          }
          else {
            lVar38 = 2;
            uVar27 = 3;
          }
          uVar13 = (uint)uVar27;
          if ((&pppplStack_98)[lVar38 * 2] != (long ****)0x0) {
            if (local_14 == uVar13) goto LAB_008bac84;
            if (pppplVar4 == *(long *****)(local_a0 + uVar27 * 0x10)) goto LAB_008bc5e0;
            iVar15 = uVar13 + 1;
            uVar40 = local_14 - uVar13;
            if (local_14 - uVar13 != 0) goto LAB_008bb81c;
            goto LAB_008bb918;
          }
          if ((local_14 == uVar13) || (pppplVar4 != *(long *****)(local_a0 + uVar27 * 0x10))) {
            (&pppplStack_98)[lVar38 * 2] = pppplVar4;
          }
          else {
            uVar21 = (ulong)(uVar13 + 1);
            (&pppplStack_98)[lVar38 * 2] = (&pppplStack_98)[uVar27 * 2];
            if (local_14 != uVar13 + 1) {
              uVar28 = (ulong)(uVar13 + 2);
              uVar35 = *(undefined8 *)(local_a0 + uVar21 * 0x10);
              (&pppplStack_98)[uVar27 * 2] = (&pppplStack_98)[uVar21 * 2];
              *(undefined8 *)(local_a0 + uVar27 * 0x10) = uVar35;
              if (local_14 != uVar13 + 2) {
                uVar27 = (ulong)(uVar13 + 3);
                uVar35 = *(undefined8 *)(local_a0 + uVar28 * 0x10);
                (&pppplStack_98)[uVar21 * 2] = (&pppplStack_98)[uVar28 * 2];
                *(undefined8 *)(local_a0 + uVar21 * 0x10) = uVar35;
                if (local_14 != uVar13 + 3) {
                  uVar21 = (ulong)(uVar13 + 4);
                  uVar35 = *(undefined8 *)(local_a0 + uVar27 * 0x10);
                  (&pppplStack_98)[uVar28 * 2] = (&pppplStack_98)[uVar27 * 2];
                  *(undefined8 *)(local_a0 + uVar28 * 0x10) = uVar35;
                  if (local_14 != uVar13 + 4) {
                    uVar28 = (ulong)(uVar13 + 5);
                    uVar35 = *(undefined8 *)(local_a0 + uVar21 * 0x10);
                    (&pppplStack_98)[uVar27 * 2] = (&pppplStack_98)[uVar21 * 2];
                    *(undefined8 *)(local_a0 + uVar27 * 0x10) = uVar35;
                    if (local_14 != uVar13 + 5) {
                      uVar27 = (ulong)(uVar13 + 6);
                      uVar35 = *(undefined8 *)(local_a0 + uVar28 * 0x10);
                      (&pppplStack_98)[uVar21 * 2] = (&pppplStack_98)[uVar28 * 2];
                      *(undefined8 *)(local_a0 + uVar21 * 0x10) = uVar35;
                      if (local_14 != uVar13 + 6) {
                        uVar21 = (ulong)(uVar13 + 7);
                        uVar35 = *(undefined8 *)(local_a0 + uVar27 * 0x10);
                        (&pppplStack_98)[uVar28 * 2] = (&pppplStack_98)[uVar27 * 2];
                        *(undefined8 *)(local_a0 + uVar28 * 0x10) = uVar35;
                        if (local_14 != uVar13 + 7) {
                          uVar13 = uVar13 + 8;
                          uVar35 = *(undefined8 *)(local_a0 + uVar21 * 0x10);
                          (&pppplStack_98)[uVar27 * 2] = (&pppplStack_98)[uVar21 * 2];
                          *(undefined8 *)(local_a0 + uVar27 * 0x10) = uVar35;
                          if (local_14 != uVar13) {
                            uVar35 = *(undefined8 *)(local_a0 + (ulong)uVar13 * 0x10);
                            (&pppplStack_98)[uVar21 * 2] = (&pppplStack_98)[(ulong)uVar13 * 2];
                            *(undefined8 *)(local_a0 + uVar21 * 0x10) = uVar35;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            local_14 = local_14 - 1;
          }
        }
        else if ((undefined1  [8])pppplVar4 == local_a0) {
          uVar27 = 0;
LAB_008bc5e0:
          *(undefined8 *)(local_a0 + uVar27 * 0x10) = 0;
        }
        else {
          iVar15 = 1;
          uVar27 = 0;
          uVar40 = local_14;
LAB_008bb81c:
          iVar16 = uVar40 - 1;
          iVar23 = (int)uVar27;
          iVar3 = uVar40 - 2;
          uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar16 + iVar23) * 0x10);
          (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar16) * 2] =
               (&pppplStack_98)[(ulong)(uint)(iVar16 + iVar23) * 2];
          *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar16) * 0x10) = uVar35;
          if (iVar16 != 0) {
            iVar16 = uVar40 - 3;
            uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar23 + iVar3) * 0x10);
            (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar3) * 2] =
                 (&pppplStack_98)[(ulong)(uint)(iVar23 + iVar3) * 2];
            *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar3) * 0x10) = uVar35;
            if (iVar3 != 0) {
              iVar3 = uVar40 - 4;
              uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar23 + iVar16) * 0x10);
              (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar16) * 2] =
                   (&pppplStack_98)[(ulong)(uint)(iVar23 + iVar16) * 2];
              *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar16) * 0x10) = uVar35;
              if (iVar16 != 0) {
                iVar16 = uVar40 - 5;
                uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar23 + iVar3) * 0x10);
                (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar3) * 2] =
                     (&pppplStack_98)[(ulong)(uint)(iVar23 + iVar3) * 2];
                *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar3) * 0x10) = uVar35;
                if (iVar3 != 0) {
                  iVar3 = uVar40 - 6;
                  uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar23 + iVar16) * 0x10);
                  (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar16) * 2] =
                       (&pppplStack_98)[(ulong)(uint)(iVar23 + iVar16) * 2];
                  *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar16) * 0x10) = uVar35;
                  if (iVar16 != 0) {
                    iVar16 = uVar40 - 7;
                    uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar23 + iVar3) * 0x10);
                    (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar3) * 2] =
                         (&pppplStack_98)[(ulong)(uint)(iVar23 + iVar3) * 2];
                    *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar3) * 0x10) = uVar35;
                    if (iVar3 != 0) {
                      uVar35 = *(undefined8 *)(local_a0 + (ulong)(uint)(iVar16 + iVar23) * 0x10);
                      (&pppplStack_98)[(ulong)(uint)(iVar15 + iVar16) * 2] =
                           (&pppplStack_98)[(ulong)(uint)(iVar16 + iVar23) * 2];
                      *(undefined8 *)(local_a0 + (ulong)(uint)(iVar15 + iVar16) * 0x10) = uVar35;
                      if (iVar16 != 0) {
                        uVar28 = (ulong)((uVar40 - 8) + iVar23);
                        uVar21 = (ulong)(iVar15 + (uVar40 - 8));
                        uVar35 = *(undefined8 *)(local_a0 + uVar28 * 0x10);
                        (&pppplStack_98)[uVar21 * 2] = (&pppplStack_98)[uVar28 * 2];
                        *(undefined8 *)(local_a0 + uVar21 * 0x10) = uVar35;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_008bb918:
          local_14 = local_14 + 1;
          *(undefined8 *)(local_a0 + uVar27 * 0x10) = 0;
          (&pppplStack_98)[uVar27 * 2] = pppplVar4;
        }
      }
      else {
        local_130 = (long *****)local_a0;
        local_128 = (long *****)&local_118;
        local_120 = 0;
        uStack_11c = 4;
        uVar40 = local_14;
        if (local_14 != 0) {
          if ((long)ppplStack_58 < 1) {
            uVar13 = 0;
            ppplVar29 = (long ***)(appplStack_78 + 5);
            do {
              uVar13 = uVar13 + 1;
              if (uVar13 == local_14) goto LAB_008bb604;
              pplVar31 = *ppplVar29;
              ppplVar29 = ppplVar29 + 1;
            } while ((long)pplVar31 < 1);
            uVar40 = uVar13;
          }
          else {
            uVar40 = 0;
          }
        }
LAB_008bb604:
        FUN_0087a470(&local_130,uVar40);
        if ((local_120 != 0) && (*(uint *)((long)local_128 + 0xc) < *(uint *)(local_128 + 1))) {
          FUN_0087a99c(&local_130,0);
        }
LAB_008bb634:
        ppppplVar19 = local_130;
        if (*(int *)(local_130 + 0x11) == 0) {
          uVar40 = FUN_00877cdc(local_130,
                                (undefined1 *)((long)local_128 + (ulong)local_120 * 0x10 + -4),
                                *(undefined4 *)((long)local_130 + 0x8c),0,pppplVar4,0);
          if (8 < uVar40) {
            uVar35 = FUN_0087a1b8(ppppplVar19,
                                  *(undefined4 *)((long)local_128 + (ulong)local_120 * 0x10 + -4));
            FUN_00ff1da0(&local_128,ppppplVar19 + 1,*(undefined4 *)((long)ppppplVar19 + 0x8c),uVar35
                        );
            goto LAB_008bb95c;
          }
          *(uint *)((long)ppppplVar19 + 0x8c) = uVar40;
          *(uint *)(local_128 + 1) = uVar40;
        }
        else {
LAB_008bb95c:
          FUN_008b91a8(&local_130,0,pppplVar4,0);
        }
        if ((long ******)local_128 != &local_118) {
          free(local_128);
        }
      }
      lVar39 = **(long **)(param_2 + 0x20);
      lVar38 = param_2;
      if (*(short *)(lVar39 + 0x18) == 0xcb) {
        local_318 = lVar39;
        if ((((*(long *)(lVar39 + 0x30) != 0) && (*(long *)(*(long *)(lVar39 + 0x30) + 0x20) == 0))
            && ((*(byte *)(lVar39 + 0x1a) >> 3 & 1) == 0)) &&
           ((*(ushort *)(lVar39 + 0x1a) >> 7 & 7) == 0)) {
          while( true ) {
            lVar39 = local_318;
            FUN_007edf84(&local_278,local_318,*param_1);
            cVar6 = FUN_007edd70(local_2a8,&local_278,*param_1,&local_310);
            if (cVar6 == '\0') break;
            cVar7 = *(char *)(lVar39 + 0x50);
            local_128 = *(long ******)(lVar39 + 0x58);
            local_130 = (long *****)CONCAT71(local_130._1_7_,cVar7);
            if (cVar7 == '\0') {
              iVar15 = FUN_00b44b5c(&local_130);
            }
            else {
              iVar15 = FUN_005c814c(&local_130);
            }
            uVar27 = (ulong)(iVar15 + 7U >> 3);
            local_1f0 = (long *****)&local_1e0;
            local_1f8 = (undefined1  [8])local_a0;
            local_1e8 = 0;
            local_1e4 = 4;
            if (local_18 == 0) {
              if (local_14 == 0) {
                uVar40 = 0;
              }
              else {
                uVar40 = 0;
                if ((((((long)pppplStack_98 <= local_310) && (uVar40 = local_14, local_14 != 1)) &&
                     ((uVar40 = 1, (long)appplStack_88[0] <= local_310 &&
                      ((uVar40 = local_14, local_14 != 2 &&
                       (uVar40 = 2, (long)appplStack_78[0] <= local_310)))))) &&
                    (uVar40 = local_14, local_14 != 3)) &&
                   (uVar40 = 3, (long)appplStack_68[0] <= local_310)) {
                  if (local_14 == 4) {
                    uVar40 = 4;
                  }
                  else {
                    uVar40 = 4;
                    if ((((((long)ppplStack_58 <= local_310) && (uVar40 = local_14, local_14 != 5))
                         && (uVar40 = 5, (long)appplStack_48[0] <= local_310)) &&
                        ((uVar40 = local_14, local_14 != 6 &&
                         (uVar40 = 6, (long)appplStack_38[0] <= local_310)))) &&
                       (uVar40 = local_14, local_14 != 7)) {
                      uVar40 = 7;
                      if ((long)appplStack_28[0] <= local_310) {
                        uVar40 = 8;
                      }
                    }
                  }
                }
              }
              local_128 = (long *****)CONCAT44(uVar40,local_14);
              local_1e8 = 1;
              local_1e0 = (long *****)local_a0;
              local_1d8 = local_128;
            }
            else {
              if (local_14 == 0) {
                uVar40 = 0;
              }
              else {
                uVar40 = 0;
                if ((long)ppplStack_58 <= local_310) {
                  ppplVar29 = (long ***)(appplStack_78 + 5);
                  do {
                    uVar40 = uVar40 + 1;
                    if (uVar40 == local_14) break;
                    pplVar31 = *ppplVar29;
                    ppplVar29 = ppplVar29 + 1;
                  } while ((long)pplVar31 <= local_310);
                }
              }
              local_130 = &pppplStack_98;
              local_128 = (long *****)CONCAT44(uVar40,local_14);
              local_1e8 = 1;
              local_1e0 = local_130;
              local_1d8 = local_128;
              if (uVar40 < local_14) {
                FUN_0087a99c(local_1f8);
              }
            }
            uVar40 = local_18;
            local_128 = (long *****)&local_118;
            if (local_18 == 0) {
              local_2e8 = (long *****)local_a0;
            }
            else {
              local_2e8 = &pppplStack_98;
            }
            local_2e0 = (long *****)CONCAT44(local_14,local_14);
            if ((local_1e8 != 0) && (*(uint *)((long)local_1f0 + 0xc) < *(uint *)(local_1f0 + 1))) {
              ppppplVar19 = local_1f0 + (ulong)local_1e8 * 2;
              uVar13 = *(uint *)((long)ppppplVar19 + -4);
              if (uVar13 == local_14) {
                cVar7 = (long *****)ppppplVar19[-2] == local_2e8;
                goto LAB_008bbe20;
              }
LAB_008bbb88:
              local_110 = local_2e0;
              local_118 = local_2e8;
              uStack_11c = 4;
              local_120 = 1;
              local_130 = (long *****)local_a0;
              if ((long)(uVar27 + local_310) <= (long)ppppplVar19[-2][(ulong)uVar13 * 2])
              goto LAB_008bbbc8;
LAB_008bc2bc:
              if ((long ******)local_1f0 != &local_1e0) {
                free(local_1f0);
              }
              break;
            }
            cVar7 = cVar6;
LAB_008bbe20:
            if (cVar7 == '\0') {
              ppppplVar19 = local_1f0 + (ulong)local_1e8 * 2;
              uVar13 = *(uint *)((long)ppppplVar19 + -4);
              goto LAB_008bbb88;
            }
LAB_008bbbc8:
            local_130 = (long *****)local_a0;
            local_128 = (long *****)&local_118;
            uStack_11c = 4;
            if (local_18 == 0) {
              local_120 = 1;
              local_2e8 = (long *****)local_a0;
              local_2e0 = (long *****)(ulong)local_14;
              local_118 = (long *****)local_a0;
              local_110 = local_2e0;
            }
            else {
              local_2e8 = &pppplStack_98;
              local_120 = 1;
              local_2e0 = (long *****)(ulong)local_14;
              local_118 = &pppplStack_98;
              local_110 = local_2e0;
            }
            local_2e0 = (long *****)(ulong)local_14;
            local_120 = 1;
            uVar21 = 1;
            local_2e8 = local_118;
            local_110 = local_2e0;
            if (local_18 != 0) {
              uVar28 = 0;
              do {
                local_2e8 = (long *****)
                            ((ulong)local_128[uVar28 * 2]
                                    [*(uint *)((long)local_128 + uVar28 * 0x10 + 0xc)] &
                            0xffffffffffffffc0);
                local_2e0 = (long *****)
                            (ulong)(((uint)local_128[uVar28 * 2]
                                           [*(uint *)((long)local_128 + uVar28 * 0x10 + 0xc)] & 0x3f
                                    ) + 1);
                if (uStack_11c <= (uint)uVar21) {
                  FUN_00ffe354(&local_128,&local_118,0,0x10);
                  uVar21 = (ulong)local_120;
                }
                uVar13 = local_120;
                local_128[uVar21 * 2] = (long ****)local_2e8;
                (local_128 + uVar21 * 2)[1] = (long ****)local_2e0;
                local_120 = local_120 + 1;
                uVar28 = (ulong)uVar13;
                uVar21 = (ulong)local_120;
              } while (uVar13 < uVar40);
            }
            if ((local_1e8 == 0) || (*(uint *)(local_1f0 + 1) <= *(uint *)((long)local_1f0 + 0xc)))
            {
              if ((int)uVar21 != 0) {
                cVar6 = *(uint *)(local_128 + 1) <= *(uint *)((long)local_128 + 0xc);
              }
LAB_008bbe50:
              if (cVar6 == '\0') {
                ppppplVar19 = local_1f0 + (ulong)local_1e8 * 2;
                iVar15 = *(int *)((long)ppppplVar19 + -4);
                if (iVar15 == 0) goto LAB_008bc0a0;
                if (((local_1e8 != 0) &&
                    (*(uint *)((long)local_1f0 + 0xc) < *(uint *)(local_1f0 + 1))) ||
                   (iVar3 = *(int *)((long)local_1f8 + 0x88), iVar3 == 0)) goto LAB_008bbc58;
LAB_008bc090:
                FUN_00ff1fa0(&local_1f0,iVar3);
                goto LAB_008bbc60;
              }
              bVar1 = false;
              if ((long ******)local_128 != &local_118) {
                free(local_128);
                goto LAB_008bbc9c;
              }
            }
            else {
              ppppplVar19 = local_1f0 + (ulong)local_1e8 * 2;
              iVar15 = *(int *)((long)ppppplVar19 + -4);
              if (iVar15 == *(int *)((long)local_128 + uVar21 * 0x10 + -4)) {
                cVar6 = ppppplVar19[-2] == local_128[uVar21 * 2 + -2];
                goto LAB_008bbe50;
              }
              if (iVar15 == 0) {
LAB_008bc0a0:
                iVar3 = *(int *)((long)local_1f8 + 0x88);
                goto LAB_008bc090;
              }
LAB_008bbc58:
              *(int *)((long)ppppplVar19 + -4) = iVar15 + -1;
LAB_008bbc60:
              bVar1 = (long)local_1f0[(ulong)local_1e8 * 2 + -2]
                            [(ulong)*(uint *)((long)local_1f0 + (ulong)local_1e8 * 0x10 + -4) * 2 +
                             1] <= local_310;
              if ((long ******)local_128 != &local_118) {
                free(local_128);
              }
LAB_008bbc9c:
              if (bVar1) goto LAB_008bc2bc;
            }
            lVar39 = local_310;
            lVar38 = uVar27 + local_310;
            if (local_18 == 0) {
              if (local_14 == 8) {
                local_128 = (long *****)&local_118;
                uVar11 = 0;
                uStack_11c = 4;
                if (((((long)pppplStack_98 <= local_310) &&
                     (uVar11 = 1, (long)appplStack_88[0] <= local_310)) &&
                    ((uVar11 = 2, (long)appplStack_78[0] <= local_310 &&
                     ((uVar11 = 3, (long)appplStack_68[0] <= local_310 &&
                      (uVar11 = 4, (long)ppplStack_58 <= local_310)))))) &&
                   ((uVar11 = 5, (long)appplStack_48[0] <= local_310 &&
                    ((uVar11 = 6, (long)appplStack_38[0] <= local_310 &&
                     (uVar11 = 8, local_310 < (long)appplStack_28[0])))))) {
                  uVar11 = 7;
                }
                local_120 = 1;
                local_2e0 = (long *****)CONCAT44(uVar11,8);
                local_110 = local_2e0;
                local_2e8 = (long *****)local_a0;
                local_130 = (long *****)local_a0;
                local_118 = (long *****)local_a0;
                goto LAB_008bbef4;
              }
              if (local_14 == 0) {
                uVar40 = 0;
              }
              else {
                uVar40 = 0;
                if ((long)pppplStack_98 <= local_310) {
                  if (local_14 == 1) {
LAB_008bc13c:
                    uVar40 = local_14;
                  }
                  else {
                    uVar40 = 1;
                    if ((long)appplStack_88[0] <= local_310) {
                      if (local_14 == 2) goto LAB_008bc13c;
                      uVar40 = 2;
                      if ((long)appplStack_78[0] <= local_310) {
                        if (local_14 == 3) goto LAB_008bc13c;
                        uVar40 = 3;
                        if ((long)appplStack_68[0] <= local_310) {
                          if (local_14 == 4) goto LAB_008bc13c;
                          uVar40 = 4;
                          if ((long)ppplStack_58 <= local_310) {
                            if (local_14 == 5) goto LAB_008bc13c;
                            uVar40 = 5;
                            if ((long)appplStack_48[0] <= local_310) {
                              if (local_14 == 6) goto LAB_008bc13c;
                              uVar40 = 6;
                              if ((long)appplStack_38[0] <= local_310) {
                                uVar40 = 7;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              local_130 = (long *****)CONCAT44(local_130._4_4_,uVar40);
              local_14 = FUN_00877cdc(local_a0,&local_130,local_14,local_310,lVar38,0);
            }
            else {
              local_130 = (long *****)local_a0;
              local_128 = (long *****)&local_118;
              local_120 = 0;
              uStack_11c = 4;
              uVar40 = local_14;
              if (local_14 != 0) {
                if (local_310 < (long)ppplStack_58) {
                  uVar40 = 0;
                }
                else {
                  uVar13 = 0;
                  ppplVar29 = (long ***)(appplStack_78 + 5);
                  do {
                    uVar13 = uVar13 + 1;
                    if (uVar13 == local_14) goto LAB_008bbec4;
                    pplVar31 = *ppplVar29;
                    ppplVar29 = ppplVar29 + 1;
                  } while ((long)pplVar31 <= local_310);
                  uVar40 = uVar13;
                }
              }
LAB_008bbec4:
              FUN_0087a470(&local_130,uVar40);
              if ((local_120 != 0) && (*(uint *)((long)local_128 + 0xc) < *(uint *)(local_128 + 1)))
              {
                FUN_0087a99c(&local_130,lVar39);
              }
LAB_008bbef4:
              ppppplVar19 = local_130;
              if (*(int *)(local_130 + 0x11) == 0) {
                uVar40 = FUN_00877cdc(local_130,
                                      (undefined1 *)((long)local_128 + (ulong)local_120 * 0x10 + -4)
                                      ,*(undefined4 *)((long)local_130 + 0x8c),lVar39,lVar38,0);
                if (8 < uVar40) {
                  uVar35 = FUN_0087a1b8(ppppplVar19,
                                        *(undefined4 *)
                                         ((long)local_128 + (ulong)local_120 * 0x10 + -4));
                  FUN_00ff1da0(&local_128,ppppplVar19 + 1,*(undefined4 *)((long)ppppplVar19 + 0x8c),
                               uVar35);
                  goto LAB_008bc170;
                }
                *(uint *)((long)ppppplVar19 + 0x8c) = uVar40;
                *(uint *)(local_128 + 1) = uVar40;
              }
              else {
LAB_008bc170:
                FUN_008b91a8(&local_130,lVar39,lVar38,0);
              }
              if ((long ******)local_128 != &local_118) {
                free(local_128);
              }
            }
            if (local_23c <= local_240) {
              FUN_00ffe354(&local_248,auStack_238,0,8);
            }
            lVar38 = local_318;
            *(long *)(local_248 + (ulong)local_240 * 8) = local_318;
            local_240 = local_240 + 1;
            if ((long ******)local_1f0 != &local_1e0) {
              free(local_1f0);
            }
            lVar39 = **(long **)(lVar38 + 0x20);
            if (*(short *)(lVar39 + 0x18) != 0xcb) break;
            local_318 = lVar39;
            if ((((*(long *)(lVar39 + 0x30) == 0) ||
                 (*(long *)(*(long *)(lVar39 + 0x30) + 0x20) != 0)) ||
                ((*(byte *)(lVar39 + 0x1a) >> 3 & 1) != 0)) ||
               ((*(ushort *)(lVar39 + 0x1a) >> 7 & 7) != 0)) break;
          }
        }
      }
      uVar27 = (ulong)local_240;
      if (local_240 == 0) goto LAB_008bb0dc;
      local_2e8 = (long *****)**(undefined8 **)(lVar38 + 0x20);
      local_2e0 = (long *****)(*(undefined8 **)(lVar38 + 0x20))[1];
      local_128 = (long *****)&DAT_800000000;
      local_130 = (long *****)&local_120;
      do {
        uVar40 = (int)uVar27 - 1;
        uVar27 = (ulong)uVar40;
        lVar39 = *(long *)(local_248 + uVar27 * 8);
        auVar44 = FUN_00876f84(param_1,lVar39,local_2e8,local_2e0);
        lVar42 = *(long *)(lVar39 + 0x20);
        ppppplVar19 = (long *****)
                      FUN_007dc460(*param_1,lVar39,auVar44._0_8_,auVar44._8_8_,
                                   *(undefined8 *)(lVar42 + 0x28),*(undefined8 *)(lVar42 + 0x30),
                                   *(undefined8 *)(lVar42 + 0x50),*(undefined8 *)(lVar42 + 0x58),
                                   *(undefined8 *)(lVar42 + 0x78),*(undefined8 *)(lVar42 + 0x80));
        local_1f0 = (long *****)((ulong)local_1f0 & 0xffffffff00000000);
        local_1f8 = (undefined1  [8])ppppplVar19;
        if (local_128._4_4_ <= (uint)local_128) {
          FUN_00ffe354(&local_130,&local_120,0,0x10);
        }
        local_130[(ulong)(uint)local_128 * 2] = (long ****)local_1f8;
        (local_130 + (ulong)(uint)local_128 * 2)[1] = (long ****)local_1f0;
        local_128 = (long *****)CONCAT44(local_128._4_4_,(uint)local_128 + 1);
        *(long ******)(local_248 + uVar27 * 8) = ppppplVar19;
      } while (uVar40 != 0);
      auVar44 = FUN_00876f84(param_1,param_2,local_2e8,local_2e0);
      local_278 = 0;
      local_270 = local_270 & 0xffffffff00000000;
      if ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0) {
        local_1f8 = *(undefined1 (*) [8])(param_2 + 0x40);
        lVar42 = *param_1;
        FUN_00620e6c(local_1f8);
        lVar39 = *(long *)(param_2 + 0x20);
        local_1f0 = (long *****)CONCAT44(local_1f0._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar45 = FUN_007d805c(lVar42,auVar44._0_8_,auVar44._8_8_,local_1f8,
                               *(undefined8 *)(lVar39 + 0x28),*(undefined8 *)(lVar39 + 0x30),
                               *(undefined8 *)(lVar39 + 0x50),*(undefined8 *)(lVar39 + 0x58),
                               *(undefined8 *)(param_2 + 0x60));
        local_278 = auVar45._0_8_;
        local_270 = CONCAT44(local_270._4_4_,auVar45._8_4_);
      }
      else {
        local_1f8 = *(undefined1 (*) [8])(param_2 + 0x40);
        lVar42 = *param_1;
        FUN_00620e6c(local_1f8);
        lVar39 = *(long *)(param_2 + 0x20);
        local_1f0 = (long *****)CONCAT44(local_1f0._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar45 = FUN_007d8740(lVar42,auVar44._0_8_,auVar44._8_8_,local_1f8,
                               *(undefined8 *)(lVar39 + 0x28),*(undefined8 *)(lVar39 + 0x30),
                               *(undefined8 *)(lVar39 + 0x50),*(undefined8 *)(lVar39 + 0x58),
                               *(undefined1 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                               *(undefined8 *)(param_2 + 0x60));
        local_278 = auVar45._0_8_;
        local_270 = CONCAT44(local_270._4_4_,auVar45._8_4_);
      }
      if (local_1f8 != (undefined1  [8])0x0) {
        FUN_00ef1b74(local_1f8);
      }
      FUN_00623230(&local_130,&local_278);
      uVar27 = (ulong)local_128 & 0xffffffff;
      lVar39 = (long)(uVar27 * 0x10) >> 6;
      ppppplVar33 = local_130 + uVar27 * 2;
      ppppplVar19 = local_130;
      if (lVar39 != 0) {
        do {
          if ((local_2e8 == (long *****)*(*ppppplVar19)[4]) &&
             (*(int *)((*ppppplVar19)[4] + 1) == (int)local_2e0)) goto LAB_008bb48c;
          if ((local_2e8 == (long *****)*ppppplVar19[2][4]) &&
             (*(int *)(ppppplVar19[2][4] + 1) == (int)local_2e0)) {
            ppppplVar19 = ppppplVar19 + 2;
            goto LAB_008bb48c;
          }
          if ((local_2e8 == (long *****)*ppppplVar19[4][4]) &&
             ((int)local_2e0 == *(int *)(ppppplVar19[4][4] + 1))) {
            ppppplVar19 = ppppplVar19 + 4;
            goto LAB_008bb48c;
          }
          if ((local_2e8 == (long *****)*ppppplVar19[6][4]) &&
             ((int)local_2e0 == *(int *)(ppppplVar19[6][4] + 1))) {
            ppppplVar19 = ppppplVar19 + 6;
            goto LAB_008bb48c;
          }
          lVar39 = lVar39 + -1;
          ppppplVar19 = ppppplVar19 + 8;
        } while (lVar39 != 0);
      }
      lVar39 = (long)ppppplVar33 - (long)ppppplVar19 >> 4;
      if (lVar39 == 2) goto LAB_008bc674;
      if (lVar39 == 3) {
        if ((long *****)*(*ppppplVar19)[4] == local_2e8) {
          if (*(int *)((*ppppplVar19)[4] + 1) != (int)local_2e0) {
            ppppplVar19 = ppppplVar19 + 2;
            goto LAB_008bc674;
          }
        }
        else {
          ppppplVar19 = ppppplVar19 + 2;
LAB_008bc674:
          if ((long *****)*(*ppppplVar19)[4] == local_2e8) {
            if (*(int *)((*ppppplVar19)[4] + 1) == (int)local_2e0) goto LAB_008bb48c;
            ppppplVar19 = ppppplVar19 + 2;
          }
          else {
            ppppplVar19 = ppppplVar19 + 2;
          }
LAB_008bb73c:
          if (((long *****)*(*ppppplVar19)[4] != local_2e8) ||
             (*(int *)((*ppppplVar19)[4] + 1) != (int)local_2e0)) goto LAB_008bb760;
        }
LAB_008bb48c:
        if (ppppplVar33 == ppppplVar19) goto LAB_008bb760;
      }
      else {
        if (lVar39 == 1) goto LAB_008bb73c;
LAB_008bb760:
        if (local_130 == ppppplVar33) {
          FUN_00623230(&local_130,&local_2e8);
        }
        else {
          if (local_128._4_4_ <= (uint)local_128) {
            FUN_00ffe354(&local_130,&local_120,0);
            uVar27 = (ulong)local_128 & 0xffffffff;
          }
          ppppplVar19 = local_130 + uVar27 * 2;
          if (ppppplVar19 != (long *****)0x0) {
            *ppppplVar19 = ppppplVar19[-2];
            ppppplVar19[1] = ppppplVar19[-1];
            uVar27 = (ulong)local_128 & 0xffffffff;
          }
          lVar39 = (long)(local_130 + uVar27 * 2 + -2) - (long)local_130;
          ppppplVar19 = local_130 + uVar27 * 2;
          ppppplVar33 = local_130 + uVar27 * 2 + -2;
          if (0xf < lVar39) {
            do {
              ppppplVar20 = ppppplVar19 + -2;
              *ppppplVar20 = ppppplVar33[-2];
              *(undefined4 *)(ppppplVar19 + -1) = *(undefined4 *)(ppppplVar33 + -1);
              ppppplVar19 = ppppplVar20;
              ppppplVar33 = ppppplVar33 + -2;
            } while (ppppplVar20 != (long *****)((long)(local_130 + uVar27 * 2) - lVar39));
          }
          ppppplVar19 = (long *****)&local_2e8;
          lVar39 = ((ulong)local_128 & 0xffffffff) + 1;
          local_128 = (long *****)CONCAT44(local_128._4_4_,(int)lVar39);
          if (local_130 <= ppppplVar19) {
            if (ppppplVar19 < (long *****)((long)local_130 + (lVar39 * 0x10 & 0xffffffff0U))) {
              ppppplVar19 = local_2d8;
            }
          }
          *local_130 = *ppppplVar19;
          *(undefined4 *)(local_130 + 1) = *(undefined4 *)(ppppplVar19 + 1);
        }
      }
      local_1f8 = *(undefined1 (*) [8])(lVar38 + 0x40);
      lVar39 = *param_1;
      FUN_00620e6c(local_1f8);
      local_1f0 = (long *****)CONCAT44(local_1f0._4_4_,*(undefined4 *)(lVar38 + 0x3c));
      auVar44 = FUN_007ec3a8(lVar39,local_1f8,&local_130);
      lVar39 = auVar44._0_8_;
      if (local_1f8 != (undefined1  [8])0x0) {
        FUN_00ef1b74(local_1f8);
      }
      _local_1f8 = auVar44;
      FUN_0089269c(param_1,param_2,local_1f8,1);
      FUN_0087c148(param_1,lVar38);
      uVar40 = (uint)*(ushort *)(lVar39 + 0x38);
      if (*(ushort *)(lVar39 + 0x38) != 0) {
        do {
          uVar40 = uVar40 - 1;
          FUN_0087c148(param_1,*(undefined8 *)(*(long *)(lVar39 + 0x20) + (ulong)uVar40 * 0x28));
        } while (uVar40 != 0);
      }
      FUN_0087c148(param_1,lVar39);
      if (local_130 != (long *****)&local_120) {
        free(local_130);
      }
      bVar1 = true;
    }
    FUN_0087a6e4(local_a0);
    local_1a0 = 0;
    puVar18 = local_188 + local_180;
    for (puVar34 = local_188; puVar34 != puVar18; puVar34 = puVar34 + 1) {
      free((void *)*puVar34);
    }
    puVar18 = local_158 + (ulong)local_150 * 2;
    for (puVar34 = local_158; puVar34 != puVar18; puVar34 = puVar34 + 2) {
      free((void *)*puVar34);
    }
    if (local_158 != &local_148) {
      free(local_158);
    }
    if (local_188 != auStack_178) {
      free(local_188);
    }
    if (local_248 != auStack_238) {
      free(local_248);
    }
    if (!bVar1) {
      auVar44 = FUN_00876f84(param_1,param_2,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1]);
      lVar38 = auVar44._0_8_;
      plVar17 = *(long **)(param_2 + 0x20);
      if ((*plVar17 == lVar38) && ((int)plVar17[1] == auVar44._8_4_)) goto LAB_008ba460;
      local_130 = *(long ******)(param_2 + 0x40);
      FUN_00620e6c(&local_130);
      local_128 = (long *****)CONCAT44(local_128._4_4_,*(undefined4 *)(param_2 + 0x3c));
      if ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0) {
        lVar24 = *(long *)(param_2 + 0x20);
        FUN_007d805c(*param_1,lVar38,auVar44._8_8_,&local_130,*(undefined8 *)(lVar24 + 0x28),
                     *(undefined8 *)(lVar24 + 0x30),*(undefined8 *)(lVar24 + 0x50),
                     *(undefined8 *)(lVar24 + 0x58),*(undefined8 *)(param_2 + 0x60));
      }
      else {
        lVar24 = *(long *)(param_2 + 0x20);
        FUN_007d8740(*param_1,lVar38,auVar44._8_8_,&local_130,*(undefined8 *)(lVar24 + 0x28),
                     *(undefined8 *)(lVar24 + 0x30),*(undefined8 *)(lVar24 + 0x50),
                     *(undefined8 *)(lVar24 + 0x58),*(undefined1 *)(param_2 + 0x50),
                     *(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60));
      }
      auVar44 = FUN_007e3d8c(*param_1,2,&local_130,1,0,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1]);
      FUN_0087c148(param_1,auVar44._0_8_);
      _local_a0 = auVar44;
      FUN_0089269c(param_1,param_2,local_a0,0);
      if (local_130 != (long *****)0x0) {
        FUN_00ef1b74(&local_130);
      }
    }
    goto LAB_008ba0a8;
  }
LAB_008ba470:
  lVar38 = local_2f8;
  auVar44._8_8_ = pppplStack_98;
  auVar44._0_8_ = local_a0;
  if (((*(byte *)(param_2 + 0x1b) >> 2 & 1) != 0) &&
     (_local_a0 = auVar44, (*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) {
    lVar39 = (local_2f0 & 0xffffffff) * 0x10;
    pppplStack_98 = *(long *****)(*(long *)(local_2f8 + 0x28) + lVar39 + 8);
    local_a0[0] = *(undefined1 *)(*(long *)(local_2f8 + 0x28) + lVar39);
    cVar6 = FUN_007c5468(local_a0);
    auVar5._8_8_ = pppplStack_98;
    auVar5._0_8_ = local_a0;
    if ((cVar6 == '\0') ||
       (((*(short *)(lVar38 + 0x18) == 10 || (*(short *)(lVar38 + 0x18) == 0x21)) &&
        (_local_a0 = auVar5, (*(byte *)(lVar38 + 0x1a) >> 3 & 1) != 0)))) goto LAB_008ba050;
    lVar38 = *param_1;
    uVar11 = FUN_0071b450(&local_2f8);
    local_128 = *(long ******)(param_2 + 0x58);
    local_130 = (long *****)CONCAT71(local_130._1_7_,*(undefined1 *)(param_2 + 0x50));
    _local_a0 = FUN_0062f260(&local_130);
    if (local_a0[0] == '\0') {
      uVar12 = FUN_00b44b5c(local_a0);
    }
    else {
      uVar12 = FUN_005c814c(local_a0);
    }
    FUN_007c4284(local_a0,uVar11,uVar12);
    auVar44 = FUN_007e5bec(lVar38,local_2f8,local_2f0,local_a0);
    if ((0x40 < (uint)pppplStack_98) && (local_a0 != (undefined1  [8])0x0)) {
      operator_delete__((void *)local_a0);
    }
    FUN_0087c148(param_1,local_2f8);
    if (auVar44._0_8_ == 0) {
      uVar11 = FUN_0071b450(&local_2f8);
      local_128 = *(long ******)(param_2 + 0x58);
      local_130 = (long *****)CONCAT71(local_130._1_7_,*(undefined1 *)(param_2 + 0x50));
      auVar44 = FUN_0062f260(&local_130);
      _local_a0 = auVar44;
      uVar12 = FUN_0062f470(local_a0);
      FUN_007c4284(local_a0,uVar11,uVar12);
      cVar6 = FUN_008a4cd4(param_1,local_2f8,local_2f0,local_a0);
      if ((0x40 < (uint)pppplStack_98) && (local_a0 != (undefined1  [8])0x0)) {
        operator_delete__((void *)local_a0);
      }
      if (cVar6 != '\0') {
        if (*(short *)(param_2 + 0x18) != 0) {
          FUN_0087c148(param_1,param_2);
        }
        goto LAB_008ba0a8;
      }
      goto LAB_008ba04c;
    }
    local_a0 = *(undefined1 (*) [8])(param_2 + 0x40);
    lVar38 = *param_1;
    FUN_00620e6c(local_a0);
    uVar35 = *(undefined8 *)(param_2 + 0x58);
    uVar46 = *(undefined1 *)(param_2 + 0x50);
    uVar36 = *(undefined8 *)(param_2 + 0x60);
    uVar37 = uVar37 & 0xffffffff00000000 | (ulong)uVar2;
    pppplStack_98 = (long ****)CONCAT44(pppplStack_98._4_4_,*(undefined4 *)(param_2 + 0x3c));
LAB_008ba5d0:
    auVar44 = FUN_007d8740(lVar38,local_308,local_300,local_a0,auVar44._0_8_,auVar44._8_8_,lVar24,
                           uVar37,uVar46,uVar35,uVar36);
    lVar38 = auVar44._0_8_;
    unaff_x20 = auVar44._8_8_;
    if (local_a0 != (undefined1  [8])0x0) {
      FUN_00ef1b74(local_a0);
    }
    goto LAB_008ba1d8;
  }
LAB_008ba04c:
  lVar38 = local_2f8;
LAB_008ba050:
  if (*(short *)(lVar38 + 0x18) == 0xca) {
    if ((lVar24 != *(long *)(*(long *)(lVar38 + 0x20) + 0x28)) ||
       (uVar2 != *(uint *)(*(long *)(lVar38 + 0x20) + 0x30))) goto LAB_008ba05c;
    if (*(char *)(param_2 + 0x50) != *(char *)(lVar38 + 0x50)) goto LAB_008ba05c;
    if ((*(char *)(param_2 + 0x50) != '\0') ||
       (*(long *)(lVar38 + 0x58) == *(long *)(param_2 + 0x58))) {
      if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0) {
        bVar8 = *(byte *)(param_2 + 0x1a);
        if ((bVar8 >> 3 & 1) == 0) {
          cVar6 = FUN_007ddc3c(&local_308,lVar38,1,2);
          lVar38 = local_2f8;
          if (cVar6 != '\0') goto LAB_008ba1d0;
          goto LAB_008ba05c;
        }
        if (*(short *)(local_308 + 0x18) != 0xcb) goto LAB_008ba06c;
        goto LAB_008baa68;
      }
      goto LAB_008ba06c;
    }
    if (*(short *)(local_308 + 0x18) == 0xcb) goto LAB_008baa58;
  }
  else {
LAB_008ba05c:
    if (*(short *)(local_308 + 0x18) == 0xcb) {
LAB_008baa58:
      if ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0) {
        bVar8 = *(byte *)(param_2 + 0x1a);
LAB_008baa68:
        if (((((bVar8 >> 3 & 1) == 0) && ((*(ushort *)(local_308 + 0x1a) >> 7 & 7) == 0)) &&
            ((*(byte *)(local_308 + 0x1a) >> 3 & 1) == 0)) &&
           ((puVar18 = *(undefined8 **)(local_308 + 0x20), lVar24 == puVar18[10] &&
            (uVar2 == *(uint *)(puVar18 + 0xb))))) {
          if ((*(char *)(param_2 + 0x50) == *(char *)(local_308 + 0x50)) &&
             ((*(char *)(param_2 + 0x50) != '\0' ||
              (*(long *)(param_2 + 0x58) == *(long *)(local_308 + 0x58))))) {
            if ((puVar18[5] == lVar38) && (*(int *)(puVar18 + 6) == (int)local_2f0))
            goto LAB_008ba1d0;
            if ((((*(int *)((long)param_1 + 0x14) != 0) && (*(long *)(local_308 + 0x30) != 0)) &&
                (*(long *)(*(long *)(local_308 + 0x30) + 0x20) == 0)) &&
               (*(short *)(lVar24 + 0x18) != 0x31)) {
              local_130 = (long *****)*puVar18;
              local_128 = (long *****)puVar18[1];
              lVar38 = 0;
              FUN_0089269c(param_1,local_308,&local_130,1);
              unaff_x20 = unaff_x20 & 0xffffffff00000000;
              goto LAB_008ba1d8;
            }
          }
        }
      }
    }
LAB_008ba06c:
    if (((*(short *)(lVar38 + 0x18) == 0xa8) || (*(short *)(lVar38 + 0x18) == 0x9f)) &&
       ((*(long *)(lVar38 + 0x30) != 0 &&
        ((*(long *)(*(long *)(lVar38 + 0x30) + 0x20) == 0 &&
         ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)))))) {
      bVar8 = *(byte *)(*(long *)(**(long **)(lVar38 + 0x20) + 0x28) +
                       (ulong)*(uint *)(*(long **)(lVar38 + 0x20) + 1) * 0x10);
      if ((bVar8 != 0) &&
         (((*(long *)(param_1[1] + ((long)(int)(uint)bVar8 + 0xe) * 8) != 0 &&
           (*(byte *)(param_2 + 0x50) != 0)) &&
          (*(char *)(param_1[1] + (ulong)bVar8 * 0x7c + (ulong)*(byte *)(param_2 + 0x50) + 0x10774)
           == '\0')))) {
        local_a0 = *(undefined1 (*) [8])(param_2 + 0x40);
        lVar38 = *param_1;
        uVar37 = uVar37 & 0xffffffff00000000 | (ulong)uVar2;
        FUN_00620e6c(local_a0);
        pppplStack_98 = (long ****)CONCAT44(pppplStack_98._4_4_,*(undefined4 *)(param_2 + 0x3c));
        uVar35 = *(undefined8 *)(param_2 + 0x58);
        uVar46 = *(undefined1 *)(param_2 + 0x50);
        uVar36 = *(undefined8 *)(param_2 + 0x60);
        auVar44 = **(undefined1 (**) [16])(local_2f8 + 0x20);
        goto LAB_008ba5d0;
      }
    }
  }
  if ((*(char *)((long)param_1 + 0x19) == '\0') ||
     (*(code **)(*(long *)param_1[1] + 0x90) == (code *)&LAB_0062af74)) {
LAB_008ba088:
    do {
      cVar6 = FUN_008b3668(param_1,param_2);
      if (cVar6 == '\0') goto LAB_008bb03c;
    } while (*(short *)(param_2 + 0x18) == 0xcb);
  }
  else {
    cVar6 = (**(code **)(*(long *)param_1[1] + 0x90))();
    if (cVar6 != '\0') goto LAB_008ba088;
LAB_008bb03c:
    if ((int)param_1[2] < 3) {
LAB_008bb048:
      sVar22 = *(short *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x18);
      if ((sVar22 == 0xb) || (sVar22 == 0x22)) {
        auVar44 = FUN_00869330(param_1,param_2);
        if (auVar44._0_8_ == 0) goto LAB_008bb064;
      }
      else {
LAB_008bb064:
        auVar44 = FUN_00872258(param_1,param_2);
        if (auVar44._0_8_ == 0) {
          auVar44 = FUN_00215f48(param_1,param_2);
        }
      }
      lVar38 = auVar44._0_8_;
      unaff_x20 = auVar44._8_8_;
      goto LAB_008ba1d8;
    }
    cVar6 = FUN_0088d2b8(param_1,param_2);
    if (cVar6 == '\0') {
      if (2 < (int)param_1[2]) {
        cVar6 = FUN_0087d79c(param_1,param_2);
        if (cVar6 != '\0') goto LAB_008ba0a8;
      }
      goto LAB_008bb048;
    }
  }
LAB_008ba0a8:
  unaff_x20 = unaff_x20 & 0xffffffff00000000;
  lVar38 = param_2;
LAB_008ba1d8:
  auVar43._8_8_ = unaff_x20;
  auVar43._0_8_ = lVar38;
  return auVar43;
}

