// 功能：功能未能确认；根据 *(undefined4 *)(lVar14 + 0x24) 分派处理分支。
// rea decompile_all
// name: FUN_00d1aa94
// address: 0xd1aa94
// body: available
// range: 0xd1aa94-0xd1d273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d1aef0) */
/* WARNING: Removing unreachable block (ram,0x00d1af0c) */
/* WARNING: Removing unreachable block (ram,0x00d1af2c) */
/* WARNING: Removing unreachable block (ram,0x00d1af34) */
/* WARNING: Removing unreachable block (ram,0x00d1c2d0) */
/* WARNING: Removing unreachable block (ram,0x00d1af38) */
/* WARNING: Removing unreachable block (ram,0x00d1af4c) */
/* WARNING: Removing unreachable block (ram,0x00d1c5c4) */
/* WARNING: Removing unreachable block (ram,0x00d1ca8c) */
/* WARNING: Removing unreachable block (ram,0x00d1c5e0) */
/* WARNING: Removing unreachable block (ram,0x00d1c5ec) */
/* WARNING: Removing unreachable block (ram,0x00d1c61c) */
/* WARNING: Removing unreachable block (ram,0x00d1c624) */
/* WARNING: Removing unreachable block (ram,0x00d1c62c) */
/* WARNING: Removing unreachable block (ram,0x00d1c630) */
/* WARNING: Removing unreachable block (ram,0x00d1c634) */
/* WARNING: Removing unreachable block (ram,0x00d1c638) */
/* WARNING: Removing unreachable block (ram,0x00d1c610) */
/* WARNING: Removing unreachable block (ram,0x00d1c658) */
/* WARNING: Removing unreachable block (ram,0x00d1c660) */
/* WARNING: Removing unreachable block (ram,0x00d1c668) */
/* WARNING: Removing unreachable block (ram,0x00d1c558) */
/* WARNING: Removing unreachable block (ram,0x00d1ca38) */
/* WARNING: Removing unreachable block (ram,0x00d1c578) */
/* WARNING: Removing unreachable block (ram,0x00d1c584) */
/* WARNING: Removing unreachable block (ram,0x00d1c588) */
/* WARNING: Removing unreachable block (ram,0x00d1c5ac) */
/* WARNING: Removing unreachable block (ram,0x00d1d020) */
/* WARNING: Removing unreachable block (ram,0x00d1d028) */
/* WARNING: Removing unreachable block (ram,0x00d1d02c) */
/* WARNING: Removing unreachable block (ram,0x00d1d030) */
/* WARNING: Removing unreachable block (ram,0x00d1d034) */
/* WARNING: Removing unreachable block (ram,0x00d1c614) */
/* WARNING: Removing unreachable block (ram,0x00d1d054) */
/* WARNING: Removing unreachable block (ram,0x00d1d05c) */
/* WARNING: Removing unreachable block (ram,0x00d1d06c) */
/* WARNING: Removing unreachable block (ram,0x00d1c5b8) */
/* WARNING: Type propagation algorithm not settling */

char FUN_00d1aa94(undefined8 *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined *puVar17;
  ulong uVar18;
  ulong *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  byte bVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  ulong *puVar30;
  ulong *puVar31;
  ulong uVar32;
  ulong uVar33;
  long *plVar34;
  ulong uVar35;
  ulong *puVar36;
  undefined8 uVar37;
  long *plVar38;
  long *plVar39;
  code *pcVar40;
  undefined8 *puVar41;
  long lVar42;
  uint uVar43;
  uint uVar44;
  undefined1 uStack0000000000000000;
  undefined8 local_c8;
  ushort local_9c [2];
  ulong local_98;
  ulong local_90;
  undefined1 local_88 [16];
  undefined1 local_78;
  undefined1 uStack_77;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  bVar26 = *(byte *)(param_2 + 2);
  if (bVar26 != 0x4c) {
    if (bVar26 - 0x24 < 0x12) {
      bVar4 = bVar26 == 0x2e;
      if ((byte)(bVar26 - 0x2d) < 2) {
        lVar14 = param_2[-3];
        bVar5 = param_3 == (long *)param_2[-6];
        if (bVar5 < !bVar4) {
          return '\x01';
        }
        uVar29 = 0;
        uVar15 = FUN_00dff4d4(param_1[2],(long *)param_2[-6],0);
        uVar24 = param_2[5];
        iVar28 = (int)((long *)param_1[1])[2];
        lVar16 = *(long *)param_1[1];
        if (iVar28 != 0) {
          uVar12 = iVar28 - 1;
          uVar33 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar12);
          lVar42 = uVar33 * 0x10;
          if (uVar24 == *(ulong *)(lVar16 + lVar42)) {
LAB_00d1b144:
            uVar29 = *(undefined8 *)(lVar16 + lVar42 + 8);
          }
          else if (*(ulong *)(lVar16 + lVar42) != 0xfffffffffffffff8) {
            iVar28 = 1;
            do {
              uVar10 = (int)uVar33 + iVar28;
              iVar28 = iVar28 + 1;
              uVar33 = (ulong)(uVar10 & uVar12);
              lVar42 = uVar33 * 0x10;
              if (uVar24 == *(ulong *)(lVar16 + lVar42)) goto LAB_00d1b144;
            } while (*(ulong *)(lVar16 + lVar42) != 0xfffffffffffffff8);
            uVar29 = 0;
          }
        }
        uVar15 = FUN_00e10d10(param_1[2],uVar15,uVar29);
        if (bVar4) {
          cVar6 = FUN_00e01574(param_1[2],uVar15);
          if (cVar6 == '\0') {
            return '\x01';
          }
          uVar21 = FUN_00dff4d4(param_1[2],lVar14,0);
          uVar29 = FUN_00e10d10(param_1[2],uVar21,uVar29);
          if (bVar5) {
            uVar21 = 0x28;
            goto LAB_00d1b188;
          }
        }
        else {
          uVar21 = FUN_00dff4d4(param_1[2],lVar14,0);
          uVar29 = FUN_00e10d10(param_1[2],uVar21,uVar29);
          if (!bVar5) {
            return '\x01';
          }
          uVar21 = 0x24;
LAB_00d1b188:
          cVar6 = FUN_00dfb948(param_1[2],uVar21,uVar15,uVar29);
          if (cVar6 != '\0') {
            FUN_00f11284(param_2,param_2[-6]);
            puVar17 = &DAT_013bc3a0;
            do {
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x13bc3b8,0x10);
              if (bVar4) {
                cVar7 = ExclusiveMonitorsStatus();
                DAT_013bc3b8 = DAT_013bc3b8 + 1;
              }
            } while (cVar7 != '\0');
            goto LAB_00d1b284;
          }
          uVar37 = param_1[2];
          uVar20 = FUN_00de9aa0(uVar37,*param_2,1,0);
          uVar15 = FUN_00e0a684(uVar37,uVar15,uVar20,0,0);
          cVar6 = FUN_00dfb948(param_1[2],uVar21,uVar15,uVar29);
          if (cVar6 != '\0') {
            puVar25 = (undefined8 *)param_2[-6];
            lVar16 = *param_2;
            lVar42 = param_2[-3];
            local_38 = 1;
            uStack_37 = 1;
            lVar14 = FUN_00f0bbf8(0x38,2);
            puVar41 = (undefined8 *)*puVar25;
            if (*(char *)(puVar41 + 1) == '\x10') {
              uVar15 = FUN_00f04f18(*puVar41);
              uVar15 = FUN_00f08c08(uVar15,*(undefined4 *)(puVar41 + 4));
            }
            else {
              uVar15 = FUN_00f04f18(*puVar41);
            }
            FUN_00ed5bb0(lVar14,uVar15,0x34,0x20,puVar25,lVar42,&local_48,param_2,0);
            puVar41 = (undefined8 *)FUN_00e985c8(lVar16,0,0);
            local_48 = (long *)0x12a8ea8;
            uStack_37 = 1;
            local_38 = 3;
            lVar16 = FUN_00f0bbf8(0x38,3);
            FUN_00ecda34(lVar16,*puVar41,0x38,lVar16 + -0x48,3,param_2);
            if (*(long *)(lVar16 + -0x48) != 0) {
              puVar23 = (undefined8 *)(*(ulong *)(lVar16 + -0x38) & 0xfffffffffffffffc);
              *puVar23 = *(undefined8 *)(lVar16 + -0x40);
              lVar42 = *(long *)(lVar16 + -0x40);
              if (lVar42 != 0) {
                *(ulong *)(lVar42 + 0x10) = *(ulong *)(lVar42 + 0x10) & 3 | (ulong)puVar23;
              }
            }
            *(long *)(lVar16 + -0x48) = lVar14;
            lVar42 = *(long *)(lVar14 + 8);
            *(long *)(lVar16 + -0x40) = lVar42;
            if (lVar42 != 0) {
              *(ulong *)(lVar42 + 0x10) = *(ulong *)(lVar42 + 0x10) & 3 | lVar16 - 0x40U;
            }
            *(ulong *)(lVar16 + -0x38) = lVar14 + 8U | *(ulong *)(lVar16 + -0x38) & 3;
            *(long *)(lVar14 + 8) = lVar16 + -0x48;
            if (*(long *)(lVar16 + -0x30) != 0) {
              puVar23 = (undefined8 *)(*(ulong *)(lVar16 + -0x20) & 0xfffffffffffffffc);
              *puVar23 = *(undefined8 *)(lVar16 + -0x28);
              lVar14 = *(long *)(lVar16 + -0x28);
              if (lVar14 != 0) {
                *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | (ulong)puVar23;
              }
            }
            *(undefined8 **)(lVar16 + -0x30) = puVar41;
            lVar14 = puVar41[1];
            *(long *)(lVar16 + -0x28) = lVar14;
            if (lVar14 != 0) {
              *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | lVar16 - 0x28U;
            }
            *(ulong *)(lVar16 + -0x20) = (ulong)(puVar41 + 1) | *(ulong *)(lVar16 + -0x20) & 3;
            puVar41[1] = lVar16 + -0x30;
            if (*(long *)(lVar16 + -0x18) != 0) {
              puVar41 = (undefined8 *)(*(ulong *)(lVar16 + -8) & 0xfffffffffffffffc);
              *puVar41 = *(undefined8 *)(lVar16 + -0x10);
              lVar14 = *(long *)(lVar16 + -0x10);
              if (lVar14 != 0) {
                *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | (ulong)puVar41;
              }
            }
            *(undefined8 **)(lVar16 + -0x18) = puVar25;
            lVar14 = puVar25[1];
            *(long *)(lVar16 + -0x10) = lVar14;
            if (lVar14 != 0) {
              *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | lVar16 - 0x10U;
            }
            *(ulong *)(lVar16 + -8) = (ulong)(puVar25 + 1) | *(ulong *)(lVar16 + -8) & 3;
            puVar25[1] = lVar16 + -0x18;
            FUN_00f115ec(lVar16,&local_48,1);
            FUN_00f11284(param_2,lVar16);
            puVar17 = &DAT_013bc3a0;
            do {
              cVar7 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x13bc3b8,0x10);
              if (bVar4) {
                cVar7 = ExclusiveMonitorsStatus();
                DAT_013bc3b8 = DAT_013bc3b8 + 1;
              }
            } while (cVar7 != '\0');
            goto LAB_00d1b284;
          }
          if (!bVar4) {
            return '\x01';
          }
        }
        cVar6 = FUN_00e01574(param_1[2],uVar29);
        if (cVar6 == '\0') {
          return '\x01';
        }
        lVar14 = param_2[-6];
        lVar16 = param_2[-3];
        local_88 = FUN_00f0c9c8(param_2);
        uStack_37 = 3;
        local_48 = (long *)local_88;
        local_38 = 5;
        local_40 = (ulong *)0x12a8eb0;
        uVar15 = FUN_00ed403c(0x15,lVar14,lVar16,&local_48,param_2);
        FUN_00f11284(param_2,uVar15);
        puVar17 = &DAT_013bc3c0;
        do {
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bc3d8,0x10);
          if (bVar4) {
            cVar7 = ExclusiveMonitorsStatus();
            DAT_013bc3d8 = DAT_013bc3d8 + 1;
          }
        } while (cVar7 != '\0');
LAB_00d1b284:
        if (puVar17[0x1c] == '\0') {
          FUN_01002ae4();
        }
        plVar39 = (long *)param_1[5];
        *(undefined1 *)(param_1 + 6) = 1;
        uVar12 = *(uint *)(plVar39 + 1);
        if (*(uint *)((long)plVar39 + 0xc) <= uVar12) {
          FUN_009bb630(plVar39,0);
          uVar12 = *(uint *)(plVar39 + 1);
        }
        lVar14 = *plVar39 + (ulong)uVar12 * 0x18;
        if (lVar14 != 0) {
          *(undefined8 *)(*plVar39 + (ulong)uVar12 * 0x18) = 6;
          *(undefined8 *)(lVar14 + 8) = 0;
          *(long **)(lVar14 + 0x10) = param_2;
          if ((param_2 != (long *)&DAT_fffffffffffffff8) &&
             (param_2 != (long *)&DAT_fffffffffffffff0)) {
            FUN_00f0ea28();
          }
        }
        *(int *)(plVar39 + 1) = (int)plVar39[1] + 1;
        return cVar6;
      }
      if (bVar26 == 0x2b) {
        cVar6 = FUN_00d1a360();
        return cVar6;
      }
    }
    if (bVar26 == 0x4f) {
      lVar14 = param_2[-3];
      if ((lVar14 == 0) || (*(char *)(lVar14 + 0x10) != '\0')) goto switchD_00d1b0f4_caseD_c2;
      switch(*(undefined4 *)(lVar14 + 0x24)) {
      case 0xc1:
        bVar4 = true;
        pcVar40 = FUN_00bd42a8;
        pcVar3 = FUN_00dfa538;
        local_c8 = 0xc;
        break;
      default:
        goto switchD_00d1b0f4_caseD_c2;
      case 0xcd:
        bVar4 = true;
        local_c8 = 0xe;
        pcVar3 = FUN_00dfa538;
        pcVar40 = FUN_00e0a684;
        break;
      case 0xd9:
        pcVar40 = FUN_00bd42a8;
        bVar4 = false;
        local_c8 = 0xc;
        pcVar3 = FUN_00dfc260;
        break;
      case 0xdc:
        bVar4 = false;
        local_c8 = 0xe;
        pcVar3 = FUN_00dfc260;
        pcVar40 = FUN_00e0a684;
      }
      uVar15 = FUN_00dff4d4(param_1[2],
                            param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],0);
      uVar29 = FUN_00dff4d4(param_1[2],
                            param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],0
                           );
      puVar41 = (undefined8 *)FUN_00de26a4(uVar15);
      uVar21 = FUN_00f06fbc(*puVar41,(*(uint *)(puVar41 + 1) >> 8) * 2);
      uVar37 = param_1[2];
      uVar20 = (*pcVar40)(uVar37,uVar15,uVar29,0,0);
      lVar14 = (*pcVar3)(uVar37,uVar20,uVar21,0);
      uVar20 = param_1[2];
      uVar15 = (*pcVar3)(uVar20,uVar15,uVar21,0);
      uVar29 = (*pcVar3)(param_1[2],uVar29,uVar21,0);
      lVar16 = (*pcVar40)(uVar20,uVar15,uVar29,0,0);
      if (lVar14 == lVar16) {
        uVar24 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        local_38 = 1;
        uStack_37 = 1;
        uVar15 = FUN_00ed403c(local_c8,param_2[uVar24 * -3],param_2[uVar24 * -3 + 3],&local_48,
                              param_2);
        if (bVar4) {
          FUN_00ecdea4(uVar15,1);
        }
        else {
          FUN_00ecde84(uVar15,1);
        }
        lVar14 = param_2[1];
        local_40 = (ulong *)0x400000000;
        local_48 = (long *)&local_38;
        if (lVar14 != 0) {
          do {
            puVar19 = (ulong *)FUN_00f0b6b8(lVar14);
            if ((char)puVar19[2] == 'W') {
              local_88._0_8_ = puVar19;
              if (*(int *)puVar19[7] == 1) {
                FUN_00f0e9b0(param_2);
                uVar29 = FUN_00e95738();
                FUN_00f11284(puVar19,uVar29);
              }
              else {
                FUN_00f11284(puVar19,uVar15);
              }
              if (local_40._4_4_ <= (uint)local_40) {
                FUN_00ffe354(&local_48,&local_38,0,8);
              }
              local_48[(uint)local_40] = local_88._0_8_;
              local_40 = (ulong *)CONCAT44(local_40._4_4_,(uint)local_40 + 1);
            }
            lVar14 = *(long *)(lVar14 + 8);
          } while (lVar14 != 0);
          puVar41 = local_48 + ((ulong)local_40 & 0xffffffff);
          for (puVar25 = local_48; puVar25 != puVar41; puVar25 = puVar25 + 1) {
            FUN_00ecdbac(*puVar25);
          }
          if (param_2[1] != 0) goto LAB_00d1b828;
        }
        FUN_00ecdbac(param_2);
LAB_00d1b828:
        if (local_48 == (long *)&local_38) {
          return '\x01';
        }
        free(local_48);
        return '\x01';
      }
      bVar26 = *(byte *)(param_2 + 2);
    }
    if (bVar26 != 0x3d) {
switchD_00d1b0f4_caseD_c2:
      cVar6 = FUN_00de3498(param_1[2],*param_2);
      if ((cVar6 != '\0') && (*param_2 == *param_3)) {
        lVar14 = FUN_00dff4d4(param_1[2],param_2,0);
        lVar16 = FUN_00dff4d4(param_1[2],param_3,0);
        if (lVar14 == lVar16) {
          if ((char)param_2[2] == 'N') {
            if (param_1[3] == 0) {
              return '\0';
            }
            cVar7 = FUN_00eb716c(param_1[3],param_3,param_2);
            if (cVar7 == '\0') {
              return '\0';
            }
          }
          if (0x17 < *(byte *)(param_3 + 2)) {
            uVar24 = param_3[5];
            uVar33 = param_2[5];
            if (uVar24 != uVar33) {
              iVar28 = (int)((long *)param_1[1])[2];
              lVar14 = *(long *)param_1[1];
              if (iVar28 != 0) {
                uVar12 = iVar28 - 1;
                uVar18 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar12);
                lVar16 = uVar18 * 0x10;
                if (uVar24 == *(ulong *)(lVar14 + lVar16)) {
LAB_00d1b6b4:
                  lVar16 = *(long *)(lVar14 + lVar16 + 8);
                  if (lVar16 != 0) {
                    uVar24 = (ulong)(((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9) & uVar12)
                    ;
                    lVar42 = uVar24 * 0x10;
                    if (uVar33 != *(ulong *)(lVar14 + lVar42)) {
                      if (*(ulong *)(lVar14 + lVar42) == 0xfffffffffffffff8) {
                        return '\0';
                      }
                      iVar28 = 1;
                      while( true ) {
                        uVar10 = (int)uVar24 + iVar28;
                        iVar28 = iVar28 + 1;
                        uVar24 = (ulong)(uVar10 & uVar12);
                        lVar42 = uVar24 * 0x10;
                        if (uVar33 == *(ulong *)(lVar14 + lVar42)) break;
                        if (*(ulong *)(lVar14 + lVar42) == 0xfffffffffffffff8) {
                          return '\0';
                        }
                      }
                    }
                    for (plVar39 = *(long **)(lVar14 + lVar42 + 8); (long *)lVar16 != plVar39;
                        plVar39 = (long *)*plVar39) {
                      if (plVar39 == (long *)0x0) {
                        return '\0';
                      }
                    }
                  }
                }
                else if (*(ulong *)(lVar14 + lVar16) != 0xfffffffffffffff8) {
                  iVar28 = 1;
                  do {
                    uVar10 = (int)uVar18 + iVar28;
                    iVar28 = iVar28 + 1;
                    uVar18 = (ulong)(uVar10 & uVar12);
                    lVar16 = uVar18 * 0x10;
                    if (uVar24 == *(ulong *)(lVar14 + lVar16)) goto LAB_00d1b6b4;
                  } while (*(ulong *)(lVar14 + lVar16) != 0xfffffffffffffff8);
                }
              }
            }
          }
          FUN_00f11284(param_2,param_3);
          do {
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x13bc418,0x10);
            if (bVar4) {
              cVar7 = ExclusiveMonitorsStatus();
              DAT_013bc418 = DAT_013bc418 + 1;
            }
          } while (cVar7 != '\0');
          if (DAT_013bc41c == '\0') {
            FUN_01002ae4();
          }
          plVar39 = (long *)param_1[5];
          *(undefined1 *)(param_1 + 6) = 1;
          uVar12 = *(uint *)(plVar39 + 1);
          if (*(uint *)((long)plVar39 + 0xc) <= uVar12) {
            FUN_009bb630(plVar39,0);
            uVar12 = *(uint *)(plVar39 + 1);
          }
          lVar14 = *plVar39 + (ulong)uVar12 * 0x18;
          if (lVar14 != 0) {
            *(undefined8 *)(*plVar39 + (ulong)uVar12 * 0x18) = 6;
            *(undefined8 *)(lVar14 + 8) = 0;
            *(long **)(lVar14 + 0x10) = param_2;
            if ((param_2 == (long *)&DAT_fffffffffffffff8) ||
               (param_2 == (long *)&DAT_fffffffffffffff0)) {
              uVar12 = *(uint *)(plVar39 + 1);
            }
            else {
              FUN_00f0ea28();
              uVar12 = *(uint *)(plVar39 + 1);
            }
          }
          *(uint *)(plVar39 + 1) = uVar12 + 1;
          return cVar6;
        }
      }
      return '\0';
    }
    puVar41 = (undefined8 *)param_2[-3];
    uVar29 = *puVar41;
    lVar14 = FUN_00dff4d4(param_1[2],puVar41,0);
    uVar15 = FUN_00dff4d4(param_1[2],param_2,0);
    lVar16 = FUN_00dfa538(param_1[2],uVar15,uVar29,0);
    if (lVar14 == lVar16) {
      lVar16 = FUN_00dfc260(param_1[2],uVar15,uVar29,0);
      if (lVar14 != lVar16) {
        bVar4 = false;
        bVar26 = 1;
        goto LAB_00d1b86c;
      }
      bVar26 = 1;
    }
    else {
      lVar16 = FUN_00dfc260(param_1[2],uVar15,uVar29,0);
      bVar26 = 0;
      if (lVar14 != lVar16) goto switchD_00d1b0f4_caseD_c2;
    }
    bVar4 = true;
LAB_00d1b86c:
    lVar14 = param_2[1];
    local_48 = (long *)&local_38;
    local_40 = (ulong *)&DAT_400000000;
    if (lVar14 == 0) {
      lVar14 = 0;
    }
    else {
      do {
        puVar19 = (ulong *)FUN_00f0b6b8(lVar14);
        if ((byte)puVar19[2] < 0x18) goto LAB_00d1b8a8;
        uVar24 = puVar19[5];
        uVar12 = *(uint *)(param_1[3] + 0x28);
        lVar16 = *(long *)(param_1[3] + 0x18);
        if (uVar12 != 0) {
          uVar33 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar12 - 1);
          lVar42 = uVar33 * 0x10;
          if (uVar24 == *(ulong *)(lVar16 + lVar42)) {
LAB_00d1b8fc:
            if ((lVar16 + lVar42 != lVar16 + (ulong)uVar12 * 0x10) &&
               (*(long *)(lVar16 + lVar42 + 8) != 0)) {
              if ((byte)puVar19[2] == 0x4c) {
                local_88._0_8_ = puVar19;
                if (((((long *)puVar19[-6] != (long *)0x0) && (param_2 == (long *)puVar19[-6])) &&
                    (cVar6 = FUN_00db1704(*param_1,puVar19[-3]), cVar6 != '\0')) &&
                   ((bVar8 = FUN_00ed6310(*(ushort *)((long)puVar19 + 0x12) & 0x7fff),
                    bVar8 <= bVar26 &&
                    ((cVar6 = FUN_00ed6300(*(ushort *)((long)puVar19 + 0x12) & 0x7fff),
                     cVar6 == '\0' || (bVar4)))))) {
                  if (local_40._4_4_ <= (uint)local_40) {
                    FUN_00ffe354(&local_48,&local_38,0,8);
                  }
                  local_48[(uint)local_40] = local_88._0_8_;
                  local_40 = (ulong *)CONCAT44(local_40._4_4_,(uint)local_40 + 1);
                  goto LAB_00d1b99c;
                }
              }
LAB_00d1b8a8:
              if (local_48 != (long *)&local_38) {
                free(local_48);
              }
              goto switchD_00d1b0f4_caseD_c2;
            }
          }
          else if (*(ulong *)(lVar16 + lVar42) != 0xfffffffffffffff8) {
            iVar28 = 1;
            do {
              uVar10 = (int)uVar33 + iVar28;
              iVar28 = iVar28 + 1;
              uVar33 = (ulong)(uVar10 & uVar12 - 1);
              lVar42 = uVar33 * 0x10;
              if (uVar24 == *(ulong *)(lVar16 + lVar42)) goto LAB_00d1b8fc;
            } while (*(ulong *)(lVar16 + lVar42) != 0xfffffffffffffff8);
          }
        }
LAB_00d1b99c:
        lVar14 = *(long *)(lVar14 + 8);
      } while (lVar14 != 0);
      lVar14 = ((ulong)local_40 & 0xffffffff) << 3;
    }
    plVar39 = (long *)((long)local_48 + lVar14);
    if (plVar39 != local_48) {
      plVar34 = local_48;
      do {
        lVar14 = *plVar34;
        uVar15 = *(undefined8 *)(lVar14 + -0x18);
        uVar12 = *(ushort *)(lVar14 + 0x12) & 0xffff7fff;
        cVar6 = FUN_00ed6300(uVar12);
        if (cVar6 == '\0') {
          if (bVar4) {
            if (1 < (*(ushort *)(lVar14 + 0x12) & 0xffff7fff) - 0x20) {
              uVar21 = FUN_00dff4d4(param_1[2],*(undefined8 *)(lVar14 + -0x30),0);
              uVar20 = FUN_00dff4d4(param_1[2],*(undefined8 *)(lVar14 + -0x18),0);
              cVar6 = FUN_00e01574(param_1[2],uVar21);
              if ((cVar6 == '\0') || (cVar6 = FUN_00e01574(param_1[2],uVar20), cVar6 == '\0'))
              goto LAB_00d1ba44;
            }
            goto LAB_00d1bb80;
          }
LAB_00d1ba44:
          local_88._0_8_ = &DAT_012a6200;
          uStack_77 = 1;
          local_78 = 3;
          uVar21 = FUN_00f0bbf8(0x38,1);
          FUN_00ed52dc(uVar21,uVar15,uVar29,local_88,lVar14);
        }
        else {
LAB_00d1bb80:
          local_88._0_8_ = "zext";
          uStack_77 = 1;
          local_78 = 3;
          uVar21 = FUN_00f0bbf8(0x38,1);
          FUN_00ed527c(uVar21,uVar15,uVar29,local_88,lVar14);
          uVar12 = FUN_00ed6174(uVar12);
        }
        FUN_00db2a7c(*param_1,uVar21,&local_90,0);
        local_78 = 1;
        uStack_77 = 1;
        uVar15 = FUN_00f0bbf8(0x38,2);
        puVar25 = (undefined8 *)*puVar41;
        if (*(char *)(puVar25 + 1) == '\x10') {
          uVar20 = FUN_00f04f18(*puVar25);
          uVar20 = FUN_00f08c08(uVar20,*(undefined4 *)(puVar25 + 4));
        }
        else {
          uVar20 = FUN_00f04f18(*puVar25);
        }
        FUN_00ed5bb0(uVar15,uVar20,0x34,uVar12,puVar41,uVar21,local_88,lVar14,0);
        FUN_00f11284(lVar14,uVar15);
        plVar38 = (long *)param_1[5];
        uVar12 = *(uint *)(plVar38 + 1);
        if (*(uint *)((long)plVar38 + 0xc) <= uVar12) {
          FUN_009bb630(plVar38,0);
          uVar12 = *(uint *)(plVar38 + 1);
        }
        lVar16 = *plVar38 + (ulong)uVar12 * 0x18;
        if (lVar16 != 0) {
          *(undefined8 *)(*plVar38 + (ulong)uVar12 * 0x18) = 6;
          *(undefined8 *)(lVar16 + 8) = 0;
          *(long *)(lVar16 + 0x10) = lVar14;
          if ((lVar14 == -8) || (lVar14 == -0x10)) {
            uVar12 = *(uint *)(plVar38 + 1);
          }
          else {
            FUN_00f0ea28();
            uVar12 = *(uint *)(plVar38 + 1);
          }
        }
        plVar34 = plVar34 + 1;
        *(uint *)(plVar38 + 1) = uVar12 + 1;
      } while (plVar39 != plVar34);
    }
    uVar15 = FUN_00e939c8(*param_2);
    FUN_00f11284(param_2,uVar15);
    plVar39 = (long *)param_1[5];
    uVar12 = *(uint *)(plVar39 + 1);
    if (*(uint *)((long)plVar39 + 0xc) <= uVar12) {
      FUN_009bb630(plVar39,0);
      uVar12 = *(uint *)(plVar39 + 1);
    }
    lVar14 = *plVar39 + (ulong)uVar12 * 0x18;
    if (lVar14 != 0) {
      *(undefined8 *)(*plVar39 + (ulong)uVar12 * 0x18) = 6;
      *(undefined8 *)(lVar14 + 8) = 0;
      *(long **)(lVar14 + 0x10) = param_2;
      if ((param_2 == (long *)&DAT_fffffffffffffff8) || (param_2 == (long *)&DAT_fffffffffffffff0))
      {
        uVar12 = *(uint *)(plVar39 + 1);
      }
      else {
        FUN_00f0ea28();
        uVar12 = *(uint *)(plVar39 + 1);
      }
    }
    *(uint *)(plVar39 + 1) = uVar12 + 1;
    if (local_48 == (long *)&local_38) {
      return '\x01';
    }
    free(local_48);
    return '\x01';
  }
  uVar12 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
  if (param_3 == (long *)param_2[-6]) {
    lVar16 = 0x18;
    lVar14 = 0;
    uVar10 = uVar12;
  }
  else {
    lVar16 = 0;
    uVar10 = FUN_00ed61b8(uVar12);
    lVar14 = 0x18;
  }
  uVar15 = 0;
  uVar24 = param_2[5];
  iVar28 = (int)((long *)param_1[1])[2];
  lVar42 = *(long *)param_1[1];
  if (iVar28 != 0) {
    uVar43 = iVar28 - 1;
    uVar33 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar43);
    lVar2 = uVar33 * 0x10;
    if (uVar24 == *(ulong *)(lVar42 + lVar2)) {
LAB_00d1ac58:
      uVar15 = *(undefined8 *)(lVar42 + lVar2 + 8);
    }
    else if (*(ulong *)(lVar42 + lVar2) != 0xfffffffffffffff8) {
      iVar28 = 1;
      do {
        uVar13 = (int)uVar33 + iVar28;
        iVar28 = iVar28 + 1;
        uVar33 = (ulong)(uVar13 & uVar43);
        lVar2 = uVar33 * 0x10;
        if (uVar24 == *(ulong *)(lVar42 + lVar2)) goto LAB_00d1ac58;
      } while (*(ulong *)(lVar42 + lVar2) != 0xfffffffffffffff8);
      uVar15 = 0;
    }
  }
  plVar39 = param_2 + -6;
  uVar29 = FUN_00e121d8(param_1[2],*(undefined8 *)((long)plVar39 + lVar14),uVar15);
  uVar15 = FUN_00e121d8(param_1[2],*(undefined8 *)((long)plVar39 + lVar16),uVar15);
  cVar6 = FUN_00dfb948(param_1[2],uVar10,uVar29,uVar15);
  if (cVar6 != '\0') {
    FUN_00f0e9b0(param_2);
    uVar15 = FUN_00e956f8();
LAB_00d1acb0:
    FUN_00f11284(param_2,uVar15);
    plVar39 = (long *)param_1[5];
    uVar12 = *(uint *)(plVar39 + 1);
    if (*(uint *)((long)plVar39 + 0xc) <= uVar12) {
      FUN_009bb630(plVar39,0);
      uVar12 = *(uint *)(plVar39 + 1);
    }
    lVar14 = *plVar39 + (ulong)uVar12 * 0x18;
    if (lVar14 != 0) {
      *(undefined8 *)(*plVar39 + (ulong)uVar12 * 0x18) = 6;
      *(undefined8 *)(lVar14 + 8) = 0;
      *(long **)(lVar14 + 0x10) = param_2;
      if ((param_2 == (long *)&DAT_fffffffffffffff8) || (param_2 == (long *)&DAT_fffffffffffffff0))
      {
        uVar12 = *(uint *)(plVar39 + 1);
      }
      else {
        FUN_00f0ea28();
        uVar12 = *(uint *)(plVar39 + 1);
      }
    }
    *(uint *)(plVar39 + 1) = uVar12 + 1;
    goto LAB_00d1ad24;
  }
  uVar21 = param_1[2];
  uVar11 = FUN_00ed5eb0(uVar10);
  cVar6 = FUN_00dfb948(uVar21,uVar11,uVar29,uVar15);
  if (cVar6 != '\0') {
    FUN_00f0e9b0(param_2);
    uVar15 = FUN_00e95738();
    goto LAB_00d1acb0;
  }
  uVar10 = *(ushort *)((long)param_2 + 0x12) & 0xffff7fff;
  if (param_3 == (long *)param_2[-6]) {
    lVar16 = 0x18;
    lVar14 = 0;
  }
  else {
    uVar10 = FUN_00ed61b8();
    lVar16 = 0;
    lVar14 = 0x18;
  }
  uVar21 = 0;
  uVar24 = param_2[5];
  iVar28 = (int)((long *)param_1[1])[2];
  lVar42 = *(long *)param_1[1];
  if (iVar28 != 0) {
    uVar43 = iVar28 - 1;
    uVar33 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & uVar43);
    lVar2 = uVar33 * 0x10;
    if (uVar24 == *(ulong *)(lVar42 + lVar2)) {
LAB_00d1ade0:
      uVar21 = *(undefined8 *)(lVar42 + lVar2 + 8);
    }
    else if (*(ulong *)(lVar42 + lVar2) != 0xfffffffffffffff8) {
      iVar28 = 1;
      do {
        uVar13 = (int)uVar33 + iVar28;
        iVar28 = iVar28 + 1;
        uVar33 = (ulong)(uVar13 & uVar43);
        lVar2 = uVar33 * 0x10;
        if (uVar24 == *(ulong *)(lVar42 + lVar2)) goto LAB_00d1ade0;
      } while (*(ulong *)(lVar42 + lVar2) != 0xfffffffffffffff8);
      uVar21 = 0;
    }
  }
  uVar24 = FUN_00e121d8(param_1[2],*(undefined8 *)((long)plVar39 + lVar14),uVar21);
  uVar33 = FUN_00e121d8(param_1[2],*(undefined8 *)((long)plVar39 + lVar16),uVar21);
  if (((char)param_3[2] == 'N') &&
     (cVar6 = FUN_00e0cef4(param_1[2],uVar10,uVar24,uVar33,*param_1,local_9c,&local_98,&local_90),
     cVar6 != '\0')) {
    local_48._0_4_ = (uint)((byte)local_48 | 1);
    uVar43 = (uint)local_48;
    uVar10 = (uint)local_48 & 1;
    local_48 = (long *)(ulong)uVar10;
    puVar41 = &local_40;
    do {
      if (puVar41 != (undefined8 *)0x0) {
        *puVar41 = 0xfffffffffffffff8;
      }
      puVar41 = puVar41 + 2;
    } while ((undefined8 *)&uStack0000000000000000 != puVar41);
    uVar13 = 1;
    uVar18 = (ulong)(((uint)(uVar24 >> 4) & 0xfffffff ^ (uint)uVar24 >> 9) & 3);
    puVar19 = &local_40 + uVar18 * 2;
    uVar35 = (&local_40)[uVar18 * 2];
    puVar30 = puVar19;
    if (uVar24 != uVar35) {
      if (uVar35 != 0xfffffffffffffff8) {
        iVar28 = 1;
        puVar19 = (ulong *)0x0;
        do {
          if ((puVar19 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
            puVar19 = puVar30;
          }
          uVar44 = (int)uVar18 + iVar28;
          iVar28 = iVar28 + 1;
          uVar18 = (ulong)(uVar44 & 3);
          puVar30 = &local_40 + uVar18 * 2;
          uVar35 = (&local_40)[uVar18 * 2];
          if (uVar24 == uVar35) goto LAB_00d1afac;
        } while (uVar35 != 0xfffffffffffffff8);
        if (puVar19 == (ulong *)0x0) {
          puVar19 = puVar30;
        }
      }
      local_48._4_4_ = 0;
      if (*puVar19 != 0xfffffffffffffff8) {
        local_48._4_4_ = 0xffffffff;
      }
      local_48 = (long *)(CONCAT44(local_48._4_4_,uVar43) & 0xffffffff00000001 | 2);
      *puVar19 = uVar24;
      puVar19[1] = 0;
      puVar30 = puVar19;
      uVar13 = uVar10;
    }
LAB_00d1afac:
    puVar19 = local_40;
    puVar30[1] = *(ulong *)((long)plVar39 + lVar14);
    if (uVar13 == 0) {
      iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
      uVar24 = 0;
      if (iVar28 != 0) {
        uVar10 = iVar28 - 1;
        puVar30 = local_40;
        goto LAB_00d1bd18;
      }
LAB_00d1afcc:
      local_48 = (long *)(ulong)((byte)local_48 | 1);
LAB_00d1afdc:
      uVar18 = (ulong)local_48 & 1;
      local_48 = (long *)(ulong)((uint)local_48 & 1);
      if (uVar18 == 0) {
        uVar18 = (ulong)CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        puVar30 = local_40;
      }
      else {
        puVar30 = &local_40;
        uVar18 = 4;
      }
      puVar31 = puVar30 + uVar18 * 2;
      for (; puVar22 = puVar19, puVar30 != puVar31; puVar30 = puVar30 + 2) {
        if (puVar30 != (ulong *)0x0) {
          *puVar30 = 0xfffffffffffffff8;
        }
      }
      for (; puVar22 != puVar19 + uVar24 * 2; puVar22 = puVar22 + 2) {
        uVar18 = *puVar22;
        if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
          if (((ulong)local_48 & 1) == 0) {
            iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
            if (iVar28 == 0) goto LAB_00d1c728;
            uVar10 = iVar28 - 1;
            puVar30 = local_40;
          }
          else {
            uVar10 = 3;
            puVar30 = &local_40;
          }
          uVar35 = (ulong)(uVar10 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
          puVar31 = puVar30 + uVar35 * 2;
          uVar32 = puVar30[uVar35 * 2];
          if ((uVar18 != uVar32) && (uVar32 != 0xfffffffffffffff8)) {
            iVar28 = 1;
            puVar36 = (ulong *)0x0;
            do {
              if ((puVar36 == (ulong *)0x0) && (uVar32 == 0xfffffffffffffff0)) {
                puVar36 = puVar31;
              }
              uVar43 = (int)uVar35 + iVar28;
              iVar28 = iVar28 + 1;
              uVar35 = (ulong)(uVar43 & uVar10);
              puVar31 = puVar30 + uVar35 * 2;
              uVar32 = puVar30[uVar35 * 2];
              if (uVar18 == uVar32) goto LAB_00d1b06c;
            } while (uVar32 != 0xfffffffffffffff8);
            if (puVar36 != (ulong *)0x0) {
              puVar31 = puVar36;
            }
          }
LAB_00d1b06c:
          *puVar31 = uVar18;
          puVar31[1] = puVar22[1];
          local_48 = (long *)(ulong)((uint)local_48 & 1 | (((uint)local_48 >> 1) + 1) * 2);
        }
      }
      operator_delete(puVar19);
      uVar10 = (uint)(byte)local_48;
LAB_00d1c944:
      if ((uVar10 & 1) == 0) {
        iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        if (iVar28 == 0) goto LAB_00d1c4dc;
        uVar10 = iVar28 - 1;
        puVar19 = local_40;
      }
      else {
        uVar10 = 3;
        puVar19 = &local_40;
      }
      uVar24 = (ulong)(uVar10 & ((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9));
      puVar30 = puVar19 + uVar24 * 2;
      uVar18 = puVar19[uVar24 * 2];
      if ((uVar33 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar31 = puVar30;
          }
          uVar43 = (int)uVar24 + iVar28;
          iVar28 = iVar28 + 1;
          uVar24 = (ulong)(uVar43 & uVar10);
          puVar30 = puVar19 + uVar24 * 2;
          uVar18 = puVar19[uVar24 * 2];
          if (uVar33 == uVar18) goto LAB_00d1c788;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar31 != (ulong *)0x0) {
          iVar28 = ((uint)local_48 >> 1) + 1;
          goto LAB_00d1c390;
        }
      }
      goto LAB_00d1c788;
    }
    uVar10 = 3;
    puVar30 = &local_40;
LAB_00d1bd18:
    uVar44 = (uint)(uVar33 >> 9) & 0x7fffff;
    uVar43 = (uint)(uVar33 >> 4) & 0xfffffff;
    uVar24 = (ulong)(uVar10 & (uVar44 ^ uVar43));
    puVar31 = puVar30 + uVar24 * 2;
    uVar18 = puVar30[uVar24 * 2];
    puVar22 = puVar31;
    if (uVar33 != uVar18) {
      if (uVar18 != 0xfffffffffffffff8) {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar31 = puVar22;
          }
          uVar1 = (int)uVar24 + iVar28;
          iVar28 = iVar28 + 1;
          uVar24 = (ulong)(uVar1 & uVar10);
          puVar22 = puVar30 + uVar24 * 2;
          uVar18 = puVar30[uVar24 * 2];
          if (uVar33 == uVar18) goto LAB_00d1bd3c;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar31 == (ulong *)0x0) {
          puVar31 = puVar22;
        }
      }
      iVar28 = ((uint)local_48 >> 1) + 1;
      if (uVar13 == 0) {
        uVar10 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        uVar24 = (ulong)uVar10;
        if (uVar10 * 3 <= (uint)(iVar28 * 4)) {
          if (uVar10 * 2 < 4) goto LAB_00d1afcc;
          uVar10 = uVar10 * 2 - 1;
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
          if (uVar10 < 0x40) {
            uVar10 = 0x40;
          }
          local_40 = operator_new((ulong)uVar10 << 4);
          local_38 = (undefined1)uVar10;
          uStack_37 = (undefined1)(uVar10 >> 8);
          uStack_36 = (undefined2)(uVar10 >> 0x10);
          goto LAB_00d1afdc;
        }
        uVar13 = uVar10 >> 3;
      }
      else {
        if (0xb < (uint)(iVar28 * 4)) {
          lVar14 = 0x40;
          if ((local_40 == (ulong *)&DAT_fffffffffffffff8) ||
             (local_40 == (ulong *)&DAT_fffffffffffffff0)) {
            puVar19 = (ulong *)local_88;
          }
          else {
            local_88._0_8_ = local_40;
            puVar19 = (ulong *)&local_78;
          }
          puVar30 = (ulong *)local_88;
          if ((local_30 != 0xfffffffffffffff8) && (local_30 != 0xfffffffffffffff0)) {
            if (puVar19 != (ulong *)0x0) {
              *puVar19 = local_30;
            }
            if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
              puVar19[1] = local_28;
            }
            puVar19 = puVar19 + 2;
          }
          if ((local_20 != 0xfffffffffffffff8) && (local_20 != 0xfffffffffffffff0)) {
            if (puVar19 != (ulong *)0x0) {
              *puVar19 = local_20;
            }
            if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
              puVar19[1] = local_18;
            }
            puVar19 = puVar19 + 2;
          }
          if ((local_10 != 0xfffffffffffffff8) && (local_10 != 0xfffffffffffffff0)) {
            if (puVar19 != (ulong *)0x0) {
              *puVar19 = local_10;
            }
            if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
              puVar19[1] = local_8;
            }
            puVar19 = puVar19 + 2;
          }
          local_48 = (long *)((ulong)local_48 & 0xfffffffffffffffe);
          puVar31 = operator_new(0x400);
          local_38 = 0x40;
          uStack_37 = 0;
          uStack_36 = 0;
          local_40 = puVar31;
          uVar24 = (ulong)local_48 & 1;
          uVar10 = (uint)local_48 & 1;
          local_48 = (long *)(ulong)uVar10;
          if (uVar24 != 0) {
            puVar31 = &local_40;
            lVar14 = 4;
          }
          puVar22 = puVar31 + lVar14 * 2;
          for (; puVar22 != puVar31; puVar31 = puVar31 + 2) {
            if (puVar31 != (ulong *)0x0) {
              *puVar31 = 0xfffffffffffffff8;
            }
          }
          for (; puVar19 != puVar30; puVar30 = puVar30 + 2) {
            uVar18 = *puVar30;
            if ((uVar18 != 0xfffffffffffffff8) && (uVar18 != 0xfffffffffffffff0)) {
              if ((uVar10 & 1) == 0) {
                iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
                if (iVar28 == 0) {
LAB_00d1c728:
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd1c734);
                  uRam0000000000000000 = uVar18;
                  (*pcVar3)();
                }
                uVar10 = iVar28 - 1;
                puVar31 = local_40;
              }
              else {
                uVar10 = 3;
                puVar31 = &local_40;
              }
              uVar24 = (ulong)(uVar10 & ((uint)(uVar18 >> 4) & 0xfffffff ^ (uint)uVar18 >> 9));
              puVar22 = puVar31 + uVar24 * 2;
              uVar35 = puVar31[uVar24 * 2];
              if ((uVar18 == uVar35) || (uVar35 == 0xfffffffffffffff8)) {
LAB_00d1c914:
                puVar36 = puVar22;
              }
              else {
                iVar28 = 1;
                puVar36 = (ulong *)0x0;
                do {
                  if ((puVar36 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
                    puVar36 = puVar22;
                  }
                  uVar43 = (int)uVar24 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar24 = (ulong)(uVar43 & uVar10);
                  puVar22 = puVar31 + uVar24 * 2;
                  uVar35 = puVar31[uVar24 * 2];
                  if (uVar18 == uVar35) goto LAB_00d1c914;
                } while (uVar35 != 0xfffffffffffffff8);
                if (puVar36 == (ulong *)0x0) goto LAB_00d1c914;
              }
              uVar24 = puVar30[1];
              *puVar36 = uVar18;
              puVar36[1] = uVar24;
              uVar10 = (uint)local_48 & 1 | (((uint)local_48 >> 1) + 1) * 2;
              local_48 = (long *)(ulong)uVar10;
            }
          }
          goto LAB_00d1c944;
        }
        uVar13 = 0;
        uVar10 = 4;
      }
      if ((uVar10 - local_48._4_4_) - iVar28 <= uVar13) {
        FUN_00d1a63c(&local_48,uVar10);
        if (((ulong)local_48 & 1) == 0) {
          iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
          puVar19 = local_40;
          if (iVar28 == 0) goto LAB_00d1c4dc;
        }
        else {
          puVar19 = &local_40;
          iVar28 = 4;
        }
        uVar24 = (ulong)(iVar28 - 1U & (uVar44 ^ uVar43));
        puVar30 = puVar19 + uVar24 * 2;
        uVar18 = puVar19[uVar24 * 2];
        if ((uVar33 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
          iVar27 = 1;
          puVar31 = (ulong *)0x0;
          do {
            if ((puVar31 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar31 = puVar30;
            }
            uVar10 = (int)uVar24 + iVar27;
            iVar27 = iVar27 + 1;
            uVar24 = (ulong)(uVar10 & iVar28 - 1U);
            puVar30 = puVar19 + uVar24 * 2;
            uVar18 = puVar19[uVar24 * 2];
            if (uVar33 == uVar18) goto LAB_00d1c788;
          } while (uVar18 != 0xfffffffffffffff8);
          if (puVar31 != (ulong *)0x0) {
            iVar28 = ((uint)local_48 >> 1) + 1;
            goto LAB_00d1c390;
          }
        }
LAB_00d1c788:
        puVar31 = puVar30;
        iVar28 = ((uint)local_48 >> 1) + 1;
      }
LAB_00d1c390:
      if (*puVar31 != 0xfffffffffffffff8) {
        local_48._4_4_ = local_48._4_4_ + -1;
      }
      local_48 = (long *)CONCAT44(local_48._4_4_,(uint)local_48 & 1 | iVar28 << 1);
      *puVar31 = uVar33;
      puVar31[1] = 0;
      puVar22 = puVar31;
    }
LAB_00d1bd3c:
    puVar22[1] = *(ulong *)((long)plVar39 + lVar16);
    lVar14 = FUN_00db1960(*param_1);
    if (lVar14 != 0) {
      uVar24 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
      iVar28 = (int)uVar24;
      if (iVar28 != 0) {
        plVar34 = param_3 + uVar24 * -3;
        if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
          plVar38 = plVar34 + (ulong)*(uint *)(param_3 + 7) * 3;
          iVar27 = 0;
          do {
            if (lVar14 == plVar38[1]) goto LAB_00d1bda4;
            iVar27 = iVar27 + 1;
            plVar38 = plVar38 + 1;
          } while (iVar28 != iVar27);
        }
        else {
          plVar34 = (long *)param_3[-1];
          iVar27 = 0;
          plVar38 = plVar34 + (ulong)*(uint *)(param_3 + 7) * 3;
          do {
            if (lVar14 == plVar38[1]) goto LAB_00d1bda4;
            iVar27 = iVar27 + 1;
            plVar38 = plVar38 + 1;
          } while (iVar28 != iVar27);
        }
      }
    }
    goto LAB_00d1c0f4;
  }
  goto LAB_00d1ae28;
LAB_00d1bda4:
  if (-1 < iVar27) {
    uVar33 = plVar34[(long)iVar27 * 3];
    uVar24 = FUN_00dff4d4(param_1[2],uVar33,0);
    uVar10 = (byte)local_48 & 1;
    uVar43 = (uint)uVar24;
    if (((ulong)local_48 & 1) == 0) {
      iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
      if (iVar28 != 0) {
        uVar13 = iVar28 - 1;
        puVar19 = local_40;
        goto LAB_00d1c244;
      }
      uVar10 = 0;
      puVar30 = (ulong *)0x0;
      iVar28 = ((uint)local_48 >> 1) + 1;
LAB_00d1bdf8:
      uVar13 = uVar10 * 3;
LAB_00d1be04:
      if ((uint)(iVar28 * 4) < uVar13) {
        if (uVar10 >> 3 < (uVar10 - local_48._4_4_) - iVar28) goto LAB_00d1be24;
        FUN_00d1a63c(&local_48);
        if (((ulong)local_48 & 1) == 0) {
          iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
          puVar19 = local_40;
          if (iVar28 == 0) goto LAB_00d1c4dc;
        }
        else {
          puVar19 = &local_40;
          iVar28 = 4;
        }
        uVar10 = uVar43 >> 4 ^ uVar43 >> 9;
        iVar27 = 1;
        puVar31 = (ulong *)0x0;
        while( true ) {
          uVar10 = iVar28 - 1U & uVar10;
          puVar30 = puVar19 + (ulong)uVar10 * 2;
          uVar18 = puVar19[(ulong)uVar10 * 2];
          if (uVar24 == uVar18) break;
          if (uVar18 == 0xfffffffffffffff8) goto LAB_00d1cb70;
          if ((uVar18 != 0xfffffffffffffff0) || (puVar31 != (ulong *)0x0)) {
            puVar30 = puVar31;
          }
          uVar10 = iVar27 + uVar10;
          iVar27 = iVar27 + 1;
          puVar31 = puVar30;
        }
      }
      else {
        FUN_00d1a63c(&local_48,uVar10 << 1);
        if (((ulong)local_48 & 1) == 0) {
          iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
          puVar19 = local_40;
          if (iVar28 == 0) goto LAB_00d1c4dc;
        }
        else {
          puVar19 = &local_40;
          iVar28 = 4;
        }
        uVar10 = uVar43 >> 4 ^ uVar43 >> 9;
        iVar27 = 1;
        puVar31 = (ulong *)0x0;
        while( true ) {
          uVar10 = iVar28 - 1U & uVar10;
          puVar30 = puVar19 + (ulong)uVar10 * 2;
          uVar18 = puVar19[(ulong)uVar10 * 2];
          if (uVar24 == uVar18) break;
          if (uVar18 == 0xfffffffffffffff8) goto LAB_00d1cb70;
          if ((uVar18 != 0xfffffffffffffff0) || (puVar31 != (ulong *)0x0)) {
            puVar30 = puVar31;
          }
          uVar10 = iVar27 + uVar10;
          iVar27 = iVar27 + 1;
          puVar31 = puVar30;
        }
      }
      iVar28 = ((uint)local_48 >> 1) + 1;
      goto LAB_00d1be24;
    }
    uVar13 = 3;
    puVar19 = &local_40;
LAB_00d1c244:
    uVar18 = (ulong)(uVar13 & ((uint)(uVar24 >> 4) & 0xfffffff ^ uVar43 >> 9));
    puVar30 = puVar19 + uVar18 * 2;
    uVar35 = puVar19[uVar18 * 2];
    if (uVar24 != uVar35) {
      if (uVar35 != 0xfffffffffffffff8) {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
            puVar31 = puVar30;
          }
          uVar44 = (int)uVar18 + iVar28;
          iVar28 = iVar28 + 1;
          uVar18 = (ulong)(uVar44 & uVar13);
          puVar30 = puVar19 + uVar18 * 2;
          uVar35 = puVar19[uVar18 * 2];
          if (uVar24 == uVar35) goto LAB_00d1be58;
        } while (uVar35 != 0xfffffffffffffff8);
        if (puVar31 != (ulong *)0x0) {
          puVar30 = puVar31;
        }
      }
      iVar28 = ((uint)local_48 >> 1) + 1;
      if (((ulong)local_48 & 1) == 0) {
        uVar10 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        goto LAB_00d1bdf8;
      }
      uVar13 = 0xc;
      uVar10 = 4;
      goto LAB_00d1be04;
    }
    goto LAB_00d1be58;
  }
LAB_00d1c0f4:
  uVar10 = (byte)local_48 & 1;
  goto LAB_00d1be5c;
LAB_00d1cb70:
  if (puVar31 != (ulong *)0x0) {
    puVar30 = puVar31;
  }
  iVar28 = ((uint)local_48 >> 1) + 1;
LAB_00d1be24:
  uVar10 = (uint)local_48 & 1;
  if (*puVar30 != 0xfffffffffffffff8) {
    local_48._4_4_ = local_48._4_4_ + -1;
  }
  local_48 = (long *)CONCAT44(local_48._4_4_,uVar10 | iVar28 << 1);
  *puVar30 = uVar24;
  puVar30[1] = 0;
LAB_00d1be58:
  puVar30[1] = uVar33;
LAB_00d1be5c:
  if (uVar10 == 0) {
    iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
    if (iVar28 != 0) {
      uVar43 = iVar28 - 1;
      puVar19 = local_40;
      goto LAB_00d1c108;
    }
    uVar10 = 0;
    puVar31 = (ulong *)0x0;
    iVar28 = ((uint)local_48 >> 1) + 1;
LAB_00d1be80:
    uVar43 = uVar10 * 3;
LAB_00d1be8c:
    if ((uint)(iVar28 * 4) < uVar43) {
      if ((uVar10 - local_48._4_4_) - iVar28 <= uVar10 >> 3) {
        FUN_00d1a63c(&local_48);
        if (((ulong)local_48 & 1) == 0) {
          iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
          puVar19 = local_40;
          if (iVar28 == 0) goto LAB_00d1c4dc;
        }
        else {
          iVar28 = 4;
          puVar19 = &local_40;
        }
        uVar24 = (ulong)(iVar28 - 1U & ((uint)(local_98 >> 4) & 0xfffffff ^ (uint)local_98 >> 9));
        puVar31 = puVar19 + uVar24 * 2;
        uVar33 = puVar19[uVar24 * 2];
        if ((local_98 != uVar33) && (uVar33 != 0xfffffffffffffff8)) {
          iVar27 = 1;
          puVar30 = (ulong *)0x0;
          do {
            if ((puVar30 == (ulong *)0x0) && (uVar33 == 0xfffffffffffffff0)) {
              puVar30 = puVar31;
            }
            uVar10 = (int)uVar24 + iVar27;
            iVar27 = iVar27 + 1;
            uVar24 = (ulong)(uVar10 & iVar28 - 1U);
            puVar31 = puVar19 + uVar24 * 2;
            uVar33 = puVar19[uVar24 * 2];
            if (local_98 == uVar33) goto LAB_00d1c714;
          } while (uVar33 != 0xfffffffffffffff8);
          if (puVar30 != (ulong *)0x0) goto LAB_00d1ca70;
        }
LAB_00d1c714:
        iVar28 = ((uint)local_48 >> 1) + 1;
      }
    }
    else {
      FUN_00d1a63c(&local_48,uVar10 * 2);
      if (((ulong)local_48 & 1) == 0) {
        iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        if (iVar28 == 0) goto LAB_00d1c4dc;
        uVar10 = iVar28 - 1;
        puVar19 = local_40;
      }
      else {
        uVar10 = 3;
        puVar19 = &local_40;
      }
      uVar24 = (ulong)(uVar10 & ((uint)(local_98 >> 4) & 0xfffffff ^ (uint)local_98 >> 9));
      puVar30 = puVar19 + uVar24 * 2;
      uVar33 = puVar19[uVar24 * 2];
      if ((local_98 != uVar33) && (uVar33 != 0xfffffffffffffff8)) {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar33 == 0xfffffffffffffff0)) {
            puVar31 = puVar30;
          }
          uVar43 = (int)uVar24 + iVar28;
          iVar28 = iVar28 + 1;
          uVar24 = (ulong)(uVar43 & uVar10);
          puVar30 = puVar19 + uVar24 * 2;
          uVar33 = puVar19[uVar24 * 2];
          if (local_98 == uVar33) goto LAB_00d1ca70;
        } while (uVar33 != 0xfffffffffffffff8);
        if (puVar31 != (ulong *)0x0) {
          iVar28 = ((uint)local_48 >> 1) + 1;
          goto LAB_00d1beac;
        }
      }
LAB_00d1ca70:
      puVar31 = puVar30;
      iVar28 = ((uint)local_48 >> 1) + 1;
    }
LAB_00d1beac:
    uVar10 = (uint)local_48 & 1;
    if (*puVar31 != 0xfffffffffffffff8) {
      local_48._4_4_ = local_48._4_4_ + -1;
    }
    local_48 = (long *)CONCAT44(local_48._4_4_,uVar10 | iVar28 << 1);
    *puVar31 = local_98;
    uVar24 = 0;
    puVar31[1] = 0;
  }
  else {
    uVar43 = 3;
    puVar19 = &local_40;
LAB_00d1c108:
    uVar24 = (ulong)(uVar43 & ((uint)(local_98 >> 4) & 0xfffffff ^ (uint)local_98 >> 9));
    puVar30 = puVar19 + uVar24 * 2;
    uVar33 = puVar19[uVar24 * 2];
    if (local_98 != uVar33) {
      if (uVar33 == 0xfffffffffffffff8) {
LAB_00d1c13c:
        puVar31 = puVar30;
      }
      else {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar33 == 0xfffffffffffffff0)) {
            puVar31 = puVar30;
          }
          uVar13 = (int)uVar24 + iVar28;
          iVar28 = iVar28 + 1;
          uVar24 = (ulong)(uVar13 & uVar43);
          puVar30 = puVar19 + uVar24 * 2;
          uVar33 = puVar19[uVar24 * 2];
          if (local_98 == uVar33) goto LAB_00d1c12c;
        } while (uVar33 != 0xfffffffffffffff8);
        if (puVar31 == (ulong *)0x0) goto LAB_00d1c13c;
      }
      iVar28 = ((uint)local_48 >> 1) + 1;
      if (uVar10 == 0) {
        uVar10 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        goto LAB_00d1be80;
      }
      uVar43 = 0xc;
      uVar10 = 4;
      goto LAB_00d1be8c;
    }
LAB_00d1c12c:
    uVar24 = puVar30[1];
  }
  if (uVar10 == 0) {
    iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
    if (iVar28 != 0) {
      uVar43 = iVar28 - 1;
      puVar19 = local_40;
      goto LAB_00d1c0a4;
    }
    uVar10 = 0;
    puVar31 = (ulong *)0x0;
    iVar28 = ((uint)local_48 >> 1) + 1;
LAB_00d1bf08:
    uVar43 = uVar10 * 3;
LAB_00d1bf14:
    if ((uint)(iVar28 * 4) < uVar43) {
      if ((uVar10 - local_48._4_4_) - iVar28 <= uVar10 >> 3) {
        FUN_00d1a63c(&local_48);
        if (((ulong)local_48 & 1) == 0) {
          iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
          puVar19 = local_40;
          if (iVar28 == 0) goto LAB_00d1c4dc;
        }
        else {
          iVar28 = 4;
          puVar19 = &local_40;
        }
        uVar33 = (ulong)(iVar28 - 1U & ((uint)(local_90 >> 4) & 0xfffffff ^ (uint)local_90 >> 9));
        puVar31 = puVar19 + uVar33 * 2;
        uVar18 = puVar19[uVar33 * 2];
        if ((local_90 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
          iVar27 = 1;
          puVar30 = (ulong *)0x0;
          do {
            if ((puVar30 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
              puVar30 = puVar31;
            }
            uVar10 = (int)uVar33 + iVar27;
            iVar27 = iVar27 + 1;
            uVar33 = (ulong)(uVar10 & iVar28 - 1U);
            puVar31 = puVar19 + uVar33 * 2;
            uVar18 = puVar19[uVar33 * 2];
            if (local_90 == uVar18) goto LAB_00d1c6b8;
          } while (uVar18 != 0xfffffffffffffff8);
          if (puVar30 != (ulong *)0x0) goto LAB_00d1c548;
        }
LAB_00d1c6b8:
        iVar28 = ((uint)local_48 >> 1) + 1;
      }
    }
    else {
      FUN_00d1a63c(&local_48,uVar10 * 2);
      if (((ulong)local_48 & 1) == 0) {
        iVar28 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        if (iVar28 == 0) {
LAB_00d1c4dc:
          local_48 = (long *)CONCAT44(local_48._4_4_,
                                      (uint)local_48 & 1 | (((uint)local_48 >> 1) + 1) * 2);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd1c4fc);
          (*pcVar3)();
        }
        uVar10 = iVar28 - 1;
        puVar19 = local_40;
      }
      else {
        uVar10 = 3;
        puVar19 = &local_40;
      }
      uVar33 = (ulong)(uVar10 & ((uint)(local_90 >> 4) & 0xfffffff ^ (uint)local_90 >> 9));
      puVar30 = puVar19 + uVar33 * 2;
      uVar18 = puVar19[uVar33 * 2];
      if ((local_90 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar31 = puVar30;
          }
          uVar43 = (int)uVar33 + iVar28;
          iVar28 = iVar28 + 1;
          uVar33 = (ulong)(uVar43 & uVar10);
          puVar30 = puVar19 + uVar33 * 2;
          uVar18 = puVar19[uVar33 * 2];
          if (local_90 == uVar18) goto LAB_00d1c548;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar31 != (ulong *)0x0) {
          iVar28 = ((uint)local_48 >> 1) + 1;
          goto LAB_00d1bf34;
        }
      }
LAB_00d1c548:
      puVar31 = puVar30;
      iVar28 = ((uint)local_48 >> 1) + 1;
    }
LAB_00d1bf34:
    if (*puVar31 != 0xfffffffffffffff8) {
      local_48._4_4_ = local_48._4_4_ + -1;
    }
    local_48 = (long *)CONCAT44(local_48._4_4_,(uint)local_48 & 1 | iVar28 << 1);
    *puVar31 = local_90;
    puVar31[1] = 0;
    if ((uVar24 == 0) && (*(short *)(local_98 + 0x18) == 0)) {
      uVar33 = 0;
LAB_00d1c090:
      uVar24 = *(ulong *)(local_98 + 0x20);
LAB_00d1c094:
      if (uVar33 == 0) goto LAB_00d1bf68;
    }
    else {
LAB_00d1bf68:
      if (*(short *)(local_90 + 0x18) != 0) goto LAB_00d1c0e0;
      uVar33 = *(ulong *)(local_90 + 0x20);
    }
    if ((uVar33 != 0) && (uVar24 != 0)) {
      *(ushort *)((long)param_2 + 0x12) = *(ushort *)((long)param_2 + 0x12) & 0x8000 | local_9c[0];
      if (param_2[-6] != 0) {
        uVar18 = param_2[-4];
        *(long *)(uVar18 & 0xfffffffffffffffc) = param_2[-5];
        lVar14 = param_2[-5];
        if (lVar14 != 0) {
          *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | uVar18 & 0xfffffffffffffffc;
        }
      }
      param_2[-6] = uVar24;
      lVar14 = *(long *)(uVar24 + 8);
      param_2[-5] = lVar14;
      if (lVar14 != 0) {
        *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | (ulong)(param_2 + -5);
      }
      param_2[-4] = uVar24 + 8 | param_2[-4] & 3U;
      *(long **)(uVar24 + 8) = plVar39;
      if (param_2[-3] != 0) {
        uVar24 = param_2[-1];
        *(long *)(uVar24 & 0xfffffffffffffffc) = param_2[-2];
        lVar14 = param_2[-2];
        if (lVar14 != 0) {
          *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | uVar24 & 0xfffffffffffffffc;
        }
      }
      param_2[-3] = uVar33;
      lVar14 = *(long *)(uVar33 + 8);
      param_2[-2] = lVar14;
      if (lVar14 != 0) {
        *(ulong *)(lVar14 + 0x10) = *(ulong *)(lVar14 + 0x10) & 3 | (ulong)(param_2 + -2);
      }
      param_2[-1] = uVar33 + 8 | param_2[-1] & 3U;
      *(long **)(uVar33 + 8) = param_2 + -3;
      if (((ulong)local_48 & 1) == 0) {
        operator_delete(local_40);
      }
      goto LAB_00d1ad24;
    }
  }
  else {
    uVar43 = 3;
    puVar19 = &local_40;
LAB_00d1c0a4:
    uVar33 = (ulong)(uVar43 & ((uint)(local_90 >> 4) & 0xfffffff ^ (uint)local_90 >> 9));
    puVar30 = puVar19 + uVar33 * 2;
    uVar18 = puVar19[uVar33 * 2];
    if (local_90 != uVar18) {
      if (uVar18 == 0xfffffffffffffff8) {
LAB_00d1c3c8:
        puVar31 = puVar30;
      }
      else {
        iVar28 = 1;
        puVar31 = (ulong *)0x0;
        do {
          if ((puVar31 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
            puVar31 = puVar30;
          }
          uVar13 = (int)uVar33 + iVar28;
          iVar28 = iVar28 + 1;
          uVar33 = (ulong)(uVar13 & uVar43);
          puVar30 = puVar19 + uVar33 * 2;
          uVar18 = puVar19[uVar33 * 2];
          if (local_90 == uVar18) goto LAB_00d1c0c8;
        } while (uVar18 != 0xfffffffffffffff8);
        if (puVar31 == (ulong *)0x0) goto LAB_00d1c3c8;
      }
      iVar28 = ((uint)local_48 >> 1) + 1;
      if (uVar10 == 0) {
        uVar10 = CONCAT22(uStack_36,CONCAT11(uStack_37,local_38));
        goto LAB_00d1bf08;
      }
      uVar43 = 0xc;
      uVar10 = 4;
      goto LAB_00d1bf14;
    }
LAB_00d1c0c8:
    uVar33 = puVar30[1];
    if (uVar24 != 0) goto LAB_00d1c094;
    if (*(short *)(local_98 + 0x18) == 0) goto LAB_00d1c090;
    if (uVar33 == 0) goto LAB_00d1bf68;
  }
LAB_00d1c0e0:
  if (((ulong)local_48 & 1) == 0) {
    operator_delete(local_40);
  }
LAB_00d1ae28:
  cVar6 = FUN_00ed6310(uVar12);
  if (((cVar6 == '\0') || (cVar6 = FUN_00e01574(param_1[2],uVar29), cVar6 == '\0')) ||
     (cVar6 = FUN_00e01574(param_1[2],uVar15), cVar6 == '\0')) {
    return '\x01';
  }
  uVar9 = FUN_00ed6174(uVar12);
  *(ushort *)((long)param_2 + 0x12) = uVar9 | *(ushort *)((long)param_2 + 0x12) & 0x8000;
LAB_00d1ad24:
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bc3f8,0x10);
    if (bVar4) {
      cVar6 = ExclusiveMonitorsStatus();
      DAT_013bc3f8 = DAT_013bc3f8 + 1;
    }
  } while (cVar6 != '\0');
  if (DAT_013bc3fc == '\0') {
    FUN_01002ae4();
  }
  *(undefined1 *)(param_1 + 6) = 1;
  return '\x01';
}

