// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d1d274
// address: 0xd1d274
// body: available
// range: 0xd1d274-0xd1e19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d1d274(long *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  code *pcVar22;
  long *plVar23;
  long lVar24;
  code *local_1b0;
  undefined1 *local_1a0;
  ulong local_198;
  undefined1 **local_190;
  undefined1 **local_188;
  undefined1 *local_180;
  ulong local_178;
  undefined1 *apuStack_170 [8];
  undefined1 *local_130;
  uint local_128;
  undefined4 local_124;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  cVar4 = FUN_00de3498(param_1[2],*param_2);
  if (cVar4 != '\0') {
    local_a0 = auStack_80;
    local_130 = auStack_120;
    local_90 = 0x10;
    local_8c = 0;
    local_88 = 0;
    local_128 = 0;
    local_124 = 8;
    local_98 = local_a0;
    FUN_00d19f58(param_2,*param_1,&local_a0,&local_130);
    local_1b0 = FUN_00be0d2c;
LAB_00d1d350:
    if (local_128 != 0) {
      while( true ) {
        plVar23 = *(long **)(local_130 + (ulong)local_128 * 0x10 + -0x10);
        lVar21 = *(long *)(local_130 + (ulong)local_128 * 0x10 + -8);
        local_128 = local_128 - 1;
        cVar4 = FUN_00cd1074(plVar23,0);
        if (cVar4 != '\0') break;
        if (param_2 == plVar23) goto LAB_00d1d350;
        cVar4 = FUN_00de3498(param_1[2],*plVar23);
        if (cVar4 != '\0') {
          uVar12 = FUN_00dff4d4(param_1[2],plVar23,0);
          cVar4 = FUN_00df2e34(param_1[2],uVar12,*param_1);
          if (cVar4 == '\0') goto LAB_00d1d3a8;
          local_190 = apuStack_170;
          local_180 = &DAT_00000008;
          local_178 = local_178 & 0xffffffff00000000;
          local_188 = local_190;
          cVar4 = FUN_00e18ca8(param_1[4],uVar12,*param_1,plVar23,&local_190);
          if (local_190 != local_188) {
            free(local_188);
          }
          if (cVar4 != '\0') goto LAB_00d1d3a8;
          lVar21 = FUN_00db1a10(*param_1);
          if (lVar21 == 0) {
            plVar16 = plVar23;
          }
          else {
            plVar16 = (long *)FUN_00e7d0bc();
          }
          uVar12 = FUN_00e1c6cc(param_1[4],uVar12,*plVar23,plVar16);
          FUN_00f11284(plVar23,uVar12);
          do {
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13bc358,0x10);
            if (bVar2) {
              cVar4 = ExclusiveMonitorsStatus();
              DAT_013bc358 = DAT_013bc358 + 1;
            }
          } while (cVar4 != '\0');
          if (DAT_013bc35c == '\0') {
            FUN_01002ae4();
          }
          plVar16 = (long *)param_1[5];
          *(undefined1 *)(param_1 + 6) = 1;
          uVar19 = *(uint *)(plVar16 + 1);
          if (*(uint *)((long)plVar16 + 0xc) <= uVar19) {
            FUN_009bb630(plVar16,0);
            uVar19 = *(uint *)(plVar16 + 1);
          }
          lVar21 = *plVar16 + (ulong)uVar19 * 0x18;
          if (lVar21 != 0) {
            *(undefined8 *)(*plVar16 + (ulong)uVar19 * 0x18) = 6;
            *(undefined8 *)(lVar21 + 8) = 0;
            *(long **)(lVar21 + 0x10) = plVar23;
            if (plVar23 != (long *)&DAT_fffffffffffffff8) goto LAB_00d1d8d0;
            goto LAB_00d1da20;
          }
          goto LAB_00d1d8e0;
        }
LAB_00d1d3a8:
        if (lVar21 == 0) goto LAB_00d1d350;
        while ((cVar4 = (char)plVar23[2], cVar4 == '*' || (cVar4 == '1'))) {
          bVar1 = *(byte *)((long)plVar23 + 0x17) & 0x40;
          if (bVar1 == 0) {
            plVar16 = plVar23 + ((ulong)*(uint *)((long)plVar23 + 0x14) & 0xfffffff) * -3;
            lVar20 = *plVar16;
          }
          else {
            plVar16 = (long *)plVar23[-1];
            lVar20 = *plVar16;
          }
          if (((lVar21 != lVar20) || (*(char *)(plVar16[3] + 0x10) != '\r')) ||
             (0x11 < *(byte *)(lVar21 + 0x10) - 0x24)) break;
          if ((*(byte *)(lVar21 + 0x17) >> 6 & 1) == 0) {
            plVar16 = (long *)(lVar21 + ((ulong)*(uint *)(lVar21 + 0x14) & 0xfffffff) * -0x18);
            if (*(char *)(plVar16[3] + 0x10) != '\r') break;
          }
          else {
            plVar16 = *(long **)(lVar21 + -8);
            if (*(char *)(plVar16[3] + 0x10) != '\r') {
              cVar4 = FUN_00d1aa94(param_1,plVar23,lVar21);
              goto joined_r0x00d1d834;
            }
          }
          lVar20 = *plVar16;
          if (bVar1 == 0) {
            plVar16 = plVar23 + ((ulong)*(uint *)((long)plVar23 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar16 = (long *)plVar23[-1];
          }
          lVar14 = plVar16[3];
          if (cVar4 == '1') {
            uVar19 = *(uint *)(lVar14 + 0x20);
            uVar3 = *(uint *)(*plVar23 + 8) >> 8;
            if (uVar19 < 0x41) {
              uVar7 = *(ulong *)(lVar14 + 0x18);
            }
            else {
              iVar6 = FUN_00fd9f6c(lVar14 + 0x18);
              if (0x40 < uVar19 - iVar6) break;
              uVar7 = **(ulong **)(lVar14 + 0x18);
            }
            if (uVar3 <= uVar7) break;
            uVar12 = FUN_00f0e9b0(plVar23);
            if (*(uint *)(lVar14 + 0x20) < 0x41) {
              uVar19 = (uint)*(undefined8 *)(lVar14 + 0x18);
              if (0x40 < uVar3) goto LAB_00d1d590;
LAB_00d1d864:
              local_188 = (undefined1 **)CONCAT44(local_188._4_4_,uVar3);
              local_190 = (undefined1 **)0x0;
            }
            else {
              uVar19 = (uint)**(undefined8 **)(lVar14 + 0x18);
              if (uVar3 < 0x41) goto LAB_00d1d864;
LAB_00d1d590:
              local_188 = (undefined1 **)CONCAT44(local_188._4_4_,uVar3);
              FUN_00fd8a88(&local_190,0,0);
            }
            uVar7 = 1L << (uVar19 & 0x3f);
            if ((uint)local_188 < 0x41) {
              local_190 = (undefined1 **)((ulong)local_190 | uVar7);
            }
            else {
              local_190[uVar19 >> 6] = (undefined1 *)((ulong)local_190[uVar19 >> 6] | uVar7);
            }
            lVar14 = FUN_00e954ac(uVar12,&local_190);
            if ((0x40 < (uint)local_188) && (local_190 != (undefined1 **)0x0)) {
              operator_delete__(local_190);
            }
          }
          uVar12 = FUN_00dff4d4(param_1[2],lVar20,0);
          lVar15 = param_1[2];
          uVar10 = FUN_00dff4d4(lVar15,lVar14,0);
          puVar8 = (undefined1 *)FUN_00e0615c(lVar15,uVar12,uVar10);
          cVar4 = FUN_00ecdf60(plVar23);
          if (cVar4 == '\0') {
LAB_00d1d640:
            bVar2 = false;
          }
          else {
            lVar15 = FUN_00dff4d4(param_1[2],lVar20,0);
            lVar24 = param_1[2];
            local_198 = FUN_00dff4d4(lVar24,lVar14,0);
            local_188 = (undefined1 **)0x200000002;
            local_1a0 = puVar8;
            local_190 = &local_180;
            local_180 = puVar8;
            local_178 = local_198;
            lVar14 = FUN_00e026cc(lVar24,&local_190,0,0);
            if (local_190 != &local_180) {
              free(local_190);
            }
            if (lVar15 == lVar14) goto LAB_00d1d640;
            bVar2 = true;
          }
          cVar4 = FUN_00de3498(param_1[2],*plVar23);
          if ((cVar4 == '\0') ||
             (puVar9 = (undefined1 *)FUN_00dff4d4(param_1[2],plVar23,0), puVar8 != puVar9)) break;
          if ((*(byte *)((long)plVar23 + 0x17) >> 6 & 1) == 0) {
            plVar16 = plVar23 + ((ulong)*(uint *)((long)plVar23 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar16 = (long *)plVar23[-1];
          }
          if (*plVar16 != 0) {
            uVar7 = plVar16[2];
            *(long *)(uVar7 & 0xfffffffffffffffc) = plVar16[1];
            lVar14 = plVar16[1];
            if (lVar14 != 0) {
              *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | uVar7 & 0xfffffffffffffffc
              ;
            }
          }
          *plVar16 = lVar20;
          if (lVar20 != 0) {
            lVar14 = *(long *)(lVar20 + 8);
            plVar16[1] = lVar14;
            if (lVar14 != 0) {
              *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | (ulong)(plVar16 + 1);
            }
            plVar16[2] = lVar20 + 8U | plVar16[2] & 3U;
            *(long **)(lVar20 + 8) = plVar16;
          }
          if (bVar2) {
            FUN_00ecdf00(plVar23);
          }
          do {
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x13bc378,0x10);
            if (bVar2) {
              cVar4 = ExclusiveMonitorsStatus();
              DAT_013bc378 = DAT_013bc378 + 1;
            }
          } while (cVar4 != '\0');
          if (DAT_013bc37c == '\0') {
            FUN_01002ae4(&DAT_013bc360);
          }
          *(undefined1 *)(param_1 + 6) = 1;
          if (*(long *)(lVar21 + 8) == 0) {
            plVar16 = (long *)param_1[5];
            uVar19 = *(uint *)(plVar16 + 1);
            if (*(uint *)((long)plVar16 + 0xc) <= uVar19) {
              FUN_009bb630(plVar16,0);
              uVar19 = *(uint *)(plVar16 + 1);
            }
            lVar14 = *plVar16 + (ulong)uVar19 * 0x18;
            if (lVar14 != 0) {
              *(undefined8 *)(*plVar16 + (ulong)uVar19 * 0x18) = 6;
              *(undefined8 *)(lVar14 + 8) = 0;
              *(long *)(lVar14 + 0x10) = lVar21;
              if ((lVar21 == -8) || (lVar21 == -0x10)) {
                uVar19 = *(uint *)(plVar16 + 1);
              }
              else {
                FUN_00f0ea28();
                uVar19 = *(uint *)(plVar16 + 1);
              }
            }
            *(uint *)(plVar16 + 1) = uVar19 + 1;
          }
          if (lVar20 == 0) break;
          if (*(byte *)(lVar20 + 0x10) < 0x18) goto LAB_00d1d350;
          lVar21 = lVar20;
        }
        cVar4 = FUN_00d1aa94(param_1,plVar23,lVar21);
joined_r0x00d1d834:
        if (cVar4 != '\0') {
          FUN_00d19f58(lVar21,*param_1,&local_a0,&local_130);
          goto LAB_00d1d350;
        }
        bVar1 = *(byte *)(plVar23 + 2);
        uVar19 = (uint)bVar1;
        if (uVar19 - 0x24 < 0x12) {
          if (((bVar1 - 0x28 & 0xf7) == 0) || (uVar19 = (uint)bVar1, (bVar1 & 0xfd) == 0x24)) {
            cVar4 = FUN_00ecdee8(plVar23);
            if ((cVar4 == '\0') || (cVar4 = FUN_00ecdef4(plVar23), cVar4 == '\0')) {
              uVar19 = (uint)*(byte *)(plVar23 + 2);
              if (uVar19 == 0x26) {
                pcVar22 = FUN_00e0a684;
              }
              else if (uVar19 == 0x28) {
                pcVar22 = local_1b0;
              }
              else {
                if (uVar19 != 0x24) goto LAB_00d1d43c;
                pcVar22 = FUN_00bd42a8;
              }
              uVar19 = *(uint *)(*plVar23 + 8);
              uVar12 = FUN_00f0e9b0(plVar23);
              uVar12 = FUN_00f06fbc(uVar12,(uVar19 >> 8) * 2);
              uVar10 = FUN_00dff4d4(param_1[2],plVar23[-6],0);
              uVar11 = FUN_00dff4d4(param_1[2],plVar23[-3],0);
              cVar4 = FUN_00ecdee8(plVar23);
              if (cVar4 == '\0') {
                lVar20 = param_1[2];
                uVar17 = FUN_00dff4d4(lVar20,plVar23,0);
                lVar20 = FUN_00dfc260(lVar20,uVar17,uVar12,0);
                lVar14 = param_1[2];
                uVar17 = FUN_00dfc260(lVar14,uVar10,uVar12,0);
                uVar18 = FUN_00dfc260(param_1[2],uVar11,uVar12,0);
                lVar14 = (*pcVar22)(lVar14,uVar17,uVar18,0,0);
                if (lVar20 != lVar14) goto LAB_00d1db20;
                FUN_00ecde84(plVar23,1);
                FUN_00decc50(param_1[2],plVar23);
                cVar4 = FUN_00ecdef4(plVar23);
                if (cVar4 == '\0') {
                  lVar20 = param_1[2];
                  uVar17 = FUN_00dff4d4(lVar20,plVar23,0);
                  lVar20 = FUN_00dfa538(lVar20,uVar17,uVar12,0);
                  lVar14 = param_1[2];
                  uVar10 = FUN_00dfa538(lVar14,uVar10,uVar12,0);
                  uVar12 = FUN_00dfa538(param_1[2],uVar11,uVar12,0);
                  lVar14 = (*pcVar22)(lVar14,uVar10,uVar12,0,0);
                  if (lVar20 != lVar14) goto LAB_00d1df90;
                  goto LAB_00d1df78;
                }
              }
              else {
LAB_00d1db20:
                cVar4 = FUN_00ecdef4(plVar23);
                if (cVar4 != '\0') {
                  uVar19 = (uint)*(byte *)(plVar23 + 2);
                  goto LAB_00d1d43c;
                }
                lVar20 = param_1[2];
                uVar17 = FUN_00dff4d4(lVar20,plVar23,0);
                lVar20 = FUN_00dfa538(lVar20,uVar17,uVar12,0);
                lVar14 = param_1[2];
                uVar10 = FUN_00dfa538(lVar14,uVar10,uVar12,0);
                uVar12 = FUN_00dfa538(param_1[2],uVar11,uVar12,0);
                lVar14 = (*pcVar22)(lVar14,uVar10,uVar12,0,0);
                if (lVar20 != lVar14) goto LAB_00d1dbb8;
LAB_00d1df78:
                FUN_00ecdea4(plVar23,1);
                FUN_00decc50(param_1[2],plVar23);
              }
LAB_00d1df90:
              FUN_00d19f58(lVar21,*param_1,&local_a0,&local_130);
              uVar19 = (uint)*(byte *)(plVar23 + 2);
            }
            else {
LAB_00d1dbb8:
              uVar19 = (uint)*(byte *)(plVar23 + 2);
              if (uVar19 == 0x30) goto LAB_00d1dbc4;
            }
          }
          else {
LAB_00d1d43c:
            if (uVar19 == 0x30) {
LAB_00d1dbc4:
              lVar20 = param_1[2];
              uVar12 = FUN_00dff4d4(lVar20,lVar21,0);
              puVar13 = (undefined8 *)FUN_00e00c08(lVar20,uVar12,0);
              local_188 = (undefined1 **)CONCAT44(local_188._4_4_,*(uint *)(puVar13 + 1));
              if (*(uint *)(puVar13 + 1) < 0x41) {
                local_190 = (undefined1 **)*puVar13;
              }
              else {
                FUN_00fd8bd8(&local_190,puVar13);
              }
              local_178 = CONCAT44(local_178._4_4_,*(uint *)(puVar13 + 3));
              if (*(uint *)(puVar13 + 3) < 0x41) {
                local_180 = (undefined1 *)puVar13[2];
              }
              else {
                FUN_00fd8bd8(&local_180);
              }
              lVar20 = plVar23[1];
              bVar2 = false;
              if (lVar20 != 0) {
                do {
                  lVar14 = FUN_00f0b6b8(lVar20);
                  cVar4 = *(char *)(lVar14 + 0x10);
                  if (cVar4 == '2') {
                    lVar15 = *(long *)(lVar14 + -0x30);
                    if (*(char *)(lVar15 + 0x10) == '0') {
                      lVar15 = *(long *)(lVar15 + -0x18);
                    }
                    else {
                      if ((*(char *)(lVar15 + 0x10) != '\x05') ||
                         (*(short *)(lVar15 + 0x12) != 0x18)) goto LAB_00d1dc48;
                      lVar15 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) *
                                                  -0x18 + 0x18);
                    }
                    if ((lVar15 != 0) && (lVar15 == lVar21)) {
                      plVar16 = *(long **)(lVar14 + -0x18);
                      if (*(byte *)(plVar16 + 2) == 0xd) {
LAB_00d1dd74:
                        cVar4 = FUN_00ecdf60(lVar14);
                        if (cVar4 == '\0') {
                          FUN_00e87258(&local_1a0,&local_190);
                          iVar6 = FUN_00fd9598(&local_1a0,plVar16 + 3);
                          if ((0x40 < (uint)local_198) && (local_1a0 != (undefined1 *)0x0)) {
                            operator_delete__(local_1a0);
                          }
                          if (-1 < iVar6) {
                            bVar2 = true;
                            FUN_00ecdec8(lVar14,1);
                          }
                        }
                      }
                      else if ((*(char *)(*plVar16 + 8) == '\x10') &&
                              (*(byte *)(plVar16 + 2) < 0x11)) {
LAB_00d1dcd4:
                        plVar16 = (long *)FUN_00e99134();
                        if ((plVar16 != (long *)0x0) && ((char)plVar16[2] == '\r'))
                        goto LAB_00d1dd74;
                        if (*(char *)(lVar14 + 0x10) == '1') goto LAB_00d1dcf4;
                        if (*(char *)(lVar14 + 0x10) == '\x05') {
                          sVar5 = *(short *)(lVar14 + 0x12);
                          goto LAB_00d1ddf4;
                        }
                      }
                    }
                  }
                  else if (cVar4 == '\x05') {
                    sVar5 = *(short *)(lVar14 + 0x12);
                    if (sVar5 == 0x1a) {
                      plVar16 = (long *)(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) *
                                                  -0x18);
                      lVar15 = *plVar16;
                      if (*(char *)(lVar15 + 0x10) == '0') {
                        lVar15 = *(long *)(lVar15 + -0x18);
                      }
                      else {
                        if ((*(char *)(lVar15 + 0x10) != '\x05') ||
                           (*(short *)(lVar15 + 0x12) != 0x18)) goto LAB_00d1dc48;
                        lVar15 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) *
                                                    -0x18 + 0x18);
                      }
                      if ((lVar15 != 0) && (lVar15 == lVar21)) {
                        plVar16 = (long *)plVar16[3];
                        if ((char)plVar16[2] == '\r') goto LAB_00d1dd74;
                        if (*(char *)(*plVar16 + 8) == '\x10') goto LAB_00d1dcd4;
                      }
                    }
                    else {
LAB_00d1ddf4:
                      if (sVar5 == 0x19) {
                        plVar16 = (long *)(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) *
                                                    -0x18);
                        lVar15 = *plVar16;
                        if (*(char *)(lVar15 + 0x10) == '0') {
                          lVar15 = *(long *)(lVar15 + -0x18);
                        }
                        else {
                          if ((*(char *)(lVar15 + 0x10) != '\x05') ||
                             (*(short *)(lVar15 + 0x12) != 0x18)) goto LAB_00d1dc48;
                          lVar15 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff)
                                                      * -0x18 + 0x18);
                        }
                        if ((lVar15 != 0) && (lVar15 == lVar21)) {
                          plVar16 = (long *)plVar16[3];
                          if ((char)plVar16[2] == '\r') goto LAB_00d1dd74;
                          if (*(char *)(*plVar16 + 8) != '\x10') goto LAB_00d1dc48;
LAB_00d1dd60:
                          plVar16 = (long *)FUN_00e99134();
                          if ((plVar16 != (long *)0x0) && ((char)plVar16[2] == '\r'))
                          goto LAB_00d1dd74;
                        }
                      }
                    }
                  }
                  else if (cVar4 == '1') {
LAB_00d1dcf4:
                    lVar15 = *(long *)(lVar14 + -0x30);
                    if (*(char *)(lVar15 + 0x10) == '0') {
                      lVar15 = *(long *)(lVar15 + -0x18);
                    }
                    else {
                      if ((*(char *)(lVar15 + 0x10) != '\x05') ||
                         (*(short *)(lVar15 + 0x12) != 0x18)) goto LAB_00d1dc48;
                      lVar15 = *(long *)(lVar15 + ((ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff) *
                                                  -0x18 + 0x18);
                    }
                    if ((lVar15 != 0) && (lVar15 == lVar21)) {
                      plVar16 = *(long **)(lVar14 + -0x18);
                      if (*(byte *)(plVar16 + 2) == 0xd) goto LAB_00d1dd74;
                      if ((*(char *)(*plVar16 + 8) == '\x10') && (*(byte *)(plVar16 + 2) < 0x11))
                      goto LAB_00d1dd60;
                    }
                  }
LAB_00d1dc48:
                  lVar20 = *(long *)(lVar20 + 8);
                } while (lVar20 != 0);
              }
              if ((0x40 < (uint)local_178) && (local_180 != (undefined1 *)0x0)) {
                operator_delete__(local_180);
              }
              if ((0x40 < (uint)local_188) && (local_190 != (undefined1 **)0x0)) {
                operator_delete__(local_190);
              }
              if (bVar2) goto LAB_00d1df90;
              uVar19 = (uint)*(byte *)(plVar23 + 2);
            }
          }
        }
        if ((0xc < uVar19 - 0x3d) || (param_3 == (long *)0x0)) {
          lVar20 = param_1[2];
          lVar21 = *param_1;
          cVar4 = FUN_00de3498(lVar20,*plVar23);
          if ((cVar4 != '\0') &&
             ((lVar20 = FUN_00dff4d4(lVar20,plVar23,0), *(short *)(lVar20 + 0x18) == 7 &&
              (lVar21 == *(long *)(lVar20 + 0x30))))) {
            FUN_00d19f58(plVar23,*param_1,&local_a0,&local_130);
          }
          goto LAB_00d1d350;
        }
        (**(code **)(*param_3 + 0x18))(param_3,plVar23);
        if (local_128 == 0) goto LAB_00d1d474;
      }
      plVar16 = (long *)param_1[5];
      uVar19 = *(uint *)(plVar16 + 1);
      if (*(uint *)((long)plVar16 + 0xc) <= uVar19) {
        FUN_009bb630(plVar16,0);
        uVar19 = *(uint *)(plVar16 + 1);
      }
      lVar21 = *plVar16 + (ulong)uVar19 * 0x18;
      if (lVar21 != 0) {
        *(undefined8 *)(*plVar16 + (ulong)uVar19 * 0x18) = 6;
        *(undefined8 *)(lVar21 + 8) = 0;
        *(long **)(lVar21 + 0x10) = plVar23;
        if (plVar23 != (long *)0x0 && plVar23 != (long *)&DAT_fffffffffffffff8) {
LAB_00d1d8d0:
          if (plVar23 != (long *)&DAT_fffffffffffffff0) {
            FUN_00f0ea28();
            uVar19 = *(uint *)(plVar16 + 1);
            goto LAB_00d1d8e0;
          }
        }
LAB_00d1da20:
        uVar19 = *(uint *)(plVar16 + 1);
      }
LAB_00d1d8e0:
      *(uint *)(plVar16 + 1) = uVar19 + 1;
      goto LAB_00d1d350;
    }
LAB_00d1d474:
    if (local_130 != auStack_120) {
      free(local_130);
    }
    if (local_a0 != local_98) {
      free(local_98);
      return;
    }
  }
  return;
}

