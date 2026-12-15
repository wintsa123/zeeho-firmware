// 功能：功能未能确认；可见对 memmove、erase 的调用。
// rea decompile_all
// name: FUN_00b3d270
// address: 0xb3d270
// body: available
// range: 0xb3d270-0xb3f363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00b3d270(long param_1,long *param_2,undefined8 *param_3,uint param_4,ulong param_5,
                 undefined4 param_6,char param_7)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  bool bVar7;
  uint *puVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  bool bVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  undefined4 *puVar23;
  long *plVar24;
  ulong *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  ulong uVar28;
  undefined8 *puVar29;
  uint *puVar30;
  long lVar31;
  uint *puVar32;
  ulong uVar33;
  ulong uVar34;
  size_t __n;
  undefined8 *puVar35;
  uint *puVar36;
  short *psVar37;
  long lVar38;
  ulong uVar39;
  code *pcVar40;
  long lVar41;
  undefined8 uVar42;
  char *pcVar43;
  uint uVar44;
  char cVar45;
  undefined8 uVar46;
  uint *puVar47;
  long lVar48;
  uint *local_1f0;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined1 local_179;
  uint local_178;
  undefined1 auStack_174 [4];
  uint *local_170;
  uint *local_168;
  uint *local_160;
  uint *local_158;
  uint *local_150;
  uint *local_148;
  uint *local_140;
  uint *local_138;
  int local_130;
  undefined4 local_12c;
  uint local_128 [2];
  uint *local_120;
  uint local_118;
  undefined4 local_114;
  uint local_110 [4];
  undefined4 local_100 [2];
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  long local_e0;
  uint *local_d8;
  uint local_d0;
  undefined4 local_cc;
  uint local_c8 [4];
  undefined4 local_b8 [2];
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  long local_98;
  uint *local_90;
  uint local_88;
  undefined4 local_84;
  uint local_80 [2];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  local_78 [8];
  undefined4 local_70 [2];
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  long local_50;
  uint *local_48;
  uint local_40;
  undefined4 local_3c;
  uint local_38 [4];
  undefined4 local_28 [2];
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0xb0) == 0) {
    return '\0';
  }
  lVar41 = *param_2;
  lVar38 = (ulong)param_4 * 0x20;
  lVar31 = (param_5 & 0xffffffff) * 0x20;
  iVar2 = *(int *)(*(long *)(lVar41 + 0x28) + lVar31 + 4);
  uVar44 = *(uint *)(*(long *)(lVar41 + 0x28) + lVar38 + 4);
  cVar10 = FUN_00b3a8fc(lVar41,uVar44,*(undefined8 *)(param_1 + 0x90),
                        *(undefined8 *)(param_1 + 0xa0),1);
  if (iVar2 < 0) {
    FUN_00b3bc80(param_1,iVar2);
  }
  lVar21 = *(long *)(lVar41 + 0x18);
  local_178 = param_4;
  if (((uint)*(undefined8 *)(lVar21 + 8) >> 0x16 & 1) != 0) {
    uVar6 = *(ushort *)(lVar21 + 2);
    bVar5 = *(byte *)(lVar21 + 4);
    uVar22 = (ulong)bVar5;
    uVar16 = *(undefined4 *)(*(long *)(lVar41 + 0x28) + lVar31 + 4);
    uVar15 = *(uint *)(*(long *)(lVar41 + 0x28) + lVar38 + 4);
    local_d8 = (uint *)CONCAT44(local_d8._4_4_,(uint)bVar5);
    if (bVar5 < uVar6) {
      bVar9 = false;
      cVar12 = cVar10;
      do {
        if (((uint)uVar22 == local_178) ||
           (*(char *)(*(long *)(lVar41 + 0x28) + uVar22 * 0x20) != '\0')) {
LAB_00b3d3bc:
          uVar3 = (int)uVar22 + 1;
          local_d8 = (uint *)CONCAT44(local_d8._4_4_,uVar3);
        }
        else {
          cVar11 = (**(code **)(**(long **)(param_1 + 0x78) + 0xc0))
                             (*(long **)(param_1 + 0x78),lVar41,&local_178,&local_d8);
          if (cVar11 == '\0') goto LAB_00b3d76c;
          lVar48 = *(long *)(param_1 + 0x90);
          uVar46 = *(undefined8 *)(param_1 + 0xa0);
          uVar3 = *(uint *)(*(long *)(lVar41 + 0x28) + ((ulong)local_d8 & 0xffffffff) * 0x20 + 4);
          uVar22 = (ulong)uVar3;
          lVar21 = lVar41;
          while ((int)uVar22 < 1) {
            cVar11 = FUN_00b3a560(lVar21,uVar22,uVar46);
            if (cVar11 == '\0') goto LAB_00b3d774;
            if ((int)uVar22 == 0) {
              lVar21 = **(long **)(lVar48 + 0xf8);
            }
            else {
              lVar21 = *(long *)(*(long *)(lVar48 + 0x18) + (uVar22 & 0x7fffffff) * 0x10 + 8);
            }
            if ((lVar21 == 0) ||
               (((*(byte *)(lVar21 + 3) & 1) == 0 &&
                ((lVar21 = *(long *)(lVar21 + 0x18), lVar21 == 0 ||
                 ((*(byte *)(lVar21 + 3) & 1) == 0)))))) {
                    /* WARNING: Does not return */
              pcVar40 = (code *)SoftwareBreakpoint(1000,0xb3d6f8);
              (*pcVar40)();
            }
            if ((*(long *)(lVar21 + 0x18) != 0) &&
               ((*(byte *)(*(long *)(lVar21 + 0x18) + 3) & 1) != 0)) goto LAB_00b3d480;
            lVar21 = *(long *)(lVar21 + 8);
            if (**(ushort **)(lVar21 + 0x18) == 0xf) {
              uVar22 = (ulong)*(uint *)(*(long *)(lVar21 + 0x28) + 0x24);
            }
            else {
              if ((**(ushort **)(lVar21 + 0x18) & 0xfffd) != 8) goto LAB_00b3d480;
              uVar22 = (ulong)*(uint *)(*(long *)(lVar21 + 0x28) + 0x44);
            }
          }
          lVar48 = *(long *)(*(long *)(lVar48 + 0xf8) + uVar22 * 8);
          if (lVar48 != 0) {
            bVar5 = *(byte *)(lVar48 + 3);
            while ((bVar5 & 1) != 0) {
              lVar48 = *(long *)(lVar48 + 0x18);
              if (lVar48 == 0) goto LAB_00b3d46c;
              bVar5 = *(byte *)(lVar48 + 3);
            }
            do {
              lVar48 = *(long *)(lVar48 + 0x18);
              if (lVar48 == 0) goto LAB_00b3d480;
            } while ((*(byte *)(lVar48 + 3) & 1) != 0);
          }
LAB_00b3d46c:
          cVar11 = FUN_00b3a560(lVar21,uVar22,uVar46);
          if (cVar11 == '\0') {
LAB_00b3d774:
            cVar11 = '\0';
LAB_00b3d778:
            if ((*(int *)(param_1 + 0xb0) == 0) ||
               (cVar13 = FUN_00b3a560(lVar41,uVar3,*(undefined8 *)(param_1 + 0xa0)), cVar13 == '\0')
               ) goto LAB_00b3d76c;
            iVar20 = FUN_00b39dd0(uVar16,param_1 + 0x1b0);
            cVar45 = cVar11;
            if (iVar20 != 0) {
              iVar18 = FUN_00b39dd0(uVar15,param_1 + 0x198);
              iVar17 = FUN_00b39dd0(uVar3,param_1 + 0x198);
              if (iVar18 == 0) {
                bVar7 = false;
                if (iVar17 != 0) {
                  uVar46 = *(undefined8 *)(param_1 + 0x80);
LAB_00b3d998:
                  cVar11 = FUN_00b39be8(iVar17,iVar20,uVar46);
                  bVar14 = false;
                  bVar7 = false;
                  if (cVar11 != '\0') goto LAB_00b3d9b8;
                  cVar13 = iVar18 == 0;
                  if (iVar18 != 0) {
                    if (iVar17 == 0) goto LAB_00b3d850;
                    bVar7 = false;
                  }
                }
LAB_00b3d7f4:
                bVar14 = false;
LAB_00b3d7f8:
                if ((bVar14 < (iVar17 != 0)) && ((cVar13 != '\0' || (bVar7)))) goto LAB_00b3d76c;
                goto LAB_00b3d810;
              }
              uVar46 = *(undefined8 *)(param_1 + 0x80);
              cVar11 = FUN_00b39be8(iVar18,iVar20,uVar46);
              if (cVar11 == '\0') {
                if (iVar17 != 0) goto LAB_00b3d998;
              }
              else {
                if (iVar17 == 0) goto LAB_00b3d76c;
                cVar11 = FUN_00b39be8(iVar17,iVar20,uVar46);
                bVar14 = true;
                bVar7 = true;
                if (cVar11 == '\0') {
                  cVar13 = '\0';
                  goto LAB_00b3d7f4;
                }
LAB_00b3d9b8:
                if ((iVar18 != 0) && (bVar14)) {
                  bVar14 = true;
                  cVar13 = '\0';
                  bVar7 = true;
                  goto LAB_00b3d7f8;
                }
              }
LAB_00b3d850:
              bVar7 = true;
              goto LAB_00b3d48c;
            }
LAB_00b3d810:
            local_90 = (uint *)((ulong)local_90 & 0xffffffff00000000);
            cVar11 = FUN_00b39e80(param_1,uVar3,param_6);
            if (cVar11 != '\0') {
              local_48 = (uint *)((ulong)local_48 & 0xffffffff00000000);
              cVar11 = FUN_00b39e80(param_1,uVar15,param_6);
              uVar19 = DAT_013f1088;
              if (cVar11 != '\0') {
                cVar11 = FUN_00b3a464(param_1 + 0x90,param_1 + 0xb8,uVar3,uVar16,DAT_013f1088);
                if (cVar11 == '\0') {
                  cVar11 = FUN_00b3a464(param_1 + 0x90,param_1 + 0xb8,uVar15,uVar16,uVar19);
                  if ((((cVar11 == '\0') && ((uint)local_48 != 0)) && ((uint)local_90 != 0)) &&
                     ((uint)local_48 < (uint)local_90)) {
                    bVar7 = true;
                    goto LAB_00b3d48c;
                  }
                  goto LAB_00b3d76c;
                }
              }
              goto LAB_00b3d850;
            }
LAB_00b3d76c:
            uVar22 = (ulong)local_d8 & 0xffffffff;
            goto LAB_00b3d3bc;
          }
LAB_00b3d480:
          bVar7 = false;
          cVar11 = cVar12;
          cVar45 = '\x01';
          if (cVar12 != '\0') goto LAB_00b3d778;
LAB_00b3d48c:
          uVar19 = *(undefined4 *)
                    (*(long *)(lVar41 + 0x28) + ((ulong)local_d8 & 0xffffffff) * 0x20 + 4);
          lVar21 = FUN_00b2583c(*(undefined8 *)(param_1 + 0x78),lVar41,0,local_178);
          if (lVar21 == 0) goto LAB_00b3d76c;
          lVar21 = param_1 + 0x198;
          uVar15 = FUN_00b39dd0(uVar19,lVar21);
          if (uVar15 != 0) {
            local_90 = (uint *)CONCAT44(local_90._4_4_,
                                        *(undefined4 *)(*(long *)(lVar41 + 0x28) + lVar31 + 4));
            cVar12 = FUN_00670a48(lVar21,&local_90,&local_48);
            if (cVar12 == '\0') {
              puVar23 = (undefined4 *)FUN_00b3b530(lVar21,&local_90,&local_90);
              *puVar23 = (uint)local_90;
              puVar23[1] = 0;
              puVar23[1] = uVar15;
            }
            else {
              local_48[1] = uVar15;
            }
          }
          do {
            cVar12 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(0x13bb7b8,0x10);
            if (bVar9) {
              cVar12 = ExclusiveMonitorsStatus();
              DAT_013bb7b8 = DAT_013bb7b8 + 1;
            }
          } while (cVar12 != '\0');
          if (DAT_013bb7bc == '\0') {
            FUN_01002ae4(&PTR_s_twoaddressinstruction_013bb7a0);
          }
          if (!bVar7) goto LAB_00b3d8b0;
          do {
            cVar12 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(0x13bb738,0x10);
            if (bVar9) {
              cVar12 = ExclusiveMonitorsStatus();
              DAT_013bb738 = DAT_013bb738 + 1;
            }
          } while (cVar12 != '\0');
          uVar15 = uVar3;
          cVar12 = cVar45;
          if (DAT_013bb73c == '\0') {
            bVar9 = true;
            FUN_01002ae4(&PTR_s_twoaddressinstruction_013bb720);
            goto LAB_00b3d76c;
          }
          uVar3 = (int)local_d8 + 1;
          bVar9 = true;
          local_d8 = (uint *)CONCAT44(local_d8._4_4_,uVar3);
        }
        if (uVar6 <= uVar3) goto LAB_00b3d548;
        uVar22 = (ulong)uVar3;
      } while( true );
    }
  }
LAB_00b3d55c:
  if (param_7 != '\0') {
    return '\0';
  }
  if ((DAT_013f0fd0 != '\0') &&
     ((*(long *)(param_1 + 0x98) != 0 || (*(long *)(param_1 + 0xa0) != 0)))) {
    uVar15 = *(uint *)(param_1 + 0xd0);
    puVar32 = (uint *)*param_2;
    lVar38 = *(long *)(param_1 + 0xc0);
    if (uVar15 != 0) {
      uVar22 = (ulong)(uVar15 - 1 & ((uint)((ulong)puVar32 >> 4) & 0xfffffff ^ (uint)puVar32 >> 9));
      lVar31 = uVar22 * 0x10;
      if (puVar32 == *(uint **)(lVar38 + lVar31)) {
LAB_00b3dce4:
        local_1c0 = (undefined8 *)(lVar38 + lVar31);
        if (local_1c0 != (undefined8 *)(lVar38 + (ulong)uVar15 * 0x10)) {
          lVar38 = *(long *)(param_1 + 0xa0);
          if (lVar38 == 0) {
            uVar46 = FUN_00a18ce8(*(long *)(param_1 + 0x98),uVar44);
            puVar47 = (uint *)FUN_00a15400(uVar46,*(undefined8 *)(param_1 + 0xb8));
          }
          else {
            uVar3 = *(uint *)(lVar38 + 0x120);
            uVar15 = uVar44 & 0x7fffffff;
            if ((uVar3 <= uVar15) ||
               (plVar24 = *(long **)(*(long *)(lVar38 + 0x118) + (ulong)uVar15 * 8),
               plVar24 == (long *)0x0)) {
              uVar4 = uVar15 + 1;
              if (uVar3 < uVar4) {
                uVar33 = (ulong)uVar4;
                uVar22 = (ulong)uVar3;
                if (uVar33 < uVar22) {
                  *(uint *)(lVar38 + 0x120) = uVar4;
                  lVar31 = *(long *)(lVar38 + 0x118);
                }
                else {
                  if (uVar33 <= uVar22) goto LAB_00b3dfc0;
                  if (*(uint *)(lVar38 + 0x124) < uVar33) {
                    FUN_00ffe354(lVar38 + 0x118,lVar38 + 0x128,uVar33,8);
                    uVar22 = (ulong)*(uint *)(lVar38 + 0x120);
                  }
                  lVar31 = *(long *)(lVar38 + 0x118);
                  uVar46 = *(undefined8 *)(lVar38 + 0x128);
                  puVar35 = (undefined8 *)(lVar31 + uVar22 * 8);
                  puVar29 = (undefined8 *)(lVar31 + uVar33 * 8);
                  if (puVar35 != puVar29) {
                    uVar34 = (ulong)puVar35 >> 3 & 1;
                    uVar39 = (ulong)((long)puVar29 - (long)(puVar35 + 1)) >> 3;
                    uVar33 = uVar39 + 1;
                    uVar28 = uVar33;
                    if (uVar34 < uVar33) {
                      uVar28 = uVar34;
                    }
                    if (uVar33 < 7) {
                      uVar28 = uVar33;
LAB_00b3e79c:
                      *puVar35 = uVar46;
                      puVar29 = puVar35 + 1;
                      if (uVar28 != 1) {
                        puVar35[1] = uVar46;
                        puVar29 = puVar35 + 2;
                        if (uVar28 != 2) {
                          puVar35[2] = uVar46;
                          puVar29 = puVar35 + 3;
                          if (uVar28 != 3) {
                            puVar35[3] = uVar46;
                            puVar29 = puVar35 + 4;
                            if (uVar28 != 4) {
                              puVar35[4] = uVar46;
                              puVar29 = puVar35 + 5;
                              if (uVar28 == 6) {
                                puVar35[5] = uVar46;
                                puVar29 = puVar35 + 6;
                              }
                            }
                          }
                        }
                      }
                      puVar35 = puVar29;
                      if (uVar33 != uVar28) goto LAB_00b3e7fc;
                    }
                    else {
                      if (uVar28 != 0) goto LAB_00b3e79c;
LAB_00b3e7fc:
                      uVar34 = ((uVar33 - uVar28) - 2 >> 1) + 1;
                      if (uVar39 != uVar28) {
                        uVar39 = 0;
                        puVar29 = (undefined8 *)(lVar31 + (uVar28 + uVar22) * 8);
                        do {
                          puVar29[1] = uVar46;
                          *puVar29 = uVar46;
                          uVar39 = uVar39 + 1;
                          puVar29 = puVar29 + 2;
                        } while (uVar39 < uVar34);
                        puVar35 = puVar35 + uVar34 * 2;
                        if (uVar33 - uVar28 == uVar34 * 2) goto LAB_00b3e848;
                      }
                      *puVar35 = uVar46;
                    }
LAB_00b3e848:
                    lVar31 = *(long *)(lVar38 + 0x118);
                  }
                  *(uint *)(lVar38 + 0x120) = uVar4;
                }
              }
              else {
LAB_00b3dfc0:
                lVar31 = *(long *)(lVar38 + 0x118);
              }
              uVar46 = FUN_00a016b8(uVar44);
              *(undefined8 *)(lVar31 + (ulong)uVar15 * 8) = uVar46;
              plVar24 = *(long **)(*(long *)(lVar38 + 0x118) + (ulong)uVar15 * 8);
              FUN_00a01eb0(lVar38,plVar24);
              lVar38 = *(long *)(param_1 + 0xa0);
            }
            uVar22 = *(ulong *)(*(long *)(*(long *)(lVar38 + 0x98) + 0x108) +
                                (ulong)*(uint *)(*(long *)(param_1 + 0xb8) + 0x30) * 0x10 + 8);
            uVar33 = uVar22 >> 1 & 3;
            if (uVar33 == 0) {
              uVar22 = *(ulong *)(uVar22 & 0xfffffffffffffff8) | 6;
            }
            else {
              uVar15 = (int)uVar33 - 1;
              uVar22 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1 |
                       uVar22 & 0xfffffffffffffff8;
            }
            puVar25 = (ulong *)FUN_009f8ac0(plVar24,uVar22);
            if (((puVar25 != (ulong *)(*plVar24 + (ulong)*(uint *)(plVar24 + 1) * 0x18)) &&
                ((*(uint *)((*puVar25 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar25 >> 1) & 3) <
                 (*(uint *)((uVar22 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar22 >> 1) & 3))) ||
               ((puVar25[-2] & 0xfffffffffffffff8) == 0)) goto LAB_00b3d574;
            puVar47 = *(uint **)((puVar25[-2] & 0xfffffffffffffff8) + 0x10);
          }
          if (((((puVar32 != puVar47 && puVar47 != (uint *)0x0) &&
                (**(short **)(puVar47 + 6) != 0xf)) &&
               ((**(short **)(puVar47 + 6) != 10 &&
                ((cVar12 = FUN_00a5bbc8(puVar47), cVar12 == '\0' &&
                 (cVar12 = FUN_005f5eb8(puVar47,5,1), cVar12 == '\0')))))) &&
              (cVar12 = FUN_005f5eb8(puVar47,8,1), cVar12 == '\0')) &&
             ((cVar12 = FUN_005f5eb8(puVar47,7,1), cVar12 == '\0' &&
              (cVar12 = FUN_00b39b50(puVar47,uVar44,&local_150), cVar12 == '\0')))) {
            local_158 = (uint *)CONCAT71(local_158._1_7_,1);
            cVar12 = FUN_00a5bf68(puVar32,*(undefined8 *)(param_1 + 0xa8),&local_158);
            if ((cVar12 != '\0') &&
               (uVar15 = (**(code **)(**(long **)(param_1 + 0x78) + 0x330))
                                   (*(long **)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x88),
                                    puVar32,0), uVar15 < 2)) {
              local_cc = 2;
              local_84 = 2;
              local_3c = 2;
              local_90 = local_80;
              local_d0 = 0;
              local_d8 = local_c8;
              local_48 = local_38;
              local_88 = 0;
              local_40 = 0;
              pcVar43 = *(char **)(puVar32 + 10);
              pcVar1 = pcVar43 + (ulong)puVar32[0xc] * 0x20;
              if (pcVar43 != pcVar1) {
                do {
                  if (*pcVar43 == '\0') {
                    local_120 = (uint *)CONCAT44(local_120._4_4_,*(int *)(pcVar43 + 4));
                    if (*(int *)(pcVar43 + 4) != 0) {
                      if ((pcVar43[3] & 1U) == 0) {
                        FUN_005f7ce4(&local_d8,&local_120);
                        if ((uVar44 != (uint)local_120) &&
                           ((((pcVar43[3] & 1U ^ 1) & (byte)pcVar43[3] >> 2 & 1) != 0 ||
                            ((*(long *)(param_1 + 0xa0) != 0 &&
                             (cVar11 = FUN_00b3a560(puVar32), cVar11 != '\0')))))) {
                          FUN_005f7ce4(&local_90,&local_120);
                        }
                      }
                      else {
                        FUN_005f7ce4(&local_48,&local_120);
                      }
                    }
                  }
                  pcVar43 = pcVar43 + 0x20;
                } while (pcVar1 != pcVar43);
              }
              puVar36 = puVar32;
              if ((((uint)*(undefined8 *)puVar32 >> 2 & 1) == 0) &&
                 ((*(ushort *)((long)puVar32 + 0x36) >> 3 & 1) != 0)) {
                do {
                  puVar36 = *(uint **)(puVar36 + 2);
                } while ((*(ushort *)((long)puVar36 + 0x36) >> 3 & 1) != 0);
              }
              puVar30 = *(uint **)(puVar36 + 2);
              puVar36 = (uint *)(*(long *)(param_1 + 0xb8) + 0x18);
              local_140 = puVar30;
              local_148 = puVar32;
              if (puVar30 != puVar36) {
                do {
                  if (puVar36 == local_140) {
                    psVar37 = *(short **)(local_140 + 6);
                    goto LAB_00b3eb9c;
                  }
                  while (psVar37 = *(short **)(local_140 + 6), 1 < (ushort)(*psVar37 - 0xcU)) {
LAB_00b3eb9c:
                    if (*psVar37 != 0xf) goto LAB_00b3ebac;
                    lVar38 = *(long *)(local_140 + 10);
                    cVar11 = FUN_00b39990(&local_48,*(undefined4 *)(lVar38 + 0x24),
                                          *(undefined8 *)(param_1 + 0x80));
                    if (cVar11 == '\0') goto LAB_00b3ebac;
                    local_120 = (uint *)CONCAT44(local_120._4_4_,*(undefined4 *)(lVar38 + 4));
                    FUN_005f7ce4(&local_48,&local_120);
                    FUN_005e2acc(&local_140);
                    puVar36 = (uint *)(*(long *)(param_1 + 0xb8) + 0x18);
                    if (puVar36 == local_140) goto LAB_00b3ebac;
                  }
                  if (((uint)*(undefined8 *)local_140 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)local_140 + 0x36) >> 3 & 1) != 0) {
                      local_140 = *(uint **)(local_140 + 2);
                    }
                  }
                  local_140 = *(uint **)(local_140 + 2);
                } while( true );
              }
LAB_00b3ebac:
              uVar15 = 0;
              local_138 = puVar47;
              FUN_005e2acc(&local_138);
              puVar8 = local_138;
              puVar36 = local_140;
              while (local_120 = puVar36, puVar36 != puVar8) {
                if (1 < (ushort)(**(short **)(puVar36 + 6) - 0xcU)) {
                  if (uVar15 < 0xb) {
                    uVar15 = uVar15 + 1;
                    cVar11 = FUN_00a5bbc8(puVar36);
                    if ((((cVar11 == '\0') && (cVar11 = FUN_005f5eb8(puVar36,5,1), cVar11 == '\0'))
                        && (cVar11 = FUN_005f5eb8(puVar36,8,1), cVar11 == '\0')) &&
                       (cVar11 = FUN_005f5eb8(puVar36,7,1), cVar11 == '\0')) {
                      pcVar43 = *(char **)(puVar36 + 10);
                      pcVar1 = pcVar43 + (ulong)puVar36[0xc] * 0x20;
                      for (; pcVar43 != pcVar1; pcVar43 = pcVar43 + 0x20) {
                        if ((*pcVar43 == '\0') && (uVar3 = *(uint *)(pcVar43 + 4), uVar3 != 0)) {
                          bVar5 = pcVar43[3];
                          if ((bVar5 & 1) == 0) {
                            cVar11 = FUN_00b39990(&local_48,uVar3,*(undefined8 *)(param_1 + 0x80));
                            if (cVar11 != '\0') goto LAB_00b3ec64;
                            if (((bVar5 >> 2 & 1) == 0) &&
                               ((*(long *)(param_1 + 0xa0) == 0 ||
                                (cVar11 = FUN_00b3a560(puVar36,uVar3), cVar11 == '\0')))) {
                              if (uVar44 == uVar3) goto LAB_00b3ec64;
                              uVar46 = *(undefined8 *)(param_1 + 0x80);
                            }
                            else {
                              if (uVar44 == uVar3) goto LAB_00b3f19c;
                              uVar46 = *(undefined8 *)(param_1 + 0x80);
                              cVar11 = FUN_00b39990(&local_d8,uVar3,uVar46);
                              if (cVar11 != '\0') goto LAB_00b3ec64;
                            }
                            cVar11 = FUN_00b39990(&local_90,uVar3,uVar46);
                          }
                          else {
                            uVar46 = *(undefined8 *)(param_1 + 0x80);
                            cVar11 = FUN_00b39990(&local_d8,uVar3,uVar46);
                            if (cVar11 != '\0') goto LAB_00b3ec64;
                            if ((bVar5 & bVar5 >> 2 & 1) != 0) goto LAB_00b3f19c;
                            cVar11 = FUN_00b39990(&local_48,uVar3,uVar46);
                          }
                          if (cVar11 != '\0') goto LAB_00b3ec64;
                        }
LAB_00b3f19c:
                      }
                      goto LAB_00b3efa8;
                    }
                  }
LAB_00b3ec64:
                  cVar12 = '\0';
                  goto LAB_00b3ec70;
                }
LAB_00b3efa8:
                FUN_005e2acc(&local_120);
                puVar36 = local_120;
              }
              if (*(uint **)(*(long *)(param_1 + 0xb8) + 0x20) != local_148) {
                do {
                  local_170 = local_148;
                  FUN_00b39d98(&local_170);
                  if (1 < (ushort)(**(short **)(local_170 + 6) - 0xcU)) break;
                  FUN_005e1edc(&local_148);
                } while (*(uint **)(*(long *)(param_1 + 0xb8) + 0x20) != local_148);
              }
              *param_3 = local_140;
              puVar36 = local_138;
              if (*(long *)(param_1 + 0xa0) != 0) {
                local_120 = puVar30;
                if (puVar30 != local_140) {
                  local_1f0 = local_138;
                  do {
                    puVar36 = local_120;
                    FUN_005e2acc(&local_120);
                    FUN_005df224(*(undefined8 *)(param_1 + 0xb8),local_1f0,
                                 *(undefined8 *)(param_1 + 0xb8),puVar36);
                    FUN_00a0b0bc(*(undefined8 *)(param_1 + 0xa0),puVar36,0);
                    local_1f0 = puVar36;
                  } while (local_120 != local_140);
                }
                local_168 = puVar32;
                FUN_00b3a428(&local_168);
                local_140 = local_168;
              }
              if (local_148 != local_140) {
                FUN_006483c0(*(long *)(param_1 + 0xb8) + 0x10,puVar36);
              }
              *local_1c0 = 0xfffffffffffffff0;
              *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
              *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
              if (*(long *)(param_1 + 0xa0) == 0) {
                FUN_00b3b434(*(undefined8 *)(param_1 + 0x98),uVar44,puVar47);
                FUN_00b3ad7c(*(undefined8 *)(param_1 + 0x98),uVar44,puVar32,0);
              }
              else {
                FUN_00a0b0bc(*(long *)(param_1 + 0xa0),puVar32,0);
              }
LAB_00b3ec70:
              if (local_48 != local_38) {
                free(local_48);
              }
              if (local_90 != local_80) {
                free(local_90);
              }
              if (local_d8 != local_c8) {
                free(local_d8);
              }
              if (cVar12 != '\0') {
                FUN_007a21bc(&PTR_s_twoaddressinstruction_013bb700);
                return cVar12;
              }
            }
          }
        }
      }
      else if (*(uint **)(lVar38 + lVar31) != (uint *)&DAT_fffffffffffffff8) {
        iVar20 = 1;
        do {
          uVar3 = (int)uVar22 + iVar20;
          iVar20 = iVar20 + 1;
          uVar22 = (ulong)(uVar3 & uVar15 - 1);
          lVar31 = uVar22 * 0x10;
          if (puVar32 == *(uint **)(lVar38 + lVar31)) goto LAB_00b3dce4;
        } while (*(uint **)(lVar38 + lVar31) != (uint *)&DAT_fffffffffffffff8);
      }
    }
  }
LAB_00b3d574:
  if (((uint)*(undefined8 *)(*(long *)(lVar41 + 0x18) + 8) >> 0x17 & 1) != 0) {
    bVar9 = false;
    goto LAB_00b3d900;
  }
LAB_00b3d584:
  if ((DAT_013f0fd0 != '\0') &&
     ((*(long *)(param_1 + 0x98) != 0 || (*(long *)(param_1 + 0xa0) != 0)))) {
    puVar32 = (uint *)*param_2;
    uVar15 = *(uint *)(param_1 + 0xd0);
    lVar38 = *(long *)(param_1 + 0xc0);
    if (uVar15 != 0) {
      uVar22 = (ulong)(uVar15 - 1 & ((uint)((ulong)puVar32 >> 4) & 0xfffffff ^ (uint)puVar32 >> 9));
      lVar31 = uVar22 * 0x10;
      if (puVar32 == *(uint **)(lVar38 + lVar31)) {
LAB_00b3da2c:
        local_1c8 = (undefined8 *)(lVar38 + lVar31);
        if (local_1c8 != (undefined8 *)(lVar38 + (ulong)uVar15 * 0x10)) {
          if (*(long *)(param_1 + 0xa0) == 0) {
            uVar46 = FUN_00a18ce8(*(long *)(param_1 + 0x98),uVar44);
            puVar47 = (uint *)FUN_00a15400(uVar46,*(undefined8 *)(param_1 + 0xb8));
          }
          else {
            plVar24 = (long *)FUN_009ecf78(*(long *)(param_1 + 0xa0));
            uVar22 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x98) + 0x108) +
                                (ulong)*(uint *)(*(long *)(param_1 + 0xb8) + 0x30) * 0x10 + 8);
            uVar33 = uVar22 >> 1 & 3;
            if (uVar33 == 0) {
              uVar22 = *(ulong *)(uVar22 & 0xfffffffffffffff8) | 6;
            }
            else {
              uVar15 = (int)uVar33 - 1;
              uVar22 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar15 << 1 |
                       uVar22 & 0xfffffffffffffff8;
            }
            puVar25 = (ulong *)FUN_009f8ac0(plVar24,uVar22);
            if (((puVar25 != (ulong *)(*plVar24 + (ulong)*(uint *)(plVar24 + 1) * 0x18)) &&
                ((*(uint *)((*puVar25 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar25 >> 1) & 3) <
                 (*(uint *)((uVar22 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar22 >> 1) & 3))) ||
               ((puVar25[-2] & 0xfffffffffffffff8) == 0)) goto LAB_00b3d590;
            puVar47 = *(uint **)((puVar25[-2] & 0xfffffffffffffff8) + 0x10);
          }
          if ((((puVar32 != puVar47 && puVar47 != (uint *)0x0) && (**(short **)(puVar47 + 6) != 0xf)
               ) && (**(short **)(puVar47 + 6) != 10)) &&
             (cVar12 = FUN_00b39b50(puVar47,uVar44,auStack_174), cVar12 == '\0')) {
            local_179 = 1;
            cVar12 = FUN_00a5bf68(puVar47,*(undefined8 *)(param_1 + 0xa8),&local_179);
            if (cVar12 != '\0') {
              local_f0 = local_100;
              local_a8 = local_b8;
              local_114 = 2;
              local_cc = 2;
              local_60 = local_70;
              local_84 = 2;
              local_3c = 2;
              local_18 = local_28;
              local_120 = local_110;
              local_90 = local_80;
              local_d8 = local_c8;
              local_48 = local_38;
              local_118 = 0;
              local_100[0] = 0;
              local_f8 = (undefined4 *)0x0;
              local_e0 = 0;
              local_d0 = 0;
              local_b8[0] = 0;
              local_b0 = (undefined4 *)0x0;
              local_98 = 0;
              local_88 = 0;
              local_70[0] = 0;
              local_68 = (undefined4 *)0x0;
              local_50 = 0;
              local_40 = 0;
              local_28[0] = 0;
              local_20 = (undefined4 *)0x0;
              local_8 = 0;
              pcVar43 = *(char **)(puVar47 + 10);
              pcVar1 = pcVar43 + (ulong)puVar47[0xc] * 0x20;
              local_e8 = local_f0;
              local_a0 = local_a8;
              local_58 = local_60;
              local_10 = local_18;
              if (pcVar43 != pcVar1) {
                do {
                  if (*pcVar43 == '\0') {
                    uVar15 = *(uint *)(pcVar43 + 4);
                    local_138 = (uint *)CONCAT44(local_138._4_4_,uVar15);
                    if ((pcVar43[3] & 1U) == 0) {
                      if (uVar15 != 0) {
                        iVar20 = *(int *)(local_1c8 + 1);
                        if ((int)uVar15 < 0) {
                          lVar38 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                                             ((ulong)uVar15 & 0x7fffffff) * 0x10 + 8);
                        }
                        else {
                          lVar38 = *(long *)(*(long *)(*(long *)(param_1 + 0x90) + 0xf8) +
                                            (ulong)uVar15 * 8);
                        }
                        if (((lVar38 != 0) && ((*(byte *)(lVar38 + 3) & 1) == 0)) &&
                           ((lVar38 = *(long *)(lVar38 + 0x18), lVar38 != 0 &&
                            ((*(byte *)(lVar38 + 3) & 1) == 0)))) {
                          lVar38 = 0;
                        }
                        while (lVar38 != 0) {
                          puVar36 = *(uint **)(lVar38 + 8);
                          if (((*(long *)(puVar36 + 8) == *(long *)(param_1 + 0xb8)) &&
                              (**(short **)(puVar36 + 6) != 0xf)) &&
                             (**(short **)(puVar36 + 6) != 10)) {
                            if (puVar32 == puVar36) goto LAB_00b3e1bc;
                            uVar15 = *(uint *)(param_1 + 0xd0);
                            lVar31 = *(long *)(param_1 + 0xc0);
                            if (uVar15 == 0) goto LAB_00b3e1bc;
                            uVar22 = (ulong)(((uint)((ulong)puVar36 >> 4) & 0xfffffff ^
                                             (uint)puVar36 >> 9) & uVar15 - 1);
                            lVar21 = uVar22 * 0x10;
                            if (puVar36 != *(uint **)(lVar31 + lVar21)) {
                              if (*(uint **)(lVar31 + lVar21) == (uint *)&DAT_fffffffffffffff8)
                              goto LAB_00b3e1bc;
                              iVar18 = 1;
                              while( true ) {
                                uVar3 = (int)uVar22 + iVar18;
                                iVar18 = iVar18 + 1;
                                uVar22 = (ulong)(uVar3 & uVar15 - 1);
                                lVar21 = uVar22 * 0x10;
                                if (puVar36 == *(uint **)(lVar31 + lVar21)) break;
                                if (*(uint **)(lVar31 + lVar21) == (uint *)&DAT_fffffffffffffff8)
                                goto LAB_00b3e1bc;
                              }
                            }
                            if ((lVar31 + lVar21 == lVar31 + (ulong)uVar15 * 0x10) ||
                               (iVar18 = *(int *)(lVar31 + lVar21 + 8),
                               uVar15 = (**(code **)(**(long **)(param_1 + 0x78) + 0x330))
                                                  (*(long **)(param_1 + 0x78),
                                                   *(undefined8 *)(param_1 + 0x88),puVar36,0),
                               (uint)(iVar20 - iVar18) < uVar15)) goto LAB_00b3e1bc;
                            puVar36 = *(uint **)(lVar38 + 8);
                          }
                          do {
                            lVar38 = *(long *)(lVar38 + 0x18);
                            if ((lVar38 == 0) || ((*(byte *)(lVar38 + 3) & 1) == 0))
                            goto LAB_00b3e9c8;
                          } while (*(uint **)(lVar38 + 8) == puVar36);
                        }
LAB_00b3e9c8:
                        if ((((pcVar43[3] & 1U ^ 1) & (byte)pcVar43[3] >> 2 & 1) == 0) &&
                           ((*(long *)(param_1 + 0xa0) == 0 ||
                            (cVar11 = FUN_00b3a560(puVar47,(ulong)local_138 & 0xffffffff),
                            cVar11 == '\0')))) {
                          if (uVar44 == (uint)local_138) goto LAB_00b3e1bc;
                          FUN_00b3ae00(&local_120,&local_138);
                        }
                        else {
                          FUN_00b3ae00(&local_120,&local_138);
                          if (uVar44 != (uint)local_138) {
                            FUN_00b3ae00(&local_d8,&local_138);
                          }
                        }
                      }
                    }
                    else if ((0 < (int)uVar15) &&
                            (FUN_00b3ae00(&local_90,&local_138),
                            (pcVar43[3] & (byte)pcVar43[3] >> 2 & 1) == 0)) {
                      FUN_00b3ae00(&local_48,&local_138);
                    }
                  }
                  pcVar43 = pcVar43 + 0x20;
                } while (pcVar1 != pcVar43);
              }
              local_140 = (uint *)*param_2;
              uVar15 = 0;
              if (puVar47 != local_140) {
                do {
                  puVar36 = local_140;
                  if (1 < (ushort)(**(short **)(local_140 + 6) - 0xcU)) {
                    if (10 < uVar15) goto LAB_00b3e1bc;
                    uVar15 = uVar15 + 1;
                    cVar11 = FUN_00a5bbc8(local_140);
                    if ((((cVar11 != '\0') || (cVar11 = FUN_005f5eb8(puVar36,5,1), cVar11 != '\0'))
                        || (cVar11 = FUN_005f5eb8(puVar36,8,1), cVar11 != '\0')) ||
                       (cVar11 = FUN_005f5eb8(puVar36,7,1), cVar11 != '\0')) goto LAB_00b3e1bc;
                    local_130 = 0;
                    local_12c = 2;
                    pcVar43 = *(char **)(puVar36 + 10);
                    pcVar1 = pcVar43 + (ulong)puVar36[0xc] * 0x20;
                    local_138 = local_128;
                    if (pcVar43 == pcVar1) {
                      puVar36 = local_128;
                    }
                    else {
                      do {
                        if (*pcVar43 == '\0') {
                          uVar3 = *(uint *)(pcVar43 + 4);
                          local_148 = (uint *)CONCAT44(local_148._4_4_,uVar3);
                          if (uVar3 != 0) {
                            if ((pcVar43[3] & 1U) == 0) {
                              if (local_50 == 0) {
                                for (puVar30 = local_90; puVar30 != local_90 + local_88;
                                    puVar30 = puVar30 + 1) {
                                  if (uVar3 == *puVar30) {
                                    bVar9 = local_90 + local_88 != puVar30;
                                    goto LAB_00b3e284;
                                  }
                                }
LAB_00b3e288:
                                if (local_98 == 0) {
                                  for (puVar30 = local_d8; puVar30 != local_d8 + local_d0;
                                      puVar30 = puVar30 + 1) {
                                    if (uVar3 == *puVar30) {
                                      bVar9 = local_d8 + local_d0 != puVar30;
                                      goto LAB_00b3e2cc;
                                    }
                                  }
                                }
                                else if (local_b0 != (undefined4 *)0x0) {
                                  puVar23 = local_b8;
                                  puVar27 = local_b0;
                                  do {
                                    if ((uint)puVar27[8] < uVar3) {
                                      puVar26 = *(undefined4 **)(puVar27 + 6);
                                    }
                                    else {
                                      puVar26 = *(undefined4 **)(puVar27 + 4);
                                      puVar23 = puVar27;
                                    }
                                    puVar27 = puVar26;
                                  } while (puVar26 != (undefined4 *)0x0);
                                  if (puVar23 != local_b8) {
                                    bVar9 = (uint)puVar23[8] <= uVar3;
LAB_00b3e2cc:
                                    if (bVar9) goto LAB_00b3e6fc;
                                  }
                                }
                                if (((uVar44 != uVar3) || (puVar32 == puVar36)) ||
                                   ((((byte)pcVar43[3] >> 2 & 1) != 0 ||
                                    ((*(long *)(param_1 + 0xa0) != 0 &&
                                     (cVar11 = FUN_00b3a560(puVar36), cVar11 != '\0'))))))
                                goto LAB_00b3e2e4;
                              }
                              else {
                                if (local_68 == (undefined4 *)0x0) goto LAB_00b3e288;
                                puVar23 = local_70;
                                puVar27 = local_68;
                                do {
                                  if ((uint)puVar27[8] < uVar3) {
                                    puVar26 = *(undefined4 **)(puVar27 + 6);
                                  }
                                  else {
                                    puVar26 = *(undefined4 **)(puVar27 + 4);
                                    puVar23 = puVar27;
                                  }
                                  puVar27 = puVar26;
                                } while (puVar26 != (undefined4 *)0x0);
                                if (puVar23 == local_70) goto LAB_00b3e288;
                                bVar9 = (uint)puVar23[8] <= uVar3;
LAB_00b3e284:
                                if (!bVar9) goto LAB_00b3e288;
                              }
LAB_00b3e6fc:
                              puVar36 = local_138;
                              goto LAB_00b3e704;
                            }
                            FUN_005f7ce4(&local_138,&local_148);
                          }
                        }
LAB_00b3e2e4:
                        pcVar43 = pcVar43 + 0x20;
                      } while (pcVar1 != pcVar43);
                      puVar36 = local_138;
                      if (local_130 != 0) {
                        uVar3 = local_130 - 1;
                        lVar38 = 0;
                        do {
                          uVar4 = *(uint *)((long)puVar36 + lVar38);
                          local_148 = (uint *)CONCAT44(local_148._4_4_,uVar4);
                          if (local_e0 != 0) {
                            if (local_f8 == (undefined4 *)0x0) goto LAB_00b3e368;
                            puVar23 = local_100;
                            puVar27 = local_f8;
                            do {
                              if ((uint)puVar27[8] < uVar4) {
                                puVar26 = *(undefined4 **)(puVar27 + 6);
                              }
                              else {
                                puVar26 = *(undefined4 **)(puVar27 + 4);
                                puVar23 = puVar27;
                              }
                              puVar27 = puVar26;
                            } while (puVar26 != (undefined4 *)0x0);
                            if (puVar23 == local_100) goto LAB_00b3e368;
                            bVar9 = (uint)puVar23[8] <= uVar4;
LAB_00b3e364:
                            if (!bVar9) goto LAB_00b3e368;
LAB_00b3e71c:
LAB_00b3e704:
                            if (puVar36 != local_128) {
                              free(puVar36);
                            }
                            goto LAB_00b3e1bc;
                          }
                          for (puVar30 = local_120; puVar30 != local_120 + local_118;
                              puVar30 = puVar30 + 1) {
                            if (uVar4 == *puVar30) {
                              bVar9 = local_120 + local_118 != puVar30;
                              goto LAB_00b3e364;
                            }
                          }
LAB_00b3e368:
                          if (0 < (int)uVar4) {
                            if (local_8 == 0) {
                              for (puVar30 = local_48; puVar30 != local_48 + local_40;
                                  puVar30 = puVar30 + 1) {
                                if (uVar4 == *puVar30) {
                                  bVar9 = puVar30 != local_48 + local_40;
                                  goto LAB_00b3e3b4;
                                }
                              }
                            }
                            else if (local_20 != (undefined4 *)0x0) {
                              puVar23 = local_28;
                              puVar27 = local_20;
                              do {
                                if ((uint)puVar27[8] < uVar4) {
                                  puVar26 = *(undefined4 **)(puVar27 + 6);
                                }
                                else {
                                  puVar26 = *(undefined4 **)(puVar27 + 4);
                                  puVar23 = puVar27;
                                }
                                puVar27 = puVar26;
                              } while (puVar26 != (undefined4 *)0x0);
                              if (puVar23 != local_28) {
                                bVar9 = (uint)puVar23[8] <= uVar4;
LAB_00b3e3b4:
                                if (bVar9) goto LAB_00b3e71c;
                              }
                            }
                          }
                          if (local_50 == 0) {
                            for (puVar30 = local_90; puVar30 != local_90 + local_88;
                                puVar30 = puVar30 + 1) {
                              if (uVar4 == *puVar30) {
                                __n = (long)(local_90 + local_88) - (long)(puVar30 + 1);
                                if ((long)__n >> 2 != 0) {
                                  memmove(puVar30,puVar30 + 1,__n);
                                  puVar36 = local_138;
                                }
                                local_88 = local_88 - 1;
                                break;
                              }
                            }
                          }
                          else {
                            std::
                            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            ::erase(local_78,(uint *)&local_148);
                            puVar36 = local_138;
                          }
                          lVar38 = lVar38 + 4;
                        } while (lVar38 != ((ulong)uVar3 + 1) * 4);
                      }
                    }
                    if (puVar36 != local_128) {
                      free(puVar36);
                    }
                  }
                  FUN_005e2acc(&local_140);
                } while (puVar47 != local_140);
              }
              local_160 = (uint *)*param_2;
              if (*(uint **)(*(long *)(param_1 + 0xb8) + 0x20) != local_160) {
                do {
                  local_138 = local_160;
                  FUN_005e1edc(&local_138);
                  if (1 < (ushort)(**(short **)(local_138 + 6) - 0xcU)) break;
                  FUN_005e1edc(&local_160);
                } while (*(uint **)(*(long *)(param_1 + 0xb8) + 0x20) != local_160);
              }
              local_158 = puVar47;
              local_140 = puVar47;
              FUN_00b3a428(&local_140);
              puVar36 = local_140;
              while( true ) {
                local_148 = local_158;
                FUN_00b39d98(&local_148);
                if (1 < (ushort)(**(short **)(local_148 + 6) - 0xcU)) break;
                FUN_005e1edc(&local_158);
              }
              lVar38 = *(long *)(param_1 + 0xb8) + 0x10;
              if (puVar36 != local_158) {
                FUN_006483c0(lVar38,local_160,lVar38,local_158,puVar36);
              }
              local_150 = local_160;
              FUN_00b39d98(&local_150);
              *param_3 = local_150;
              *local_1c8 = 0xfffffffffffffff0;
              *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
              *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
              if (*(long *)(param_1 + 0xa0) == 0) {
                FUN_00b3b434(*(undefined8 *)(param_1 + 0x98),uVar44,puVar47);
                FUN_00b3ad7c(*(undefined8 *)(param_1 + 0x98),uVar44,puVar32,0);
              }
              else {
                FUN_00a0b0bc(*(long *)(param_1 + 0xa0),puVar47,0);
              }
              FUN_00b3acc8(&local_48);
              FUN_00b3acc8(&local_90);
              FUN_00b3acc8(&local_d8);
              FUN_00b3acc8(&local_120);
              FUN_007a21bc(&PTR_s_twoaddressinstruction_013bb760);
              return cVar12;
            }
          }
        }
      }
      else if (*(uint **)(lVar38 + lVar31) != (uint *)&DAT_fffffffffffffff8) {
        iVar20 = 1;
        do {
          uVar3 = (int)uVar22 + iVar20;
          iVar20 = iVar20 + 1;
          uVar22 = (ulong)(uVar3 & uVar15 - 1);
          lVar31 = uVar22 * 0x10;
          if (puVar32 == *(uint **)(lVar38 + lVar31)) goto LAB_00b3da2c;
        } while (*(uint **)(lVar38 + lVar31) != (uint *)&DAT_fffffffffffffff8);
      }
    }
  }
LAB_00b3d590:
  if ((((**(short **)(lVar41 + 0x18) == 1) &&
       (((uint)*(undefined8 *)(*(long *)(lVar41 + 0x28) + 0x30) >> 3 & 1) != 0)) ||
      (cVar12 = FUN_005f5eb8(lVar41,0x11,1), cVar12 != '\0')) && (cVar10 == '\0')) {
    pcVar40 = *(code **)(**(long **)(param_1 + 0x78) + 0x218);
    if ((pcVar40 != (code *)&LAB_006616e4) &&
       (uVar15 = (*pcVar40)(*(long **)(param_1 + 0x78),**(undefined2 **)(lVar41 + 0x18),1,0,
                            &local_138), uVar15 != 0)) {
      lVar38 = *(long *)(*(long *)(param_1 + 0x78) + 8) + (ulong)uVar15 * 0x40;
      if (*(char *)(lVar38 + 4) == '\x01') {
        uVar42 = *(undefined8 *)(param_1 + 0x80);
        uVar46 = FUN_00b257ec(*(long *)(param_1 + 0x78),lVar38,(ulong)local_138 & 0xffffffff,uVar42,
                              *(undefined8 *)(param_1 + 0x70));
        uVar46 = FUN_00b37020(uVar42,uVar46);
        uVar16 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x90),uVar46,"",0);
        local_84 = 2;
        local_88 = 0;
        local_90 = local_80;
        cVar10 = (**(code **)(**(long **)(param_1 + 0x78) + 0x208))
                           (*(long **)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x70),lVar41,uVar16
                            ,1,0,&local_90);
        if (cVar10 == '\0') {
          if (local_90 == local_80) {
            return '\0';
          }
          free(local_90);
          return '\0';
        }
        FUN_00a5faec(*(undefined8 *)(local_90 + 2),uVar16,*(undefined8 *)(param_1 + 0x80),0);
        FUN_0083069c(*(long *)(param_1 + 0xb8) + 0x10,*param_2,*(undefined8 *)local_90);
        FUN_0083069c(*(long *)(param_1 + 0xb8) + 0x10,*param_2,*(undefined8 *)(local_90 + 2));
        uVar19 = FUN_00a5a740(*(undefined8 *)(local_90 + 2),iVar2,0,0,0);
        uVar22 = FUN_00a5a418(*(undefined8 *)(local_90 + 2),uVar44,0,0);
        local_d8 = *(uint **)(local_90 + 2);
        FUN_00b3d270(param_1,&local_d8,param_2,uVar22 & 0xffffffff,uVar19,param_6,1);
        lVar38 = *(long *)(local_90 + 2);
        bVar5 = *(byte *)(*(long *)(lVar38 + 0x28) + (uVar22 & 0xffffffff) * 0x20 + 3);
        if (((bVar5 & 1 ^ 1) & bVar5 >> 2 & 1) == 0) {
          FUN_00a5a078(*(undefined8 *)local_90);
          FUN_00a5a078(*(undefined8 *)(local_90 + 2));
        }
        else {
          lVar31 = *(long *)(param_1 + 0x98);
          if (lVar31 != 0) {
            iVar2 = *(int *)(lVar41 + 0x30);
            if (iVar2 != 0) {
              lVar38 = 0;
              do {
                lVar31 = *(long *)(lVar41 + 0x28) + lVar38;
                if ((*(char *)(*(long *)(lVar41 + 0x28) + lVar38) == '\0') &&
                   (iVar20 = *(int *)(lVar31 + 4), iVar20 < 0)) {
                  if ((*(byte *)(lVar31 + 3) & 1) == 0) {
                    if ((*(byte *)(lVar31 + 3) >> 2 & 1) != 0) {
                      iVar20 = FUN_00a5a418(*(undefined8 *)local_90,iVar20,1,0);
                      if (iVar20 == -1) {
                        FUN_00a18ee8(*(undefined8 *)(param_1 + 0x98),*(undefined4 *)(lVar31 + 4),
                                     lVar41,*(undefined8 *)(local_90 + 2));
                      }
                      else {
                        FUN_00a18ee8(*(undefined8 *)(param_1 + 0x98),*(undefined4 *)(lVar31 + 4),
                                     lVar41,*(undefined8 *)local_90);
                      }
                    }
                  }
                  else {
                    cVar10 = FUN_00b3b348(*(undefined8 *)(param_1 + 0x98),iVar20,lVar41);
                    if (cVar10 != '\0') {
                      iVar20 = FUN_00a5a740(*(undefined8 *)(local_90 + 2),
                                            *(undefined4 *)(lVar31 + 4),1,0,0);
                      if (iVar20 == -1) {
                        FUN_00b3acf8(*(undefined8 *)(param_1 + 0x98),*(undefined4 *)(lVar31 + 4),
                                     *(undefined8 *)local_90,0);
                      }
                      else {
                        FUN_00b3acf8(*(undefined8 *)(param_1 + 0x98),*(undefined4 *)(lVar31 + 4),
                                     *(undefined8 *)(local_90 + 2),0);
                      }
                    }
                  }
                }
                lVar38 = lVar38 + 0x20;
              } while (lVar38 != ((ulong)(iVar2 - 1) + 1) * 0x20);
              lVar31 = *(long *)(param_1 + 0x98);
              lVar38 = *(long *)(local_90 + 2);
            }
            FUN_00b3ad7c(lVar31,uVar16,lVar38,0);
          }
          local_48 = local_38;
          local_40 = 0;
          local_3c = 4;
          if (*(long *)(param_1 + 0xa0) != 0) {
            pcVar43 = *(char **)(lVar41 + 0x28);
            pcVar1 = pcVar43 + (ulong)*(uint *)(lVar41 + 0x30) * 0x20;
            if (pcVar43 != pcVar1) {
              do {
                if (*pcVar43 == '\0') {
                  local_120 = (uint *)CONCAT44(local_120._4_4_,*(undefined4 *)(pcVar43 + 4));
                  FUN_005f7ce4(&local_48,&local_120);
                }
                pcVar43 = pcVar43 + 0x20;
              } while (pcVar1 != pcVar43);
            }
          }
          FUN_00a5a078(lVar41);
          if (*(long *)(param_1 + 0xa0) != 0) {
            FUN_00a08208(*(long *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xb8),
                         *(undefined8 *)local_90,*(undefined8 *)(local_90 + 2),local_48,local_40);
          }
          *param_2 = *(long *)(local_90 + 2);
          if (local_48 != local_38) {
            free(local_48);
          }
        }
        if (local_90 != local_80) {
          free(local_90);
        }
      }
    }
  }
  return '\0';
LAB_00b3d548:
  if (!bVar9) goto LAB_00b3d55c;
LAB_00b3d8b0:
  if (((uint)*(undefined8 *)(*(long *)(lVar41 + 0x18) + 8) >> 0x17 & 1) == 0) {
    return '\0';
  }
  if (param_7 != '\0') {
    return '\0';
  }
  uVar44 = *(uint *)(*(long *)(lVar41 + 0x28) + lVar38 + 4);
  cVar10 = FUN_00b3a8fc(lVar41,uVar44,*(undefined8 *)(param_1 + 0x90),
                        *(undefined8 *)(param_1 + 0xa0),1);
  if (((uint)*(undefined8 *)(*(long *)(lVar41 + 0x18) + 8) >> 0x17 & 1) == 0) {
    return '\0';
  }
  bVar9 = true;
LAB_00b3d900:
  if (((cVar10 == '\0') ||
      (((iVar20 = FUN_00b39dd0(uVar44,param_1 + 0x198), iVar20 != 0 &&
        (iVar18 = FUN_00b39dd0(iVar2,param_1 + 0x1b0), iVar18 != 0)) &&
       (cVar12 = FUN_00b39be8(iVar20,iVar18,*(undefined8 *)(param_1 + 0x80)), cVar12 == '\0')))) &&
     (cVar12 = FUN_00b3c7c4(param_1,param_2,param_3,iVar2,uVar44,param_6), cVar12 != '\0')) {
    FUN_007a21bc(&PTR_s_twoaddressinstruction_013bb780);
    return cVar12;
  }
  if (bVar9) {
    return '\0';
  }
  goto LAB_00b3d584;
LAB_00b3e1bc:
  FUN_00b3acc8(&local_48);
  FUN_00b3acc8(&local_90);
  FUN_00b3acc8(&local_d8);
  FUN_00b3acc8(&local_120);
  goto LAB_00b3d590;
}

