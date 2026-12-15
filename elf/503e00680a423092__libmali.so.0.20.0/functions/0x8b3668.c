// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: FUN_008b3668
// address: 0x8b3668
// body: available
// range: 0x8b3668-0x8b616b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_008b3668(long *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  char cVar17;
  int iVar18;
  uint uVar27;
  byte bVar13;
  ulong uVar28;
  long lVar29;
  byte bVar14;
  char cVar15;
  byte bVar16;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  long *plVar30;
  long *plVar31;
  undefined8 uVar32;
  long *plVar33;
  undefined8 uVar34;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long *plVar35;
  long *plVar36;
  long *plVar37;
  long extraout_x1_03;
  long extraout_x1_04;
  size_t sVar38;
  code *pcVar39;
  long lVar40;
  undefined8 *puVar41;
  long *plVar42;
  uint uVar43;
  undefined8 uVar44;
  ulong uVar45;
  undefined8 uVar46;
  ushort uVar47;
  long lVar48;
  long lVar49;
  long lVar50;
  undefined8 *puVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [12];
  ulong in_stack_fffffffffffffb18;
  undefined8 uVar56;
  ulong in_stack_fffffffffffffb20;
  long **in_stack_fffffffffffffb38;
  int local_43c;
  ulong local_430;
  uint local_420;
  ulong local_408;
  ulong local_3e8;
  uint local_3c8;
  ulong local_3b0;
  long local_398;
  ulong local_390;
  ulong local_388;
  ulong local_378;
  ulong local_370;
  ulong local_368;
  ulong local_330;
  ulong local_308;
  ulong local_2f8;
  uint local_2f0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined1 local_270 [16];
  undefined1 local_260 [16];
  char local_245;
  uint local_244;
  byte local_240;
  undefined7 uStack_23f;
  long local_238;
  long local_230;
  undefined4 local_228;
  undefined1 local_220 [12];
  char local_210 [8];
  long local_208;
  char local_200 [8];
  long local_1f8;
  char local_1f0 [8];
  long local_1e8;
  char local_1e0 [8];
  long local_1d8;
  ulong local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  undefined1 local_1b0 [4] [12];
  undefined1 local_180 [16];
  long local_170;
  ulong local_168;
  undefined8 local_160;
  undefined1 local_158;
  long *local_150;
  ulong local_148;
  long local_140;
  ulong local_138;
  undefined8 local_130;
  undefined1 local_128;
  long *local_120;
  uint local_118;
  uint local_114;
  long local_110 [16];
  long *local_90;
  undefined8 local_88;
  long local_80;
  ulong local_78;
  undefined8 local_70;
  undefined1 local_68;
  
  if (*(int *)((long)param_1 + 0x14) != 0) {
    bVar13 = *(byte *)(param_2 + 0x50);
    local_238 = *(long *)(param_2 + 0x58);
    local_240 = bVar13;
    if (bVar13 == 0) {
      iVar18 = FUN_00b44b5c();
      cVar12 = FUN_00b44b3c(&local_240);
    }
    else {
      iVar18 = FUN_005c814c();
      cVar12 = (byte)(bVar13 - 0xe) < 0x69;
    }
    uVar6 = iVar18 + 7U >> 3;
    local_3b0 = (ulong)uVar6;
    local_43c = 1;
    if (cVar12 != '\0') {
      local_43c = FUN_0062f3e0(&local_240);
    }
    if ((uint)(iVar18 * 2) <= *(uint *)(param_1 + 0x6e)) {
      bVar13 = FUN_00e78644(**(long **)(*param_1 + 0x20) + 0x70,0x19);
      uVar28 = FUN_0062f470(&local_240);
      if (((uVar28 & 0xffffffff) == local_3b0 * 8) && (local_240 != 0)) {
        lVar29 = thunk_FUN_007c8f34(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                                    *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
        sVar4 = *(short *)(lVar29 + 0x18);
        bVar1 = (ushort)(sVar4 - 10U) < 2;
        bVar2 = (ushort)(sVar4 - 0x21U) < 2;
        if ((sVar4 == 0x76) || (sVar4 == 0x79)) {
          bVar7 = true;
        }
        else {
          if ((bVar1 || bVar2) < (sVar4 != 0xca)) {
            return 0;
          }
          bVar7 = false;
        }
        local_120 = local_110;
        local_114 = 8;
        local_118 = 0;
        FUN_007edf84(local_1b0,param_2,*param_1);
        cVar12 = *(char *)(param_2 + 0x50);
        lVar49 = *(long *)(param_2 + 0x58);
        local_1c0 = CONCAT71(local_1c0._1_7_,cVar12);
        local_1b8 = lVar49;
        lVar29 = thunk_FUN_007c8f34(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                                    *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
        if ((local_1b0[0]._0_8_ != 0) && (*(short *)(local_1b0[0]._0_8_ + 0x18) != 0x31)) {
          sVar4 = *(short *)(lVar29 + 0x18);
          if ((sVar4 == 10) || (sVar4 == 0x21)) {
            bVar10 = true;
          }
          else {
            bVar10 = sVar4 == 0xb || sVar4 == 0x22;
          }
          bVar9 = sVar4 == 0xca;
          local_180._0_8_ = (long *)0x0;
          local_180._8_8_ = local_180._8_8_ & 0xffffffff00000000;
          local_170 = 0;
          local_168 = local_168 & 0xffffffff00000000;
          local_160 = 0;
          local_158 = 0;
          if (bVar9) {
            FUN_007edf84(&local_90,lVar29,*param_1);
            local_158 = local_68;
            local_160 = local_70;
            local_180._0_8_ = local_90;
            local_180._8_8_ = local_88;
            local_170 = local_80;
            local_168 = local_78;
            local_430 = *(long *)(lVar29 + 0x58);
            if ((*(char *)(lVar29 + 0x50) != cVar12) ||
               ((((cVar12 == '\0' && (lVar49 != local_430)) ||
                 (cVar17 = FUN_007c9100(lVar29,1,0), cVar17 == '\0')) ||
                (((*(byte *)(lVar29 + 0x1a) >> 3 & 1) != 0 ||
                 (cVar17 = cVar12, (*(ushort *)(lVar29 + 0x1a) >> 7 & 7) != 0))))))
            goto LAB_008b3be4;
          }
          else {
            local_430 = 0;
            cVar17 = '\0';
          }
          local_398 = **(long **)(param_2 + 0x20);
          if (*(short *)(local_398 + 0x18) == 0xca) {
            local_398 = **(long **)(local_398 + 0x20);
            lVar29 = *(long *)(local_398 + 0x30);
            if (lVar29 != 0) {
              do {
                lVar48 = *(long *)(lVar29 + 0x10);
                if (((int)(lVar29 - *(long *)(lVar48 + 0x20) >> 3) * -0x33333333 == 0) &&
                   (*(short *)(lVar48 + 0x18) == 0xca)) {
                  for (lVar48 = *(long *)(lVar48 + 0x30); lVar48 != 0;
                      lVar48 = *(long *)(lVar48 + 0x20)) {
                    plVar42 = *(long **)(lVar48 + 0x10);
                    if (((int)(lVar48 - plVar42[4] >> 3) * -0x33333333 == 0) &&
                       ((short)plVar42[3] == 0xcb)) {
                      local_150 = (long *)0x0;
                      local_148 = local_148 & 0xffffffff00000000;
                      local_140 = 0;
                      local_138 = local_138 & 0xffffffff00000000;
                      local_130 = 0;
                      local_128 = 0;
                      if (((*(byte *)((long)plVar42 + 0x1a) >> 3 & 1) == 0) &&
                         ((*(ushort *)((long)plVar42 + 0x1a) >> 7 & 7) == 0)) {
                        auVar52 = thunk_FUN_007c8f34(*(undefined8 *)(plVar42[4] + 0x28),
                                                     *(undefined8 *)(plVar42[4] + 0x30));
                        lVar50 = auVar52._0_8_;
                        if (cVar12 == '\0') {
                          cVar15 = FUN_00b44b00(&local_1c0);
                        }
                        else {
                          cVar15 = (byte)(cVar12 - 0xeU) < 0x4c || (byte)(cVar12 - 2U) < 6;
                        }
                        if (cVar15 == '\0') {
                          if ((char)plVar42[10] == cVar12) {
                            if (cVar12 == '\0') {
                              bVar11 = lVar49 != plVar42[0xb];
                              goto LAB_008b5dcc;
                            }
                            if (bVar9) goto LAB_008b5dd4;
LAB_008b5e64:
                            if (bVar10) {
LAB_008b5e6c:
                              if ((1 < (ushort)(*(short *)(lVar50 + 0x18) - 0x21U)) &&
                                 (1 < (ushort)(*(short *)(lVar50 + 0x18) - 10U))) goto LAB_008b5d04;
                            }
                          }
                          else if ((bVar9) || (bVar10)) goto LAB_008b5d04;
LAB_008b5e90:
                          if (sVar4 != 0x79 && sVar4 != 0x76) {
LAB_008b5ef8:
                            FUN_007edf84(&local_90,plVar42,*param_1);
                            local_150 = local_90;
                            local_148 = local_88;
                            local_140 = local_80;
                            local_138 = local_78;
                            local_130 = local_70;
                            local_128 = local_68;
                            cVar15 = FUN_007edd70(local_1b0,&local_150,*param_1,&local_1d0);
                            if (cVar15 != '\0') {
                              local_88 = local_1d0;
                              local_90 = plVar42;
                              if (local_114 <= local_118) {
                                FUN_00ffe354(&local_120,local_110,0);
                              }
                              local_120[(ulong)local_118 * 2] = (long)local_90;
                              (local_120 + (ulong)local_118 * 2)[1] = local_88;
                              local_118 = local_118 + 1;
                            }
                          }
                          else if ((*(byte *)((long)plVar42 + 0x1b) >> 2 & 1) == 0) {
                            lVar40 = (auVar52._8_8_ & 0xffffffff) * 0x10;
                            cVar15 = *(char *)(*(long *)(lVar50 + 0x28) + lVar40);
                            local_1f8 = *(long *)(*(long *)(lVar50 + 0x28) + lVar40 + 8);
                            local_200[0] = cVar15;
                            if (cVar12 == cVar15) {
                              if ((cVar12 == '\0') && (lVar49 != local_1f8)) {
                                iVar18 = FUN_0062f470(&local_1c0);
                                goto LAB_008b5ed4;
                              }
                            }
                            else {
                              iVar18 = FUN_0062f470(&local_1c0);
                              if (cVar15 == '\0') {
LAB_008b5ed4:
                                iVar19 = FUN_00b44b5c(local_200);
                              }
                              else {
                                iVar19 = FUN_005c814c(local_200);
                              }
                              if (iVar19 != iVar18) goto LAB_008b5d04;
                            }
                            if ((*(short *)(lVar50 + 0x18) == 0x76) ||
                               (*(short *)(lVar50 + 0x18) == 0x79)) goto LAB_008b5ef8;
                          }
                        }
                        else {
                          cVar15 = (char)plVar42[10];
                          local_208 = plVar42[0xb];
                          local_210[0] = cVar15;
                          if (cVar12 == cVar15) {
                            bVar11 = false;
                            if (cVar12 == '\0') {
                              if (lVar49 != local_208) goto LAB_008b5da4;
                              bVar11 = false;
                            }
                          }
                          else {
                            if (cVar12 == '\0') {
LAB_008b5da4:
                              iVar18 = FUN_00b44b5c(&local_1c0);
                            }
                            else {
                              iVar18 = FUN_005c814c(&local_1c0);
                            }
                            if (cVar15 == '\0') {
                              iVar19 = FUN_00b44b5c();
                            }
                            else {
                              iVar19 = FUN_005c814c(local_210);
                            }
                            bVar11 = iVar18 != iVar19;
                          }
LAB_008b5dcc:
                          if (bVar9) {
                            if (!bVar11) {
LAB_008b5dd4:
                              if (*(short *)(lVar50 + 0x18) == 0xca) {
                                FUN_007edf84(&local_90,lVar50,*param_1);
                                if (((*(char *)(lVar50 + 0x50) == cVar17) &&
                                    (((cVar17 != '\0' || (local_430 == *(long *)(lVar50 + 0x58))) &&
                                     (cVar15 = FUN_007c9100(lVar50,1,0), cVar15 != '\0')))) &&
                                   ((((*(byte *)(lVar50 + 0x1a) >> 3 & 1) == 0 &&
                                     ((*(ushort *)(lVar50 + 0x1a) >> 7 & 7) == 0)) &&
                                    (cVar15 = FUN_007edd70(local_180,&local_90,*param_1,&local_1d0),
                                    cVar15 != '\0')))) goto LAB_008b5e64;
                              }
                            }
                          }
                          else {
                            if (!bVar10) goto LAB_008b5e90;
                            if (!bVar11) goto LAB_008b5e6c;
                          }
                        }
                      }
                    }
LAB_008b5d04:
                  }
                }
                lVar29 = *(long *)(lVar29 + 0x20);
              } while (lVar29 != 0);
            }
          }
          else {
            lVar29 = *(long *)(local_398 + 0x30);
            if (lVar29 != 0) {
              do {
                plVar42 = *(long **)(lVar29 + 0x10);
                if (((int)(lVar29 - plVar42[4] >> 3) * -0x33333333 == 0) &&
                   ((short)plVar42[3] == 0xcb)) {
                  local_150 = (long *)0x0;
                  local_148 = local_148 & 0xffffffff00000000;
                  local_140 = 0;
                  local_138 = local_138 & 0xffffffff00000000;
                  local_130 = 0;
                  local_128 = 0;
                  if (((*(byte *)((long)plVar42 + 0x1a) >> 3 & 1) == 0) &&
                     ((*(ushort *)((long)plVar42 + 0x1a) >> 7 & 7) == 0)) {
                    auVar52 = thunk_FUN_007c8f34(*(undefined8 *)(plVar42[4] + 0x28),
                                                 *(undefined8 *)(plVar42[4] + 0x30));
                    lVar48 = auVar52._0_8_;
                    if (cVar12 == '\0') {
                      bVar14 = FUN_00b44b00(&local_1c0);
                    }
                    else {
                      bVar14 = (byte)(cVar12 - 0xeU) < 0x4c || (byte)(cVar12 - 2U) < 6;
                    }
                    if (bVar14 == 0) {
                      if ((char)plVar42[10] == cVar12) {
                        if (cVar12 == '\0') {
                          bVar14 = lVar49 != plVar42[0xb];
                          goto LAB_008b3a0c;
                        }
                        if (bVar9) goto LAB_008b3a14;
LAB_008b3aa4:
                        if (bVar10) {
LAB_008b3aac:
                          if ((1 < (ushort)(*(short *)(lVar48 + 0x18) - 10U)) &&
                             (1 < (ushort)(*(short *)(lVar48 + 0x18) - 0x21U))) goto LAB_008b3944;
                        }
                      }
                      else if ((bVar9) || (bVar10)) goto LAB_008b3944;
LAB_008b3ad0:
                      if (sVar4 != 0x79 && sVar4 != 0x76) {
LAB_008b3b40:
                        FUN_007edf84(&local_90,plVar42,*param_1);
                        local_130 = local_70;
                        local_150 = local_90;
                        local_148 = local_88;
                        local_140 = local_80;
                        local_138 = local_78;
                        local_128 = local_68;
                        cVar15 = FUN_007edd70(local_1b0,&local_150,*param_1,&local_1d0);
                        if (cVar15 != '\0') {
                          local_88 = local_1d0;
                          local_90 = plVar42;
                          if (local_114 <= local_118) {
                            FUN_00ffe354(&local_120,local_110,0);
                          }
                          local_120[(ulong)local_118 * 2] = (long)local_90;
                          (local_120 + (ulong)local_118 * 2)[1] = local_88;
                          local_118 = local_118 + 1;
                        }
                      }
                      else if ((*(byte *)((long)plVar42 + 0x1b) >> 2 & 1) == 0) {
                        lVar50 = (auVar52._8_8_ & 0xffffffff) * 0x10;
                        cVar15 = *(char *)(*(long *)(lVar48 + 0x28) + lVar50);
                        local_1d8 = *(long *)(*(long *)(lVar48 + 0x28) + lVar50 + 8);
                        local_1e0[0] = cVar15;
                        if (cVar12 == cVar15) {
                          if ((cVar12 == '\0') && (lVar49 != local_1d8)) goto LAB_008b3b0c;
                        }
                        else {
                          if (cVar12 == '\0') {
LAB_008b3b0c:
                            iVar18 = FUN_00b44b5c(&local_1c0);
                          }
                          else {
                            iVar18 = FUN_005c814c(&local_1c0);
                          }
                          if (cVar15 == '\0') {
                            iVar19 = FUN_00b44b5c();
                          }
                          else {
                            iVar19 = FUN_005c814c(local_1e0);
                          }
                          if (iVar18 != iVar19) goto LAB_008b3944;
                        }
                        if ((*(short *)(lVar48 + 0x18) == 0x76) ||
                           (*(short *)(lVar48 + 0x18) == 0x79)) goto LAB_008b3b40;
                      }
                    }
                    else {
                      cVar15 = (char)plVar42[10];
                      local_1e8 = plVar42[0xb];
                      local_1f0[0] = cVar15;
                      if (cVar12 == cVar15) {
                        if (cVar12 == '\0') {
                          if (lVar49 == local_1e8) {
                            bVar14 = bVar14 ^ 1;
                            goto LAB_008b3a0c;
                          }
                          goto LAB_008b39e8;
                        }
                      }
                      else {
                        if (cVar12 == '\0') {
LAB_008b39e8:
                          iVar18 = FUN_00b44b5c(&local_1c0);
                        }
                        else {
                          iVar18 = FUN_005c814c(&local_1c0);
                        }
                        if (cVar15 == '\0') {
                          iVar19 = FUN_00b44b5c();
                        }
                        else {
                          iVar19 = FUN_005c814c(local_1f0);
                        }
                        bVar14 = iVar18 == iVar19;
                      }
                      bVar14 = bVar14 ^ 1;
LAB_008b3a0c:
                      if (bVar9) {
                        if (bVar14 == 0) {
LAB_008b3a14:
                          if (*(short *)(lVar48 + 0x18) == 0xca) {
                            FUN_007edf84(&local_90,lVar48,*param_1);
                            if (((*(char *)(lVar48 + 0x50) == cVar17) &&
                                (((cVar17 != '\0' || (local_430 == *(long *)(lVar48 + 0x58))) &&
                                 (cVar15 = FUN_007c9100(lVar48,1,0), cVar15 != '\0')))) &&
                               ((((*(byte *)(lVar48 + 0x1a) >> 3 & 1) == 0 &&
                                 ((*(ushort *)(lVar48 + 0x1a) >> 7 & 7) == 0)) &&
                                (cVar15 = FUN_007edd70(local_180,&local_90,*param_1,&local_1d0),
                                cVar15 != '\0')))) goto LAB_008b3aa4;
                          }
                        }
                      }
                      else {
                        if (!bVar10) goto LAB_008b3ad0;
                        if (bVar14 == 0) goto LAB_008b3aac;
                      }
                    }
                  }
                }
LAB_008b3944:
                lVar29 = *(long *)(lVar29 + 0x20);
              } while (lVar29 != 0);
            }
          }
        }
LAB_008b3be4:
        plVar42 = local_120;
        uVar28 = (ulong)local_118;
        if (local_118 < 2) {
          bVar14 = 0;
        }
        else {
          plVar35 = local_120 + uVar28 * 2;
          if (local_120 != plVar35) {
            FUN_008646ac(local_120,plVar35,(0x3f - LZCOUNT((long)(uVar28 * 0x10) >> 4)) * 2,0);
            if (uVar28 * 0x10 < 0x110) {
              plVar37 = plVar42 + 2;
              plVar31 = plVar42 + 4;
              plVar36 = plVar37;
              while( true ) {
                plVar33 = plVar31;
                if (plVar35 == plVar36) break;
                lVar29 = plVar37[1];
                if (lVar29 < plVar42[1]) {
                  sVar38 = (long)plVar37 - (long)plVar42;
                  lVar49 = *plVar37;
                  if (0xf < (long)sVar38) {
                    memmove((void *)((long)plVar37 + (0x10 - sVar38)),
                            (void *)((long)plVar37 - sVar38),sVar38);
                  }
                  *plVar42 = lVar49;
                  plVar42[1] = lVar29;
                }
                else {
                  lVar49 = *plVar37;
                  plVar36 = plVar37;
                  if (lVar29 < plVar37[-1]) {
                    do {
                      plVar30 = plVar36 + -2;
                      plVar31 = plVar36 + -3;
                      *plVar36 = *plVar30;
                      plVar36[1] = plVar36[-1];
                      plVar36 = plVar30;
                    } while (lVar29 < *plVar31);
                  }
                  else {
                    plVar30 = plVar37;
                  }
                  *plVar30 = lVar49;
                  plVar30[1] = lVar29;
                }
                plVar37 = plVar37 + 2;
                plVar31 = plVar33 + 2;
                plVar36 = plVar33;
              }
            }
            else {
              plVar37 = plVar42 + 2;
              do {
                lVar29 = plVar37[1];
                if (lVar29 < plVar42[1]) {
                  sVar38 = (long)plVar37 - (long)plVar42;
                  lVar49 = *plVar37;
                  if (0xf < (long)sVar38) {
                    memmove((void *)((long)plVar37 + (0x10 - sVar38)),
                            (void *)((long)plVar37 - sVar38),sVar38);
                  }
                  *plVar42 = lVar49;
                  plVar42[1] = lVar29;
                }
                else {
                  lVar49 = *plVar37;
                  plVar36 = plVar37;
                  if (lVar29 < plVar37[-1]) {
                    do {
                      plVar33 = plVar36 + -2;
                      plVar31 = plVar36 + -3;
                      *plVar36 = *plVar33;
                      plVar36[1] = plVar36[-1];
                      plVar36 = plVar33;
                    } while (lVar29 < *plVar31);
                  }
                  else {
                    plVar33 = plVar37;
                  }
                  *plVar33 = lVar49;
                  plVar33[1] = lVar29;
                }
                plVar37 = plVar37 + 2;
              } while (plVar37 != plVar42 + 0x20);
              if (plVar35 != plVar37) {
                do {
                  lVar29 = plVar37[1];
                  lVar49 = *plVar37;
                  plVar42 = plVar37;
                  if (lVar29 < plVar37[-1]) {
                    do {
                      plVar31 = plVar42 + -2;
                      plVar36 = plVar42 + -3;
                      *plVar42 = *plVar31;
                      plVar42[1] = plVar42[-1];
                      plVar42 = plVar31;
                    } while (lVar29 < *plVar36);
                  }
                  else {
                    plVar31 = plVar37;
                  }
                  plVar37 = plVar37 + 2;
                  *plVar31 = lVar49;
                  plVar31[1] = lVar29;
                } while (plVar35 != plVar37);
              }
            }
            uVar28 = (ulong)local_118;
          }
          uVar5 = uVar6 * 8;
          bVar14 = 0;
          while (1 < (uint)uVar28) {
            lVar29 = local_120[1];
            iVar18 = 0;
            plVar42 = local_120;
            while (lVar49 = local_3b0 + lVar29, lVar29 = plVar42[3], lVar49 != lVar29) {
              iVar18 = iVar18 + 1;
              plVar42 = plVar42 + 2;
              if (iVar18 == (uint)uVar28 - 1) goto LAB_008b3da8;
            }
            if (iVar18 == 0) {
              lVar49 = local_120[1];
              local_430 = uVar28 & 0xffffffff;
LAB_008b3dcc:
              if (local_120[3] - lVar49 != local_3b0) {
                lVar29 = 0x10;
                goto LAB_008b44a8;
              }
              uVar28 = 1;
              lVar29 = local_3b0 * 2;
              plVar42 = local_120 + 5;
              do {
                uVar23 = (int)uVar28 + 1;
                uVar28 = (ulong)uVar23;
                if (uVar23 == (uint)local_430) goto LAB_008b3e14;
                bVar10 = *plVar42 - lVar49 == lVar29;
                lVar29 = lVar29 + local_3b0;
                plVar42 = plVar42 + 2;
              } while (bVar10);
              local_430 = (ulong)uVar23;
              if (uVar23 < 2) {
                lVar29 = uVar28 << 4;
                goto LAB_008b44a8;
              }
LAB_008b3e14:
              uVar34 = *(undefined8 *)(*param_1 + 0x30);
              uVar32 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
              if (bVar1 || bVar2) {
                do {
                  lVar49 = *local_120;
                  local_420 = 1;
                  lVar29 = 0;
                  uVar23 = 0;
                  bVar10 = false;
                  uVar27 = (uint)local_430;
                  uVar20 = FUN_00a7a5a8(*(undefined8 *)(lVar49 + 0x60));
                  uVar21 = FUN_00a7a8d4(*(undefined8 *)(lVar49 + 0x60));
                  uVar24 = 0;
                  local_3c8 = 1;
                  iVar18 = local_43c;
                  uVar26 = uVar5;
                  do {
                    lVar49 = *(long *)(*(long *)((long)local_120 + lVar29) + 0x20);
                    lVar48 = *(long *)(lVar49 + 0x28);
                    uVar25 = *(uint *)(lVar49 + 0x30);
                    sVar4 = *(short *)(lVar48 + 0x18);
                    if ((sVar4 == 10) || (sVar4 == 0x21)) {
                      lVar49 = *(long *)(lVar48 + 0x50);
                      uVar43 = *(uint *)(lVar49 + 0x20);
                      if (uVar43 < 0x41) {
                        cVar12 = *(long *)(lVar49 + 0x18) == 0;
                      }
                      else {
                        uVar22 = FUN_00fd9f6c(lVar49 + 0x18);
                        cVar12 = uVar43 == uVar22;
                      }
LAB_008b4204:
                      if (cVar12 == '\0') goto LAB_008b3ed0;
                      if (((uint)local_430 == uVar27) && (bVar10)) {
                        local_430 = (ulong)uVar23;
                        goto LAB_008b3ed0;
                      }
                    }
                    else {
                      if ((sVar4 == 0xb) || (sVar4 == 0x22)) {
                        cVar12 = FUN_00e8e9b0(*(undefined8 *)(lVar48 + 0x50));
                        goto LAB_008b4204;
                      }
LAB_008b3ed0:
                      bVar10 = true;
                    }
                    uVar23 = uVar23 + 1;
                    if (uVar26 == 0x10) {
                      uVar43 = 4;
LAB_008b4268:
                      local_150 = (long *)CONCAT71(local_150._1_7_,(char)uVar43);
                      local_148 = 0;
                      local_180._0_8_ = local_180._0_8_ & 0xffffffffffffff00;
LAB_008b4274:
                      uVar22 = FUN_005c814c(&local_150);
                      if (*(uint *)(param_1 + 0x6e) < uVar22) break;
                      plVar42 = (long *)param_1[1];
                      if (plVar42[(long)(int)uVar43 + 0xe] == 0) goto LAB_008b3f34;
                      if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                        cVar12 = (**(code **)(*plVar42 + 0x98))
                                           (plVar42,uVar20,local_150,local_148,*param_1);
                        if (cVar12 == '\0') goto LAB_008b3f30;
                        plVar42 = (long *)param_1[1];
                      }
                      cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,local_150,local_148,uVar20,uVar21,
                                            local_180);
                      if ((cVar12 == '\0') || (local_180[0] == '\0')) goto LAB_008b3f30;
                      uVar24 = 0;
                      local_3c8 = uVar23;
LAB_008b3f54:
                      if (!bVar10) goto LAB_008b3f58;
LAB_008b41c0:
                      pcVar39 = *(code **)(*(long *)param_1[1] + 0x88);
                      if (pcVar39 != (code *)&LAB_0062af6c) {
                        cVar12 = (*pcVar39)((long *)param_1[1],CONCAT71(uStack_23f,local_240),
                                            local_238,uVar23,uVar20);
                        if (cVar12 != '\0') goto LAB_008b3f58;
                      }
                    }
                    else {
                      if (0x10 < uVar26) {
                        if (uVar26 == 0x40) {
                          uVar43 = 6;
                        }
                        else if (uVar26 == 0x80) {
                          uVar43 = 7;
                        }
                        else {
                          if (uVar26 != 0x20) goto LAB_008b3efc;
                          uVar43 = 5;
                        }
                        goto LAB_008b4268;
                      }
                      if (uVar26 == 1) {
                        uVar43 = 2;
                        goto LAB_008b4268;
                      }
                      uVar43 = 3;
                      if (uVar26 == 8) goto LAB_008b4268;
LAB_008b3efc:
                      bVar16 = FUN_00b44aa4(uVar34,uVar26);
                      local_180._0_8_ = local_180._0_8_ & 0xffffffffffffff00;
                      uVar43 = (uint)bVar16;
                      local_150 = (long *)CONCAT71(local_150._1_7_,bVar16);
                      local_148 = extraout_x1;
                      if (bVar16 != 0) goto LAB_008b4274;
                      uVar22 = FUN_00b44b5c(&local_150);
                      if (*(uint *)(param_1 + 0x6e) < uVar22) break;
LAB_008b3f30:
                      plVar42 = (long *)param_1[1];
LAB_008b3f34:
                      FUN_00b2b05c(&local_90,plVar42,uVar34,local_150,local_148);
                      if ((char)local_90 != '\x01') goto LAB_008b3f54;
                      lVar49 = (ulong)uVar25 * 0x10;
                      local_370 = local_370 & 0xffffffffffffff00 |
                                  (ulong)*(byte *)(*(long *)(lVar48 + 0x28) + lVar49);
                      FUN_00b2b05c(&local_90,param_1[1],uVar34,local_370,
                                   *(undefined8 *)(*(long *)(lVar48 + 0x28) + lVar49 + 8));
                      local_378 = local_378 & 0xffffffffffffff00 | local_88 & 0xff;
                      plVar42 = (long *)param_1[1];
                      if (((((byte)local_88 == 0) ||
                           (plVar42[(long)(int)(uint)(byte)local_88 + 0xe] == 0)) || (uVar43 == 0))
                         || (*(char *)((long)plVar42 +
                                      (ulong)uVar43 + (local_88 & 0xff) * 0x7c + 0x10774) != '\0'))
                      goto LAB_008b3f54;
                      if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                        cVar12 = (**(code **)(*plVar42 + 0x98))
                                           (plVar42,uVar20,local_378,local_80,*param_1);
                        if (cVar12 == '\0') goto LAB_008b3f54;
                        plVar42 = (long *)param_1[1];
                      }
                      cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,local_150,local_148,uVar20,uVar21,
                                            local_180);
                      if (cVar12 == '\0') goto LAB_008b3f54;
                      if (local_180[0] != '\0') {
                        uVar24 = 1;
                        local_3c8 = uVar23;
                      }
                      if (bVar10) goto LAB_008b41c0;
LAB_008b3f58:
                      if (bVar13 == 0) {
                        auVar52 = FUN_0062f260(&local_240);
                        bVar16 = FUN_005c820c(auVar52._0_8_ & 0xffffffff,iVar18);
                        uVar28 = (ulong)bVar16;
                        if (bVar16 == 0) {
                          auVar52 = FUN_00b45044(uVar34,auVar52._0_8_,auVar52._8_8_,iVar18);
                          local_408 = auVar52._0_8_;
                          uVar28 = local_408 & 0xff;
                          plVar42 = (long *)param_1[1];
                          if (auVar52[0] == '\0') goto LAB_008b4018;
                        }
                        else {
                          auVar52._8_8_ = 0;
                          auVar52._0_8_ = local_408 & 0xffffffffffffff00;
                          plVar42 = (long *)param_1[1];
                        }
                        local_408 = auVar52._0_8_;
                        if (((plVar42[(long)(int)uVar28 + 0xe] != 0) && (local_240 != 0)) &&
                           (plVar42[(ulong)local_240 + 0xe] != 0)) {
                          uVar45 = local_408;
                          if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                            uVar45 = local_408 & 0xffffffffffffff00 | uVar28;
                            cVar12 = (**(code **)(*plVar42 + 0x98))
                                               (plVar42,uVar20,uVar45,auVar52._8_8_,*param_1);
                            if (cVar12 == '\0') goto LAB_008b4018;
                            plVar42 = (long *)param_1[1];
                          }
                          cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,
                                                uVar45 & 0xffffffffffffff00 | uVar28,auVar52._8_8_,
                                                uVar20,uVar21,local_180);
                          if (cVar12 != '\0') {
                            if (local_180[0] != '\0') {
                              local_420 = uVar23;
                            }
                          }
                        }
                      }
                    }
LAB_008b4018:
                    lVar29 = lVar29 + 0x10;
                    uVar26 = uVar26 + uVar5;
                    iVar18 = iVar18 + local_43c;
                  } while (uVar23 != uVar27);
                  bVar10 = local_3c8 < local_420;
                  if (bVar10 <= bVar13) {
                    local_420 = local_3c8;
                  }
                  if (local_420 < 2) {
                    if ((uint)local_430 < 2) {
                      lVar29 = 0x10;
                      uVar45 = 1;
                    }
                    else {
                      uVar45 = 1;
                      do {
                        lVar29 = uVar45 * 0x10;
                        uVar23 = FUN_00a7a8d4(*(undefined8 *)(local_120[uVar45 * 2] + 0x60));
                        if (uVar21 < uVar23) goto LAB_008b4378;
                        uVar23 = (int)uVar45 + 1;
                        uVar45 = (ulong)uVar23;
                      } while ((uVar23 < (uint)local_430) && (uVar23 < uVar27));
                      lVar29 = uVar45 << 4;
                    }
LAB_008b4378:
                    uVar28 = (long)(local_120 + (ulong)local_118 * 2) - ((long)local_120 + lVar29);
                    if ((long)uVar28 < 0x10) {
                      uVar28 = 0;
                    }
                    else {
                      plVar42 = (long *)((long)local_120 + lVar29);
                      plVar35 = local_120;
                      do {
                        plVar37 = plVar42 + 2;
                        lVar29 = plVar42[1];
                        *plVar35 = *plVar42;
                        plVar35[1] = lVar29;
                        plVar42 = plVar37;
                        plVar35 = plVar35 + 2;
                      } while (plVar37 != local_120 + (ulong)local_118 * 2);
                      uVar28 = uVar28 >> 4;
                    }
                    local_420 = (uint)uVar45;
                    local_118 = (uint)uVar28;
                    uVar28 = uVar28 & 0xffffffff;
                  }
                  else {
                    cVar12 = FUN_00868068(&local_120,local_420,local_398);
                    if (cVar12 == '\0') {
                      lVar29 = (long)local_120 +
                               ((ulong)local_118 * 0x10 - (long)(local_120 + (ulong)local_420 * 2));
                      if (lVar29 < 0x10) {
                        uVar28 = 0;
                      }
                      else {
                        plVar42 = local_120;
                        plVar35 = local_120 + (ulong)local_420 * 2;
                        do {
                          lVar49 = plVar35[1];
                          plVar37 = plVar42 + 2;
                          *plVar42 = *plVar35;
                          plVar42[1] = lVar49;
                          plVar42 = plVar37;
                          plVar35 = plVar35 + 2;
                        } while (plVar37 != (long *)((long)local_120 + lVar29));
                        uVar28 = (ulong)((long)plVar37 - (long)local_120) >> 4;
                      }
                    }
                    else {
                      bVar16 = FUN_00892f90(param_1,&local_120,CONCAT71(uStack_23f,local_240),
                                            local_238,(ulong)local_420,1,bVar13 < bVar10,uVar24);
                      bVar14 = bVar16 | bVar14;
                      uVar28 = (long)(local_120 + (ulong)local_118 * 2) -
                               (long)(local_120 + (ulong)local_420 * 2);
                      if ((long)uVar28 < 0x10) {
                        uVar28 = 0;
                      }
                      else {
                        plVar42 = local_120 + (ulong)local_420 * 2;
                        plVar35 = local_120;
                        do {
                          plVar37 = plVar42 + 2;
                          lVar29 = plVar42[1];
                          *plVar35 = *plVar42;
                          plVar35[1] = lVar29;
                          plVar42 = plVar37;
                          plVar35 = plVar35 + 2;
                        } while (plVar37 != local_120 + (ulong)local_118 * 2);
                        uVar28 = uVar28 >> 4;
                      }
                    }
                    local_118 = (uint)uVar28;
                  }
                  local_430 = (ulong)(uVar27 - local_420);
                } while (1 < uVar27 - local_420);
              }
              else if (bVar7) {
                do {
                  lVar29 = *local_120;
                  uVar26 = 1;
                  uVar23 = 0;
                  uVar24 = FUN_00a7a5a8(*(undefined8 *)(lVar29 + 0x60));
                  uVar21 = FUN_00a7a8d4(*(undefined8 *)(lVar29 + 0x60));
                  iVar18 = local_43c;
                  do {
                    uVar23 = uVar23 + 1;
                    uVar46 = *(undefined8 *)(*param_1 + 0x30);
                    auVar52 = FUN_0062f260(&local_240);
                    bVar16 = FUN_005c820c(auVar52._0_8_ & 0xffffffff,iVar18);
                    uVar27 = (uint)local_430;
                    if (bVar16 == 0) {
                      bVar16 = FUN_00b45044(uVar46,auVar52._0_8_,auVar52._8_8_,iVar18);
                      local_90 = (long *)CONCAT71(local_90._1_7_,bVar16);
                      local_88 = extraout_x1_00;
                      if (bVar16 != 0) goto LAB_008b4540;
                      uVar25 = FUN_00b44b5c(&local_90);
                      if (*(uint *)(param_1 + 0x6e) < uVar25) break;
                    }
                    else {
                      local_90 = (long *)CONCAT71(local_90._1_7_,bVar16);
                      local_88 = 0;
LAB_008b4540:
                      uVar25 = FUN_005c814c(&local_90);
                      if (*(uint *)(param_1 + 0x6e) < uVar25) break;
                      plVar42 = (long *)param_1[1];
                      if (plVar42[(ulong)bVar16 + 0xe] != 0) {
                        if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                          cVar12 = (**(code **)(*plVar42 + 0x98))
                                             (plVar42,uVar24,local_90,local_88,*param_1);
                          if (cVar12 == '\0') goto LAB_008b45b8;
                          plVar42 = (long *)param_1[1];
                        }
                        cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,local_90,local_88,uVar24,uVar21,
                                              &local_150);
                        if (cVar12 != '\0') {
                          if ((char)local_150 != '\0') {
                            uVar26 = uVar23;
                          }
                        }
                      }
                    }
LAB_008b45b8:
                    iVar18 = iVar18 + local_43c;
                  } while (uVar23 != uVar27);
                  if (uVar26 < 2) {
                    lVar29 = 0x10;
                    uVar28 = 1;
                    do {
                      uVar23 = (uint)uVar28;
                      uVar26 = FUN_00a7a8d4(*(undefined8 *)
                                             (*(long *)((long)local_120 + lVar29) + 0x60));
                      if (uVar21 < uVar26) goto LAB_008b470c;
                      uVar23 = uVar23 + 1;
                      uVar28 = (ulong)uVar23;
                      lVar29 = lVar29 + 0x10;
                    } while (uVar23 < uVar27);
                    lVar29 = uVar28 << 4;
LAB_008b470c:
                    uVar28 = (long)(local_120 + (ulong)local_118 * 2) - ((long)local_120 + lVar29);
                    if ((long)uVar28 < 0x10) {
                      uVar28 = 0;
                    }
                    else {
                      plVar42 = (long *)((long)local_120 + lVar29);
                      plVar35 = local_120;
                      do {
                        plVar37 = plVar42 + 2;
                        lVar29 = plVar42[1];
                        *plVar35 = *plVar42;
                        plVar35[1] = lVar29;
                        plVar42 = plVar37;
                        plVar35 = plVar35 + 2;
                      } while (plVar37 != local_120 + (ulong)local_118 * 2);
                      uVar28 = uVar28 >> 4;
                    }
                    local_430 = (ulong)(uVar27 - uVar23);
                    local_118 = (uint)uVar28;
                    uVar28 = uVar28 & 0xffffffff;
                  }
                  else {
                    cVar12 = FUN_00868068(&local_120,uVar26,local_398);
                    if (cVar12 == '\0') {
                      uVar28 = (long)(local_120 + (ulong)local_118 * 2) -
                               (long)(local_120 + (ulong)uVar26 * 2);
                      if ((long)uVar28 < 0x10) {
                        uVar28 = 0;
                      }
                      else {
                        plVar42 = local_120 + (ulong)uVar26 * 2;
                        plVar35 = local_120;
                        do {
                          plVar37 = plVar42 + 2;
                          lVar29 = plVar42[1];
                          *plVar35 = *plVar42;
                          plVar35[1] = lVar29;
                          plVar42 = plVar37;
                          plVar35 = plVar35 + 2;
                        } while (plVar37 != local_120 + (ulong)local_118 * 2);
                        uVar28 = uVar28 >> 4;
                      }
                      local_118 = (uint)uVar28;
                      local_430 = (ulong)(uVar27 - uVar26);
                    }
                    else {
                      local_1d0 = CONCAT71(uStack_23f,local_240);
                      local_1c8 = local_238;
                      lVar29 = *local_120;
                      local_1c0 = *(long *)(lVar29 + 0x40);
                      FUN_00620e6c(&local_1c0);
                      local_1b8 = CONCAT44(local_1b8._4_4_,*(undefined4 *)(lVar29 + 0x3c));
                      if ((char)local_1d0 == '\0') {
                        cVar12 = FUN_00b44b3c(&local_1d0);
                      }
                      else {
                        cVar12 = (byte)((char)local_1d0 - 0xeU) < 0x69;
                      }
                      iVar18 = 1;
                      if (cVar12 != '\0') {
                        iVar18 = FUN_0062f3e0(&local_1d0);
                      }
                      lVar29 = 0;
                      uVar46 = *(undefined8 *)(*param_1 + 0x30);
                      auVar52 = FUN_0062f260(&local_1d0);
                      auVar52 = FUN_00866650(uVar46,auVar52._0_8_,auVar52._8_8_,iVar18 * uVar26);
                      lVar49 = ((ulong)(uVar26 - 1) + 1) * 0x10;
                      local_88 = 0x800000000;
                      local_90 = &local_80;
                      do {
                        lVar48 = *(long *)(*(long *)((long)local_120 + lVar29) + 0x20);
                        auVar53 = thunk_FUN_007c8f34(*(undefined8 *)(lVar48 + 0x28),
                                                     *(undefined8 *)(lVar48 + 0x30));
                        lVar48 = auVar53._0_8_;
                        lVar50 = (auVar53._8_8_ & 0xffffffff) * 0x10;
                        if ((char)local_1d0 == *(char *)(*(long *)(lVar48 + 0x28) + lVar50)) {
                          if ((char)local_1d0 == '\0') {
                            if (*(long *)(*(long *)(lVar48 + 0x28) + lVar50 + 8) != local_1c8)
                            goto LAB_008b4828;
                          }
                        }
                        else {
LAB_008b4828:
                          if (*(short *)(lVar48 + 0x18) != 0x76) {
                            if (*(short *)(lVar48 + 0x18) != 0x79) goto LAB_008b483c;
                          }
                          local_180 = auVar53;
                          cVar12 = FUN_0062f260(&local_1d0);
                          local_148 = *(ulong *)(*(long *)(lVar48 + 0x28) + lVar50 + 8);
                          local_150 = (long *)CONCAT71(local_150._1_7_,
                                                       *(undefined1 *)
                                                        (*(long *)(lVar48 + 0x28) + lVar50));
                          cVar17 = FUN_0062f260(&local_150);
                          if ((cVar12 == cVar17) &&
                             ((cVar12 != '\0' || (extraout_x1_02 == extraout_x1_01)))) {
                            if ((char)local_1d0 == '\0') {
                              cVar12 = FUN_00b44b3c(&local_1d0);
                            }
                            else {
                              cVar12 = (byte)((char)local_1d0 - 0xeU) < 0x69;
                            }
                            puVar51 = *(undefined8 **)(lVar48 + 0x20);
                            local_150 = *(long **)(lVar48 + 0x40);
                            uVar46 = *puVar51;
                            uVar44 = puVar51[1];
                            uVar24 = 0x79;
                            if (cVar12 == '\0') {
                              uVar24 = 0x76;
                            }
                            in_stack_fffffffffffffb18 = puVar51[6];
                            lVar50 = *param_1;
                            FUN_00620e6c(&local_150);
                            local_148 = CONCAT44(local_148._4_4_,*(undefined4 *)(lVar48 + 0x3c));
                            in_stack_fffffffffffffb20 =
                                 in_stack_fffffffffffffb20 & 0xffffffffffff0000;
                            auVar54 = FUN_007e3d8c(lVar50,uVar24,&local_150,local_1d0,local_1c8,
                                                   uVar46,uVar44);
                            local_270._8_4_ = auVar54._8_4_;
                            local_180._8_4_ = local_270._8_4_;
                            auVar53._8_8_ = local_180._8_8_;
                            auVar53._0_8_ = auVar54._0_8_;
                            local_270 = auVar54;
                            if (local_150 != (long *)0x0) {
                              local_180._0_8_ = auVar54._0_8_;
                              FUN_00ef1b74(&local_150);
                              auVar53._8_8_ = local_180._8_8_;
                              auVar53._0_8_ = local_180._0_8_;
                            }
                          }
                          else {
                            auVar54 = FUN_007e0ac4(*param_1,local_1d0,local_1c8,local_180._0_8_,
                                                   local_180._8_8_);
                            local_260._8_4_ = auVar54._8_4_;
                            local_180._8_4_ = local_260._8_4_;
                            auVar53._8_8_ = local_180._8_8_;
                            auVar53._0_8_ = auVar54._0_8_;
                            local_260 = auVar54;
                          }
                        }
LAB_008b483c:
                        local_180 = auVar53;
                        if (local_88._4_4_ <= (uint)local_88) {
                          FUN_00ffe354(&local_90,&local_80,0,0x10);
                        }
                        uVar24 = (undefined4)(in_stack_fffffffffffffb18 >> 0x20);
                        lVar29 = lVar29 + 0x10;
                        *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 2) = local_180;
                        iVar18 = (uint)local_88 + 1;
                        local_88 = CONCAT44(local_88._4_4_,iVar18);
                      } while (lVar29 != lVar49);
                      lVar29 = *param_1;
                      if ((char)local_1d0 == '\0') {
                        cVar12 = FUN_00b44b3c(&local_1d0);
                      }
                      else {
                        cVar12 = (byte)((char)local_1d0 - 0xeU) < 0x69;
                      }
                      uVar23 = local_2f0 & 0xfffff000;
                      uVar20 = 0x77;
                      if (cVar12 == '\0') {
                        uVar20 = 0x74;
                      }
                      local_2f0 = CONCAT22(local_2f0._2_2_,(short)uVar23);
                      auVar52 = FUN_007e1d48(lVar29,uVar20,&local_1c0,auVar52._0_8_,auVar52._8_8_,
                                             local_90,iVar18,uVar23);
                      local_308 = local_308 & 0xffffffff00000000 | auVar52._8_8_ & 0xffffffff;
                      if (local_90 != &local_80) {
                        free(local_90);
                      }
                      lVar48 = *local_120;
                      auVar53 = FUN_0086a248(param_1,&local_120,uVar26);
                      puVar51 = *(undefined8 **)(lVar48 + 0x60);
                      lVar29 = 0x50;
                      if (*(short *)(lVar48 + 0x18) != 0xcb) {
                        lVar29 = 0x28;
                      }
                      lVar50 = *param_1;
                      puVar41 = (undefined8 *)(*(long *)(lVar48 + 0x20) + lVar29);
                      uVar20 = FUN_00a7a8d4(puVar51);
                      local_90 = (long *)0x0;
                      local_88 = 0;
                      local_80 = 0;
                      local_290 = *puVar51;
                      uStack_288 = puVar51[1];
                      lVar29 = 0;
                      local_280 = puVar51[2];
                      in_stack_fffffffffffffb18 = CONCAT44(uVar24,uVar20);
                      in_stack_fffffffffffffb20 = in_stack_fffffffffffffb20 & 0xffffffffffff0000;
                      auVar55 = FUN_007d8368(lVar50,auVar53._0_8_,auVar53._8_8_,&local_1c0,
                                             auVar52._0_8_,local_308,*puVar41,puVar41[1],&local_290,
                                             in_stack_fffffffffffffb18,in_stack_fffffffffffffb20,
                                             &local_90);
                      do {
                        puVar51 = (undefined8 *)((long)local_120 + lVar29);
                        lVar29 = lVar29 + 0x10;
                        local_1b0[0] = auVar55;
                        FUN_0089269c(param_1,*puVar51,local_1b0,1);
                      } while (lVar29 != lVar49);
                      FUN_0087c148(param_1,auVar53._0_8_);
                      if (local_1c0 != 0) {
                        FUN_00ef1b74(&local_1c0);
                      }
                      lVar29 = (long)local_120 +
                               ((ulong)local_118 * 0x10 - (long)(local_120 + (ulong)uVar26 * 2));
                      if (lVar29 < 0x10) {
                        uVar28 = 0;
                      }
                      else {
                        plVar42 = local_120;
                        plVar35 = local_120 + (ulong)uVar26 * 2;
                        do {
                          lVar49 = plVar35[1];
                          plVar37 = plVar42 + 2;
                          *plVar42 = *plVar35;
                          plVar42[1] = lVar49;
                          plVar42 = plVar37;
                          plVar35 = plVar35 + 2;
                        } while (plVar37 != (long *)((long)local_120 + lVar29));
                        uVar28 = (ulong)((long)plVar37 - (long)local_120) >> 4;
                      }
                      local_118 = (uint)uVar28;
                      local_430 = (ulong)(uVar27 - uVar26);
                      bVar14 = 1;
                    }
                  }
                } while (1 < (uint)local_430);
              }
              else {
                local_180._0_8_ = (long *)0x0;
                local_180._8_8_ = local_180._8_8_ & 0xffffffff00000000;
                lVar29 = 0;
                local_170 = 0;
                local_168 = local_168 & 0xffffffff00000000;
                local_160 = 0;
                local_158 = 0;
                local_88 = 0x800000000;
                local_90 = &local_80;
                do {
                  lVar49 = *(long *)(*(long *)((long)local_120 + lVar29) + 0x20);
                  lVar49 = thunk_FUN_007c8f34(*(undefined8 *)(lVar49 + 0x28),
                                              *(undefined8 *)(lVar49 + 0x30));
                  FUN_007edf84(&local_150,lVar49,*param_1);
                  local_230 = 0;
                  if ((long *)local_180._0_8_ == (long *)0x0) {
                    local_158 = local_128;
                    local_160 = local_130;
                    local_180._0_8_ = local_150;
                    local_180._8_8_ = local_148;
                    local_170 = local_140;
                    local_168 = local_138;
                  }
                  else {
                    cVar12 = FUN_007edd70(local_180,&local_150,*param_1,&local_230);
                    if (cVar12 == '\0') {
                      uVar23 = (uint)local_88;
                      break;
                    }
                  }
                  lVar29 = lVar29 + 0x10;
                  local_1c0 = lVar49;
                  local_1b8 = local_230;
                  if (local_88._4_4_ <= (uint)local_88) {
                    FUN_00ffe354(&local_90,&local_80,0,0x10);
                  }
                  local_90[(ulong)(uint)local_88 * 2] = local_1c0;
                  (local_90 + (ulong)(uint)local_88 * 2)[1] = local_1b8;
                  uVar23 = (uint)local_88 + 1;
                  local_88 = CONCAT44(local_88._4_4_,uVar23);
                } while (lVar29 != ((ulong)((int)local_430 - 1) + 1) * 0x10);
                local_3e8 = local_430;
                while (1 < uVar23) {
                  if (uVar23 == 2) {
                    pcVar39 = *(code **)(*(long *)param_1[1] + 0x390);
                    if (pcVar39 != (code *)&LAB_0062b140) {
                      cVar12 = (*pcVar39)((long *)param_1[1],CONCAT71(uStack_23f,local_240),
                                          local_238,&local_244);
                      if (cVar12 != '\0') {
                        uVar23 = FUN_00a7a8d4(*(undefined8 *)(*local_120 + 0x60));
                        if (local_244 <= uVar23) {
                          FUN_00864658(&local_120,local_120,local_120 + 4);
                          FUN_00864658(&local_90,local_90,local_90 + 4);
                          break;
                        }
                      }
                    }
                  }
                  lVar29 = *local_120;
                  uVar24 = FUN_00a7a5a8(*(undefined8 *)(lVar29 + 0x60));
                  uVar23 = FUN_00a7a8d4(*(undefined8 *)(lVar29 + 0x60));
                  lVar49 = *local_90;
                  uVar20 = FUN_00a7a5a8(*(undefined8 *)(lVar49 + 0x60));
                  uVar26 = FUN_00a7a8d4(*(undefined8 *)(lVar49 + 0x60));
                  lVar48 = local_90[1];
                  if ((uint)local_88 < 2) {
                    lVar29 = 0x10;
                    uVar28 = 1;
LAB_008b51d4:
                    uVar21 = (uint)uVar28;
                    plVar42 = (long *)((long)local_120 + lVar29);
                    lVar49 = (long)local_120 + ((ulong)local_118 * 0x10 - (long)plVar42);
                    plVar35 = local_90;
                    uVar28 = local_88;
                    lVar48 = local_80;
joined_r0x008b52a8:
                    if (lVar49 < 0x10) {
                      local_118 = 0;
                    }
                    else {
                      plVar37 = local_120;
                      do {
                        lVar50 = plVar42[1];
                        plVar36 = plVar37 + 2;
                        *plVar37 = *plVar42;
                        plVar37[1] = lVar50;
                        plVar37 = plVar36;
                        plVar42 = plVar42 + 2;
                      } while (plVar36 != (long *)((long)local_120 + lVar49));
                      local_118 = (uint)((ulong)((long)plVar36 - (long)local_120) >> 4);
                    }
                    lVar49 = (long)plVar35 +
                             ((uVar28 & 0xffffffff) * 0x10 - ((long)plVar35 + lVar29));
                    if (lVar49 < 0x10) {
                      uVar24 = 0;
                    }
                    else {
                      plVar42 = plVar35;
                      plVar37 = (long *)((long)plVar35 + lVar29);
                      do {
                        lVar29 = plVar37[1];
                        plVar36 = plVar42 + 2;
                        *plVar42 = *plVar37;
                        plVar42[1] = lVar29;
                        plVar42 = plVar36;
                        plVar37 = plVar37 + 2;
                      } while (plVar36 != (long *)((long)plVar35 + lVar49));
                      uVar24 = (undefined4)((ulong)((long)plVar36 - (long)plVar35) >> 4);
                    }
                    local_88._4_4_ = (uint)(uVar28 >> 0x20);
                    local_88 = CONCAT44(local_88._4_4_,uVar24);
                    local_3e8 = (ulong)((uint)local_3e8 - uVar21);
                    local_90 = plVar35;
                    local_80 = lVar48;
                  }
                  else {
                    lVar50 = local_90[2];
                    lVar40 = **(long **)(lVar50 + 0x20);
                    if (((lVar40 == **(long **)(lVar49 + 0x20)) &&
                        (iVar18 = (int)(*(long **)(lVar50 + 0x20))[1],
                        iVar18 == (int)(*(long **)(lVar49 + 0x20))[1])) &&
                       (local_90[3] - lVar48 == local_3b0)) {
                      uVar22 = 1;
                      uVar43 = 1;
                      uVar21 = 1;
                      bVar8 = 0;
                      uVar47 = 1;
                      iVar19 = local_43c * 2;
                      uVar25 = uVar6 * 0x10;
                      do {
                        if (uVar47 != 0) {
                          uVar47 = *(byte *)(lVar50 + 0x1a) >> 5 & 1;
                        }
                        uVar21 = uVar21 + 1;
                        auVar52 = FUN_0062f260(&local_240);
                        bVar16 = FUN_005c820c(auVar52._0_8_ & 0xffffffff,iVar19);
                        if (bVar16 == 0) {
                          bVar16 = FUN_00b45044(uVar34,auVar52._0_8_,auVar52._8_8_,iVar19);
                          local_1c0 = CONCAT71(local_1c0._1_7_,bVar16);
                          local_1b8 = extraout_x1_04;
                          if (bVar16 != 0) goto LAB_008b5530;
                          uVar27 = FUN_00b44b5c(&local_1c0);
                          if (uVar27 <= *(uint *)(param_1 + 0x6e)) goto LAB_008b559c;
LAB_008b5898:
                          uVar27 = uVar43;
                          if (uVar43 < uVar22) {
                            uVar27 = uVar22;
                          }
                          bVar16 = uVar22 < uVar43 & (bVar13 ^ 1);
                          goto LAB_008b4e7c;
                        }
                        local_1c0 = CONCAT71(local_1c0._1_7_,bVar16);
                        local_1b8 = 0;
LAB_008b5530:
                        uVar27 = FUN_005c814c(&local_1c0);
                        if (*(uint *)(param_1 + 0x6e) < uVar27) goto LAB_008b5898;
                        plVar42 = (long *)param_1[1];
                        if (plVar42[(ulong)bVar16 + 0xe] != 0) {
                          if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                            cVar12 = (**(code **)(*plVar42 + 0x98))
                                               (plVar42,uVar24,local_1c0,local_1b8,*param_1);
                            if (cVar12 == '\0') goto LAB_008b559c;
                            plVar42 = (long *)param_1[1];
                          }
                          cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,local_1c0,local_1b8,uVar24,
                                                uVar23,&local_245);
                          if ((cVar12 != '\0') && (local_245 != '\0')) {
                            cVar12 = FUN_00b2e394(param_1[1],uVar34,uVar32,local_1c0,local_1b8,
                                                  uVar20,uVar26,&local_230);
                            if (cVar12 != '\0') {
                              if ((char)local_230 != '\0') {
                                uVar43 = uVar21;
                              }
                            }
                          }
                        }
LAB_008b559c:
                        if (uVar25 == 0x10) {
                          uVar27 = 4;
LAB_008b5668:
                          local_1c0 = CONCAT71(local_1c0._1_7_,(char)uVar27);
                          uVar28 = (ulong)uVar27;
                          plVar42 = (long *)param_1[1];
                          local_1b8 = 0;
LAB_008b5678:
                          if (plVar42[(long)(int)uVar28 + 0xe] == 0) goto LAB_008b55e0;
                          if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                            cVar12 = (**(code **)(*plVar42 + 0x98))
                                               (plVar42,uVar24,local_1c0,local_1b8,*param_1);
                            if (cVar12 != '\0') {
                              plVar42 = (long *)param_1[1];
                              goto LAB_008b569c;
                            }
LAB_008b56cc:
                            FUN_00b2b05c(&local_150,param_1[1],uVar34,local_1c0,local_1b8);
                            if ((char)local_150 != '\x01') goto LAB_008b5600;
                            goto LAB_008b56f0;
                          }
LAB_008b569c:
                          cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,local_1c0,local_1b8,uVar24,
                                                uVar23,&local_245);
                          if ((cVar12 == '\0') || (local_245 == '\0')) goto LAB_008b56cc;
                          cVar12 = FUN_00b2e394(param_1[1],uVar34,uVar32,local_1c0,local_1b8,uVar20,
                                                uVar26,&local_230);
                          if ((cVar12 == '\0') || ((char)local_230 == '\0')) goto LAB_008b56cc;
                          bVar8 = 0;
                          uVar22 = uVar21;
                        }
                        else {
                          if (0x10 < uVar25) {
                            if (uVar25 == 0x40) {
                              uVar27 = 6;
                            }
                            else if (uVar25 == 0x80) {
                              uVar27 = 7;
                            }
                            else {
                              if (uVar25 != 0x20) goto LAB_008b55c0;
                              uVar27 = 5;
                            }
                            goto LAB_008b5668;
                          }
                          if (uVar25 == 1) {
                            uVar27 = 2;
                            goto LAB_008b5668;
                          }
                          uVar27 = 3;
                          if (uVar25 == 8) goto LAB_008b5668;
LAB_008b55c0:
                          bVar16 = FUN_00b44aa4(uVar34,uVar25);
                          uVar28 = (ulong)bVar16;
                          local_1c0 = CONCAT71(local_1c0._1_7_,bVar16);
                          plVar42 = (long *)param_1[1];
                          local_1b8 = extraout_x1_03;
                          if (bVar16 != 0) goto LAB_008b5678;
LAB_008b55e0:
                          FUN_00b2b05c(&local_150,plVar42,uVar34,local_1c0,local_1b8);
                          if ((char)local_150 == '\x01') {
LAB_008b56f0:
                            FUN_00b2b05c(&local_150,param_1[1],uVar34,local_1c0,local_1b8);
                            uVar45 = local_148 & 0xff;
                            local_330 = local_330 & 0xffffffffffffff00 | uVar45;
                            plVar42 = (long *)param_1[1];
                            if (((((byte)local_148 != 0) &&
                                 (plVar42[(long)(int)(uint)(byte)local_148 + 0xe] != 0)) &&
                                ((int)uVar28 != 0)) &&
                               (*(char *)((long)plVar42 + uVar28 + uVar45 * 0x7c + 0x10774) == '\0')
                               ) {
                              if (*(code **)(*plVar42 + 0x98) != (code *)&LAB_0062af7c) {
                                cVar12 = (**(code **)(*plVar42 + 0x98))
                                                   (plVar42,uVar24,local_330,local_140,*param_1);
                                if (cVar12 == '\0') goto LAB_008b5600;
                                plVar42 = (long *)param_1[1];
                              }
                              uVar3 = *(ushort *)
                                       ((long)plVar42 + (uVar28 + uVar45 * 0x7c + 0x47a8) * 2 + 4);
                              if ((((int)(uint)uVar3 >> 0xc == 0) && ((uVar3 >> 8 & 0xf) == 0)) &&
                                 ((uVar3 >> 4 & 0xf) == 0)) {
                                cVar12 = FUN_00b2e394(plVar42,uVar34,uVar32,local_1c0,local_1b8,
                                                      uVar24,uVar23,&local_245);
                                if ((cVar12 != '\0') && (local_245 != '\0')) {
                                  cVar12 = FUN_00b2e394(param_1[1],uVar34,uVar32,local_1c0,local_1b8
                                                        ,uVar20,uVar26,&local_230);
                                  if (cVar12 != '\0') {
                                    if ((char)local_230 != '\0') {
                                      bVar8 = 1;
                                      uVar22 = uVar21;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LAB_008b5600:
                        uVar27 = uVar22;
                        if ((uint)local_88 <= uVar21) {
                          if (uVar22 < uVar43) {
                            uVar27 = uVar43;
                          }
                          bVar16 = uVar22 < uVar43 & (bVar13 ^ 1);
                          goto LAB_008b4e7c;
                        }
                        uVar28 = (ulong)uVar21;
                        lVar50 = local_90[uVar28 * 2];
                        if ((**(long **)(lVar50 + 0x20) != lVar40) ||
                           ((int)(*(long **)(lVar50 + 0x20))[1] != iVar18)) break;
                        uVar25 = uVar25 + uVar5;
                        iVar19 = iVar19 + local_43c;
                      } while (local_90[uVar28 * 2 + 1] - lVar48 == uVar28 * local_3b0);
                      if (uVar22 < uVar43) {
                        uVar27 = uVar43;
                      }
                      bVar16 = uVar22 < uVar43 & (bVar13 ^ 1);
                    }
                    else {
                      uVar27 = 1;
                      bVar16 = 0;
                      uVar21 = 2;
                      bVar8 = 0;
                      uVar47 = 1;
                    }
LAB_008b4e7c:
                    if (uVar27 < uVar21) {
                      uVar21 = uVar27;
                    }
                    if ((uint)local_3e8 < uVar21) {
                      uVar21 = (uint)local_3e8;
                    }
                    uVar28 = (ulong)uVar21;
                    if (uVar21 < 2) {
                      lVar29 = 0x10;
                      uVar28 = 1;
                      if ((uint)local_88 < 2) goto LAB_008b51d4;
                      do {
                        lVar29 = uVar28 * 0x10;
                        uVar21 = FUN_00a7a8d4(*(undefined8 *)(local_90[uVar28 * 2] + 0x60));
                        if (uVar26 < uVar21) goto LAB_008b51d4;
                        uVar21 = FUN_00a7a8d4(*(undefined8 *)(local_120[uVar28 * 2] + 0x60));
                        if (uVar23 < uVar21) goto LAB_008b51d4;
                        uVar21 = (int)uVar28 + 1;
                        uVar28 = (ulong)uVar21;
                      } while (uVar21 < (uint)local_88);
                      lVar29 = uVar28 * 0x10;
                      plVar42 = local_120 + uVar28 * 2;
                      lVar49 = (long)local_120 + ((ulong)local_118 * 0x10 - (long)plVar42);
                      plVar35 = local_90;
                      uVar28 = local_88;
                      lVar48 = local_80;
                      goto joined_r0x008b52a8;
                    }
                    cVar12 = FUN_00868068(&local_120,uVar28,local_398);
                    uVar24 = (undefined4)(in_stack_fffffffffffffb18 >> 0x20);
                    if (cVar12 == '\0') {
                      local_3e8 = (ulong)((uint)local_3e8 - uVar21);
                      FUN_00864658(&local_120,local_120,local_120 + uVar28 * 2);
                      FUN_00864658(&local_90,local_90,local_90 + uVar28 * 2);
                    }
                    else {
                      if (bVar16 == 0) {
                        auVar52 = FUN_007f2b6c(uVar34,uVar21 * uVar5);
                        bVar14 = auVar52[0];
                        uVar45 = in_stack_fffffffffffffb20;
                      }
                      else {
                        auVar52 = FUN_0062f260(&local_240);
                        auVar52 = FUN_00866650(uVar34,auVar52._0_8_,auVar52._8_8_,uVar21 * local_43c
                                              );
                        bVar14 = auVar52[0];
                        uVar45 = in_stack_fffffffffffffb20;
                      }
                      in_stack_fffffffffffffb20 = auVar52._8_8_;
                      lVar48 = *local_90;
                      local_230 = *(long *)(lVar48 + 0x40);
                      FUN_00620e6c(&local_230);
                      local_228 = *(undefined4 *)(lVar48 + 0x3c);
                      lVar48 = *local_120;
                      local_1c0 = *(long *)(lVar48 + 0x40);
                      FUN_00620e6c(&local_1c0);
                      local_1b8 = CONCAT44(local_1b8._4_4_,*(undefined4 *)(lVar48 + 0x3c));
                      auVar53 = FUN_0086a248(param_1,&local_120,uVar21);
                      uVar46 = auVar53._0_8_;
                      FUN_0087c148(param_1,uVar46);
                      uVar20 = (undefined4)((ulong)in_stack_fffffffffffffb38 >> 0x20);
                      in_stack_fffffffffffffb18 = auVar52._0_8_ & 0xffffffffffffff00 | (ulong)bVar14
                      ;
                      if (bVar16 < bVar8) {
                        FUN_00b2b05c(&local_150,param_1[1],*(undefined8 *)(*param_1 + 0x30),
                                     in_stack_fffffffffffffb18,in_stack_fffffffffffffb20);
                        lVar48 = local_140;
                        puVar41 = *(undefined8 **)(lVar49 + 0x60);
                        puVar51 = *(undefined8 **)(lVar49 + 0x20);
                        local_150 = (long *)0x0;
                        local_140 = 0;
                        uVar45 = local_148 & 0xff;
                        local_148 = 0;
                        local_2f8 = local_2f8 & 0xffffffffffffff00 | uVar45;
                        local_290 = *puVar41;
                        uStack_288 = puVar41[1];
                        local_280 = puVar41[2];
                        uVar45 = in_stack_fffffffffffffb18;
                        auVar52 = FUN_007d7f2c(*param_1,1,&local_230,local_2f8,lVar48,*puVar51,
                                               puVar51[1],uVar26,puVar51[5],puVar51[6],&local_290,
                                               in_stack_fffffffffffffb18,in_stack_fffffffffffffb20,
                                               CONCAT44(uVar20,uVar26),uVar47 << 4,&local_150);
                        uVar44 = auVar52._0_8_;
                        uVar24 = (undefined4)(uVar45 >> 0x20);
                        local_368 = local_368 & 0xffffffff00000000 | auVar52._8_8_ & 0xffffffff;
                        lVar48 = *param_1;
                        puVar51 = *(undefined8 **)(lVar29 + 0x60);
                        lVar49 = 0x50;
                        if (*(short *)(lVar29 + 0x18) != 0xcb) {
                          lVar49 = 0x28;
                        }
                        puVar41 = (undefined8 *)(*(long *)(lVar29 + 0x20) + lVar49);
                        uVar20 = FUN_00a7a8d4(puVar51);
                        local_150 = (long *)0x0;
                        local_148 = 0;
                        local_140 = 0;
                        local_290 = *puVar51;
                        uStack_288 = puVar51[1];
                        local_280 = puVar51[2];
                        in_stack_fffffffffffffb38 = &local_150;
                        auVar55 = FUN_007d8ac0(lVar48,uVar46,auVar53._8_8_,&local_1c0,uVar44,
                                               local_368,*puVar41,puVar41[1],&local_290,
                                               in_stack_fffffffffffffb18,in_stack_fffffffffffffb20,
                                               CONCAT44(uVar24,uVar20),
                                               *(undefined2 *)(*(long *)(lVar29 + 0x60) + 0x20),
                                               &local_150);
                      }
                      else {
                        puVar41 = *(undefined8 **)(lVar49 + 0x60);
                        puVar51 = *(undefined8 **)(lVar49 + 0x20);
                        local_150 = (long *)0x0;
                        local_148 = 0;
                        local_140 = 0;
                        local_290 = *puVar41;
                        uStack_288 = puVar41[1];
                        local_280 = puVar41[2];
                        uVar56 = CONCAT44(uVar24,uVar26);
                        uVar45 = CONCAT62((int6)(uVar45 >> 0x10),uVar47 << 4);
                        auVar52 = FUN_007d7e08(*param_1,in_stack_fffffffffffffb18,
                                               in_stack_fffffffffffffb20,&local_230,*puVar51,
                                               puVar51[1],puVar51[5],puVar51[6],&local_290,uVar56,
                                               uVar45,&local_150,0);
                        uVar44 = auVar52._0_8_;
                        local_368 = local_368 & 0xffffffff00000000 | auVar52._8_8_ & 0xffffffff;
                        puVar51 = *(undefined8 **)(lVar29 + 0x60);
                        local_150 = (long *)0x0;
                        local_148 = 0;
                        local_140 = 0;
                        lVar49 = 0x50;
                        if (*(short *)(lVar29 + 0x18) != 0xcb) {
                          lVar49 = 0x28;
                        }
                        puVar41 = (undefined8 *)(*(long *)(lVar29 + 0x20) + lVar49);
                        local_290 = *puVar51;
                        uStack_288 = puVar51[1];
                        local_280 = puVar51[2];
                        in_stack_fffffffffffffb18 = CONCAT44((int)((ulong)uVar56 >> 0x20),uVar23);
                        in_stack_fffffffffffffb20 = uVar45 & 0xffffffffffff0000;
                        auVar55 = FUN_007d8368(*param_1,uVar46,auVar53._8_8_,&local_1c0,uVar44,
                                               local_368,*puVar41,puVar41[1],&local_290,
                                               in_stack_fffffffffffffb18,in_stack_fffffffffffffb20,
                                               &local_150);
                      }
                      lVar29 = 0;
                      lVar49 = ((ulong)(uVar21 - 1) + 1) * 0x10;
                      do {
                        local_388 = local_388 & 0xffffffff00000000 | 1;
                        local_390 = local_390 & 0xffffffff00000000 | 1;
                        puVar51 = (undefined8 *)((long)local_90 + lVar29);
                        lVar29 = lVar29 + 0x10;
                        FUN_007ecae0(*param_1,*puVar51,local_388,uVar44,local_390);
                      } while (lVar29 != lVar49);
                      lVar29 = 0;
                      do {
                        plVar42 = (long *)((long)local_120 + lVar29);
                        lVar29 = lVar29 + 0x10;
                        lVar48 = *(long *)(*(long *)(*plVar42 + 0x20) + 0x28);
                        local_220 = auVar55;
                        FUN_0089269c(param_1,*plVar42,local_220,1);
                        if (*(long *)(lVar48 + 0x30) == 0) {
                          FUN_008b2dbc(param_1,lVar48);
                        }
                      } while (lVar29 != lVar49);
                      local_3e8 = (ulong)((uint)local_3e8 - uVar21);
                      FUN_00864658(&local_120,local_120,local_120 + uVar28 * 2);
                      FUN_00864658(&local_90,local_90,local_90 + uVar28 * 2);
                      if (local_1c0 != 0) {
                        FUN_00ef1b74(&local_1c0);
                      }
                      if (local_230 != 0) {
                        FUN_00ef1b74(&local_230);
                      }
                      bVar14 = 1;
                    }
                  }
                  if ((uint)local_3e8 < 2) break;
                  uVar23 = (uint)local_88;
                }
                if (local_90 != &local_80) {
                  free(local_90);
                }
                uVar28 = (ulong)local_118;
              }
            }
            else {
              FUN_00864658(&local_120,local_120);
              lVar29 = 0x10;
              lVar49 = local_120[1];
              if (1 < local_118) {
                local_430 = (ulong)local_118;
                goto LAB_008b3dcc;
              }
LAB_008b44a8:
              FUN_00864658(&local_120,local_120,(long)local_120 + lVar29);
              uVar28 = (ulong)local_118;
            }
          }
        }
LAB_008b3da8:
        if (local_120 == local_110) {
          return bVar14;
        }
        free(local_120);
        return bVar14;
      }
    }
  }
  return 0;
}

