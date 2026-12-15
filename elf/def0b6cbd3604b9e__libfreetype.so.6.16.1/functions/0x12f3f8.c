// 功能：功能未能确认；可见对 memcpy、FT_DivFix 的调用。
// rea decompile_all
// name: FUN_0012f3f8
// address: 0x12f3f8
// body: available
// range: 0x12f3f8-0x130d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012f3f8(long param_1,ulong *param_2,uint param_3,undefined4 param_4,undefined8 param_5)

{
  int *piVar1;
  ushort *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  bool bVar12;
  char cVar13;
  byte bVar14;
  undefined2 uVar15;
  ushort uVar16;
  short sVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined8 *__s;
  undefined8 uVar30;
  ulong uVar31;
  undefined2 *puVar32;
  void *__dest;
  ushort *puVar33;
  char *pcVar34;
  size_t sVar35;
  ulong uVar36;
  size_t sVar37;
  undefined8 uVar38;
  long lVar39;
  byte *pbVar40;
  byte *pbVar41;
  undefined *puVar42;
  long lVar43;
  char *pcVar44;
  long *plVar45;
  int iVar46;
  uint uVar47;
  undefined8 uVar48;
  ulong uVar49;
  ushort *__dest_00;
  long lVar50;
  long lVar51;
  long local_b8;
  uint local_a8;
  uint local_98;
  uint local_8c;
  uint local_88;
  uint local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong *local_40;
  uint local_38;
  undefined4 local_34;
  uint local_2c;
  
  uVar48 = *(undefined8 *)(param_2[0x16] + 8);
  lVar25 = FUN_00110104(uVar48,&DAT_001614a9);
  if (lVar25 != 0) {
    lVar26 = FUN_0011012c(param_2[0x16],"postscript-cmaps",1);
    uVar27 = FUN_00110104(uVar48,"pshinter");
    uVar28 = FUN_00110104(uVar48,"psaux");
    if (uVar28 != 0) {
      param_2[0x72] = uVar28;
      uVar29 = FUN_0011012c(param_2[0x16],"cff-load",1);
      local_8c = FUN_001114b8(param_1,0);
      if (local_8c != 0) goto LAB_0012f44c;
      uVar28 = (**(code **)(lVar25 + 8))(param_1,param_2,param_3,param_4,param_5);
      local_8c = (uint)uVar28;
      if (local_8c == 0) {
        if (param_2[0x23] != 0x4f54544f) {
          local_8c = 2;
          goto LAB_0012f44c;
        }
        if ((int)param_3 < 0) {
          return uVar28;
        }
        local_8c = (*(code *)param_2[0x68])(param_2,0x68656164,param_1,0);
        if (local_8c == 0) {
          local_8c = (**(code **)(lVar25 + 0x10))(param_1,param_2,param_3,param_4,param_5);
          if (local_8c != 0) goto LAB_0012f44c;
          local_98 = 0;
        }
        else {
          local_8c = (**(code **)(lVar25 + 0x40))(param_2,param_1);
          if (local_8c != 0) goto LAB_0012f44c;
          local_98 = 1;
        }
        local_8c = 0;
        local_8c = (*(code *)param_2[0x68])(param_2,0x43464632,param_1,0);
        bVar7 = local_8c == 0;
        if (bVar7) {
          *(undefined1 *)(param_2 + 0x8f) = 1;
        }
        if ((local_8c & 0xff) == 0x8e) {
          local_8c = (*(code *)param_2[0x68])(param_2,0x43464620,param_1,0);
        }
        if (local_8c != 0) goto LAB_0012f44c;
        bVar12 = true;
      }
      else {
        local_8c = FUN_001114b8(param_1,0);
        if (local_8c != 0) goto LAB_0012f44c;
        bVar12 = false;
        local_98 = 1;
        bVar7 = false;
        local_8c = 0;
      }
      uVar28 = param_2[0x17];
      __s = (undefined8 *)FUN_001122ac(uVar28,0x13c0,&local_8c);
      if (local_8c != 0) goto LAB_0012f44c;
      uVar38 = *(undefined8 *)(param_1 + 0x38);
      param_2[0x8a] = (ulong)__s;
      memset(__s,0,0x13c0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      lVar25 = FUN_001115d8(param_1);
      __s[2] = uVar38;
      *(bool *)(__s + 6) = bVar7;
      *__s = uVar48;
      __s[1] = param_1;
      __s[3] = lVar25;
      local_88 = FUN_00113b50(param_1,&DAT_00161a20,__s);
      if (local_88 == 0) {
        if (bVar7) {
          if ((*(char *)(__s + 5) == '\x02') && (4 < *(byte *)((long)__s + 0x2a))) {
            uVar47 = FUN_001118a8(param_1,&local_88);
            *(uint *)((long)__s + 0x2c) = uVar47 & 0xffff;
            if (local_88 == 0) goto LAB_0012f76c;
          }
          else {
LAB_0012f67c:
            local_88 = 2;
          }
        }
        else {
          bVar14 = FUN_00111824(param_1,&local_88);
          if (local_88 == 0) {
            if (((*(char *)(__s + 5) != '\x01') || (*(byte *)((long)__s + 0x2a) < 4)) ||
               (4 < bVar14)) goto LAB_0012f67c;
LAB_0012f76c:
            local_88 = FUN_001114b8(param_1,(ulong)*(byte *)((long)__s + 0x2a) + lVar25);
            if (local_88 == 0) {
              if (!bVar7) {
                local_88 = FUN_0012cc64(__s + 7,param_1,0,0);
                if (local_88 != 0) goto LAB_0012f788;
                if ((*(uint *)((long)__s + 0x4c) < 2) ||
                   ((ulong)*(uint *)((long)__s + 0x4c) <= (ulong)__s[0xc])) {
                  local_88 = FUN_0012cc64(__s + 0xaf,param_1,0,0);
                  if (local_88 == 0) {
                    local_88 = FUN_0012cc64(&local_80,param_1,1,0);
                    if (((local_88 == 0) &&
                        (local_88 = FUN_0012cc64(__s + 0x17,param_1,1,0), local_88 == 0)) &&
                       (local_88 = FUN_0010cf28(&local_80,__s + 0xca,__s + 0xcb,__s + 0xcc),
                       local_88 == 0)) {
                      if (*(uint *)((long)__s + 0x4c) <= *(uint *)((long)__s + 0x58c))
                      goto LAB_0012f7f0;
                      goto LAB_0012f8f8;
                    }
                  }
                }
                else {
                  local_88 = (local_98 ^ 1) + 2;
                }
              }
              else {
                __s[0xaf] = 0;
                __s[0xb0] = 0;
                __s[0xb1] = 0;
                __s[0xb2] = 0;
                __s[0xb3] = 0;
                __s[0xb4] = 0;
                __s[0xb5] = 0;
                __s[0xb6] = 0;
                uVar48 = FUN_001115d8(param_1);
                __s[0xb3] = uVar48;
                __s[0xb4] = (ulong)*(uint *)((long)__s + 0x2c);
                local_88 = FUN_001115c8(param_1);
                if ((local_88 == 0) &&
                   (local_88 = FUN_0012cc64(__s + 0x17,param_1,1), local_88 == 0)) {
LAB_0012f7f0:
                  *(undefined4 *)(__s + 0xc9) = local_70._4_4_;
                  uVar47 = *(uint *)((long)__s + 0x4c);
                  if (local_98 == 0) {
                    if (uVar47 < 2) {
                      local_a8 = 0;
                      goto LAB_0012f904;
                    }
LAB_0012f8f8:
                    local_88 = 3;
                  }
                  else {
                    local_a8 = param_3 & 0xffff;
                    if (((int)param_3 < 1) || (local_a8 < uVar47)) {
                      *(uint *)(__s + 4) = uVar47;
LAB_0012f904:
                      if (-1 < (int)param_3) {
                        uVar19 = 0x1000;
                        if (bVar7) {
                          uVar19 = 0x3000;
                        }
                        local_88 = FUN_0010d2c8(__s + 0xcd,__s + 0xaf,local_a8,param_1,lVar25,uVar19
                                                ,__s,param_2);
                        if (((local_88 == 0) &&
                            (local_88 = FUN_001114b8(param_1,lVar25 + __s[0xe5]), local_88 == 0)) &&
                           (local_88 = FUN_0012cc64(__s + 0xa7,param_1,0,bVar7), local_88 == 0)) {
                          if ((*(int *)((long)__s + 0x74c) != 0xffff) || (bVar7)) {
                            uVar48 = *(undefined8 *)(param_1 + 0x38);
                            puVar4 = (uint *)(__s + 0x273);
                            local_40 = (ulong *)CONCAT44(local_40._4_4_,3);
                            if (__s[0xf4] == 0) {
                              local_b8 = 0;
LAB_0012fca4:
                              local_40 = (ulong *)((ulong)local_40 & 0xffffffff00000000);
                            }
                            else {
                              iVar24 = FUN_001114b8(param_1,lVar25 + __s[0xf4]);
                              local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                              if (iVar24 == 0) {
                                iVar24 = FUN_001115c8(param_1,2);
                                local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                if (iVar24 == 0) {
                                  uVar49 = FUN_001115d8(param_1);
                                  sVar17 = FUN_001118a8(param_1,&local_40);
                                  if ((uint)local_40 == 0) {
                                    if (sVar17 == 1) {
                                      lVar43 = FUN_00111cbc(param_1,&local_40);
                                      if ((uint)local_40 == 0) {
                                        uVar16 = FUN_001118a8(param_1,&local_40);
                                        *(uint *)(__s + 0x273) = (uint)uVar16;
                                        if ((uint)local_40 == 0) {
                                          local_b8 = FUN_00113dec(uVar48,8,0,uVar16,0,&local_40);
                                          if ((uint)local_40 == 0) {
                                            for (uVar36 = 0; (uint)uVar36 < *puVar4;
                                                uVar36 = (ulong)((uint)uVar36 + 1)) {
                                              uVar30 = FUN_00111cbc(param_1,&local_40);
                                              *(undefined8 *)(local_b8 + uVar36 * 8) = uVar30;
                                              if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                            }
                                            iVar24 = FUN_001114b8(param_1,lVar43 + (uVar49 & 
                                                  0xffffffff));
                                            local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                            if (iVar24 == 0) {
                                              uVar15 = FUN_001118a8(param_1,&local_40);
                                              *(undefined2 *)(__s + 0x275) = uVar15;
                                              if ((uint)local_40 == 0) {
                                                uVar16 = FUN_001118a8(param_1,&local_40);
                                                *(uint *)((long)__s + 0x13ac) = (uint)uVar16;
                                                if ((uint)local_40 == 0) {
                                                  uVar30 = FUN_00113dec(uVar48,8,0,uVar16,0,
                                                                        &local_40);
                                                  __s[0x276] = uVar30;
                                                  if ((uint)local_40 == 0) {
                                                    for (uVar36 = 0;
                                                        (uint)uVar36 < *(uint *)((long)__s + 0x13ac)
                                                        ; uVar36 = (ulong)((uint)uVar36 + 1)) {
                                                      lVar43 = __s[0x276];
                                                      uVar30 = FUN_00113dec(uVar48,0x18,0,
                                                                            *(undefined2 *)
                                                                             (__s + 0x275),0,
                                                                            &local_40);
                                                      *(undefined8 *)(lVar43 + uVar36 * 8) = uVar30;
                                                      if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                      lVar39 = 0;
                                                      while ((uint)lVar39 <
                                                             (uint)*(ushort *)(__s + 0x275)) {
                                                        lVar51 = lVar39 * 0x18;
                                                        lVar50 = *(long *)(lVar43 + uVar36 * 8);
                                                        lVar5 = lVar50 + lVar51;
                                                        uVar16 = FUN_001118a8(param_1,&local_40);
                                                        if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                        uVar47 = FUN_001118a8(param_1,&local_40);
                                                        if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                        uVar31 = FUN_001118a8(param_1,&local_40);
                                                        lVar39 = lVar39 + 1;
                                                        if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                        *(ulong *)(lVar50 + lVar51) =
                                                             -(ulong)(uVar16 >> 0xf) &
                                                             0xfffffffffffc0000 | (ulong)uVar16 << 2
                                                        ;
                                                        *(ulong *)(lVar5 + 8) =
                                                             -((ulong)(uVar47 >> 0xf) & 1) &
                                                             0xfffffffffffc0000 |
                                                             ((ulong)uVar47 & 0xffff) << 2;
                                                        *(ulong *)(lVar5 + 0x10) =
                                                             -(uVar31 >> 0xf & 1) &
                                                             0xfffffffffffc0000 |
                                                             (uVar31 & 0xffff) << 2;
                                                      }
                                                    }
                                                    uVar30 = FUN_00113dec(uVar48,0x10,0,*puVar4,0,
                                                                          &local_40);
                                                    __s[0x274] = uVar30;
                                                    if ((uint)local_40 == 0) {
                                                      for (uVar47 = 0; uVar47 < *puVar4;
                                                          uVar47 = uVar47 + 1) {
                                                        lVar39 = __s[0x274];
                                                        lVar43 = (ulong)uVar47 * 0x10;
                                                        puVar6 = (uint *)(lVar39 + lVar43);
                                                        iVar24 = FUN_001114b8(param_1,(uVar49 & 
                                                  0xffffffff) +
                                                  *(long *)(local_b8 + (ulong)uVar47 * 8));
                                                  local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24
                                                                              );
                                                  if (iVar24 != 0) goto LAB_0012f9d8;
                                                  iVar24 = FUN_001115c8(param_1,4);
                                                  local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24
                                                                              );
                                                  if (iVar24 != 0) goto LAB_0012f9d8;
                                                  uVar16 = FUN_001118a8(param_1,&local_40);
                                                  *(uint *)(lVar39 + lVar43) = (uint)uVar16;
                                                  if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                  uVar30 = FUN_00113dec(uVar48,4,0,uVar16,0,
                                                                        &local_40);
                                                  *(undefined8 *)(puVar6 + 2) = uVar30;
                                                  if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                  for (uVar21 = 0; uVar21 < *puVar6;
                                                      uVar21 = uVar21 + 1) {
                                                    uVar18 = FUN_001118a8(param_1,&local_40);
                                                    *(uint *)(*(long *)(puVar6 + 2) +
                                                             (ulong)uVar21 * 4) = uVar18 & 0xffff;
                                                    if ((uint)local_40 != 0) goto LAB_0012f9d8;
                                                  }
                                                  }
                                                  goto LAB_0012fca4;
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LAB_0012f9d8;
                                        }
                                      }
                                    }
                                    else {
                                      local_40 = (ulong *)CONCAT44(local_40._4_4_,3);
                                    }
                                  }
                                }
                              }
                              local_b8 = 0;
                            }
LAB_0012f9d8:
                            FUN_0011266c(uVar48,local_b8);
                            if ((uint)local_40 != 0) {
                              FUN_0012c200(puVar4,uVar48);
                            }
                            local_88 = (uint)local_40;
                            if (((uint)local_40 == 0) &&
                               (local_88 = FUN_001114b8(param_1,lVar25 + __s[0xf1]), local_88 == 0))
                            {
                              local_88 = FUN_0012cc64(&local_40,param_1,0,bVar7);
                              if (local_88 == 0) {
                                if (local_2c < 0x101) {
                                  *(uint *)(__s + 0x166) = local_2c;
                                  lVar43 = FUN_00113dec(uVar38,0x4c8,0,local_2c,0,&local_88);
                                  if (local_88 == 0) {
                                    lVar39 = lVar43 + (ulong)local_2c * 0x4c8;
                                    plVar45 = __s + 0x167;
                                    for (; lVar39 != lVar43; lVar43 = lVar43 + 0x4c8) {
                                      *plVar45 = lVar43;
                                      plVar45 = plVar45 + 1;
                                    }
                                    uVar49 = 0;
                                    uVar19 = 0x4000;
                                    if (!bVar7) {
                                      uVar19 = 0x1000;
                                    }
                                    do {
                                      if (local_2c <= (uint)uVar49) {
                                        if ((!bVar7) || (1 < local_2c)) {
                                          uVar19 = *(undefined4 *)((long)__s + 0x54c);
                                          local_84 = FUN_001114b8(param_1,lVar25 + __s[0xf2]);
                                          if (local_84 == 0) {
                                            cVar13 = FUN_00111824(param_1,&local_84);
                                            if (local_84 == 0) {
                                              *(char *)(__s + 0x267) = cVar13;
                                              *(undefined4 *)(__s + 0x26a) = 0;
                                              if (cVar13 == '\0') {
                                                *(undefined4 *)(__s + 0x269) = uVar19;
LAB_0012ff18:
                                                local_84 = FUN_00113ae4(param_1,*(undefined4 *)
                                                                                 (__s + 0x269),
                                                                        __s + 0x268);
                                              }
                                              else if (cVar13 == '\x03') {
                                                uVar47 = FUN_001118a8(param_1,&local_84);
                                                if (local_84 == 0) {
                                                  if ((uVar47 & 0xffff) != 0) {
                                                    *(uint *)(__s + 0x269) =
                                                         (uVar47 & 0xffff) * 3 + 2;
                                                    goto LAB_0012ff18;
                                                  }
                                                  local_84 = 3;
                                                }
                                              }
                                              else {
                                                local_84 = 3;
                                              }
                                            }
                                          }
                                          local_88 = local_84;
                                        }
                                        break;
                                      }
                                      uVar36 = uVar49 & 0xffffffff;
                                      lVar43 = uVar49 + 0x167;
                                      uVar49 = uVar49 + 1;
                                      local_88 = FUN_0010d2c8(__s[lVar43],&local_40,uVar36,param_1,
                                                              lVar25,uVar19,__s,param_2);
                                    } while (local_88 == 0);
                                  }
                                }
                                FUN_0012c6a4(&local_40);
                                if (local_88 == 0) goto LAB_0012fecc;
                              }
                            }
                          }
                          else {
                            *(undefined4 *)(__s + 0x166) = 0;
                            local_88 = 0;
LAB_0012fecc:
                            if (__s[0xe5] == 0) goto LAB_0012f8f8;
                            *(undefined4 *)((long)__s + 0x24) = *(undefined4 *)((long)__s + 0x54c);
                            local_88 = FUN_0010cf28(__s + 0x17,__s + 200,0,0);
                            if (local_88 != 0) goto LAB_0012f6f4;
                            if ((!bVar7) && (uVar47 = *(uint *)((long)__s + 0x24), uVar47 != 0)) {
                              piVar1 = (int *)(__s + 0xa2);
                              uVar48 = *(undefined8 *)(param_1 + 0x38);
                              uVar49 = __s[0xe3];
                              uVar21 = 0;
                              if (*(int *)((long)__s + 0x74c) != 0xffff) {
                                uVar21 = local_98;
                              }
                              local_40 = (ulong *)((ulong)local_40 & 0xffffffff00000000);
                              if (uVar49 < 3) {
                                __s[0xa3] = uVar49;
                                if ((int)uVar49 == 1) {
                                  if (0xa6 < uVar47) goto LAB_0013015c;
                                  __dest = (void *)FUN_00113dec(uVar48,2,0,(ulong)uVar47,0,&local_40
                                                               );
                                  __s[0xa4] = __dest;
                                  if ((uint)local_40 == 0) {
                                    sVar35 = (ulong)uVar47 << 1;
                                    puVar42 = &DAT_00161bfe;
                                    goto LAB_00130214;
                                  }
                                }
                                else if ((int)uVar49 == 2) {
                                  if (0x57 < uVar47) goto LAB_0013015c;
                                  __dest = (void *)FUN_00113dec(uVar48,2,0,(ulong)uVar47,0,&local_40
                                                               );
                                  __s[0xa4] = __dest;
                                  if ((uint)local_40 == 0) {
                                    sVar35 = (ulong)uVar47 << 1;
                                    puVar42 = &DAT_00161d4a;
                                    goto LAB_00130214;
                                  }
                                }
                                else {
                                  if (0xe5 < uVar47) {
LAB_0013015c:
                                    uVar19 = 3;
LAB_00130160:
                                    local_40 = (ulong *)CONCAT44(local_40._4_4_,uVar19);
                                    goto LAB_00130164;
                                  }
                                  __dest = (void *)FUN_00113dec(uVar48,2,0,(ulong)uVar47,0,&local_40
                                                               );
                                  __s[0xa4] = __dest;
                                  if ((uint)local_40 == 0) {
                                    sVar35 = (ulong)uVar47 << 1;
                                    puVar42 = &DAT_00161a34;
LAB_00130214:
                                    memcpy(__dest,puVar42,sVar35);
                                    goto LAB_00130064;
                                  }
                                }
LAB_0013016c:
                                FUN_0011266c(uVar48,__s[0xa4]);
                                __s[0xa4] = 0;
                                FUN_0011266c(uVar48,__s[0xa5]);
                                __s[0xa5] = 0;
                                *(undefined4 *)(__s + 0xa2) = 0;
                                __s[0xa3] = 0;
                                __s[0xa4] = 0;
                              }
                              else {
                                __s[0xa3] = lVar25 + uVar49;
                                iVar24 = FUN_001114b8(param_1);
                                local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                if (iVar24 != 0) goto LAB_0013016c;
                                uVar18 = FUN_00111824(param_1,&local_40);
                                *(uint *)(__s + 0xa2) = uVar18 & 0xff;
                                if ((uint)local_40 != 0) goto LAB_0013016c;
                                puVar32 = (undefined2 *)FUN_00113dec(uVar48,2,0,uVar47,0,&local_40);
                                __s[0xa4] = puVar32;
                                if ((uint)local_40 != 0) goto LAB_0013016c;
                                *puVar32 = 0;
                                if (*(uint *)(__s + 0xa2) == 0) {
                                  iVar24 = FUN_001139e8(param_1,uVar47 * 2 + -2);
                                  local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                  if (iVar24 != 0) goto LAB_0013016c;
                                  for (lVar43 = 2; ((ulong)(uVar47 - 1) + 1) * 2 != lVar43;
                                      lVar43 = lVar43 + 2) {
                                    lVar39 = __s[0xa4];
                                    uVar15 = FUN_00111720(param_1);
                                    *(undefined2 *)(lVar39 + lVar43) = uVar15;
                                  }
                                  FUN_00113b18(param_1);
                                }
                                else {
                                  if (2 < *(uint *)(__s + 0xa2)) goto LAB_0013015c;
                                  uVar18 = 1;
                                  while (uVar18 < uVar47) {
                                    uVar16 = FUN_001118a8(param_1,&local_40);
                                    if ((uint)local_40 != 0) goto LAB_0013016c;
                                    if (*piVar1 == 2) {
                                      uVar20 = FUN_001118a8();
                                      uVar20 = uVar20 & 0xffff;
                                    }
                                    else {
                                      uVar20 = FUN_00111824(param_1,&local_40);
                                      uVar20 = uVar20 & 0xff;
                                    }
                                    if ((uint)local_40 != 0) goto LAB_0013016c;
                                    if ((long)(0xffff - (ulong)uVar20) < (long)(ulong)uVar16) {
                                      uVar20 = 0xffff - uVar16;
                                    }
                                    for (uVar22 = uVar18;
                                        uVar22 - uVar18 <= uVar20 && uVar22 < uVar47;
                                        uVar22 = uVar22 + 1) {
                                      *(ushort *)(__s[0xa4] + (ulong)uVar22 * 2) =
                                           (uVar16 - (short)uVar18) + (short)uVar22;
                                    }
                                    uVar18 = uVar22;
                                  }
                                }
LAB_00130064:
                                if (uVar21 != 0) {
                                  uVar19 = FUN_0010ce64(piVar1,uVar47,uVar48);
                                  goto LAB_00130160;
                                }
LAB_00130164:
                                if ((uint)local_40 != 0) goto LAB_0013016c;
                              }
                              local_88 = (uint)local_40;
                              if ((uint)local_40 != 0) goto LAB_0012f6f4;
                              if (*(int *)((long)__s + 0x74c) == 0xffff) {
                                uVar47 = *(uint *)((long)__s + 0x24);
                                uVar49 = __s[0xe4];
                                if (__s[0xa4] == 0) {
LAB_001301c0:
                                  local_40 = (ulong *)CONCAT44(local_40._4_4_,3);
LAB_001301c8:
                                  local_88 = (uint)local_40;
                                  if ((uint)local_40 == 0) goto LAB_0012ff00;
                                }
                                else {
                                  __dest_00 = (ushort *)((long)__s + 0x10c);
                                  puVar33 = __dest_00;
                                  do {
                                    *puVar33 = 0;
                                    puVar2 = puVar33 + 1;
                                    puVar33[0x100] = 0;
                                    puVar33 = puVar2;
                                  } while (puVar2 != (ushort *)((long)__s + 0x30c));
                                  if (uVar49 < 2) {
                                    if ((int)uVar49 == 1) {
                                      puVar42 = &DAT_00161df8;
                                    }
                                    else {
                                      puVar42 = &DAT_00161780;
                                    }
                                    memcpy(__dest_00,puVar42,0x200);
                                    uVar48 = *(undefined8 *)(param_1 + 0x38);
                                    *(undefined4 *)(__s + 0x21) = 0;
                                    iVar24 = FUN_0010ce64(piVar1,uVar47,uVar48);
                                    local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                    if (iVar24 == 0) {
                                      iVar24 = 0;
                                      do {
                                        uVar16 = *__dest_00;
                                        iVar24 = iVar24 + 1;
                                        if (((uVar16 == 0) ||
                                            (*(uint *)(__s + 0xa6) <= (uint)uVar16 &&
                                             (uint)uVar16 != *(uint *)(__s + 0xa6))) ||
                                           (uVar16 = *(ushort *)(__s[0xa5] + (ulong)uVar16 * 2),
                                           uVar16 == 0)) {
                                          *__dest_00 = 0;
                                          __dest_00[0x100] = 0;
                                        }
                                        else {
                                          __dest_00[0x100] = uVar16;
                                          *(int *)(__s + 0x21) = iVar24;
                                        }
                                        __dest_00 = __dest_00 + 1;
                                      } while (iVar24 != 0x100);
                                      goto LAB_001301c8;
                                    }
                                  }
                                  else {
                                    __s[0x20] = lVar25 + uVar49;
                                    iVar24 = FUN_001114b8(param_1);
                                    local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                    if (iVar24 == 0) {
                                      uVar21 = FUN_00111824(param_1,&local_40);
                                      *(uint *)(__s + 0x1f) = uVar21 & 0xff;
                                      if ((uint)local_40 == 0) {
                                        bVar14 = FUN_00111824(param_1,&local_40);
                                        uVar21 = (uint)bVar14;
                                        if ((uint)local_40 == 0) {
                                          if ((*(uint *)(__s + 0x1f) & 0x7f) == 0) {
                                            *(uint *)(__s + 0x21) = uVar21 + 1;
                                            iVar24 = FUN_001139e8(param_1,bVar14);
                                            local_40 = (ulong *)CONCAT44(local_40._4_4_,iVar24);
                                            if (iVar24 != 0) goto LAB_00130d6c;
                                            pbVar40 = *(byte **)(param_1 + 0x40);
                                            pbVar41 = pbVar40;
                                            for (uVar18 = 1; uVar18 <= uVar21; uVar18 = uVar18 + 1)
                                            {
                                              bVar14 = *pbVar41;
                                              if (uVar18 < uVar47) {
                                                lVar25 = __s[0xa4];
                                                *(short *)((long)__s + (ulong)bVar14 * 2 + 0x30c) =
                                                     (short)uVar18;
                                                *(undefined2 *)
                                                 ((long)__s + (ulong)bVar14 * 2 + 0x10c) =
                                                     *(undefined2 *)
                                                      (lVar25 + (long)(pbVar41 + 1) * 2 +
                                                      (long)pbVar40 * -2);
                                              }
                                              pbVar41 = pbVar41 + 1;
                                            }
                                            FUN_00113b18(param_1);
                                          }
                                          else {
                                            if ((*(uint *)(__s + 0x1f) & 0x7f) != 1)
                                            goto LAB_001301c0;
                                            *(undefined4 *)(__s + 0x21) = 0;
                                            uVar20 = 1;
                                            for (uVar18 = 0; uVar49 = (ulong)uVar20, uVar18 < uVar21
                                                ; uVar18 = uVar18 + 1) {
                                              uVar22 = FUN_00111824(param_1,&local_40);
                                              if ((uint)local_40 != 0) goto LAB_00130d6c;
                                              uVar23 = FUN_00111824(param_1,&local_40);
                                              if ((uint)local_40 != 0) goto LAB_00130d6c;
                                              uVar23 = (uVar23 & 0xff) + 1;
                                              if (*(uint *)(__s + 0x21) < uVar23) {
                                                *(uint *)(__s + 0x21) = uVar23;
                                              }
                                              lVar25 = uVar49 << 1;
                                              iVar24 = (uVar22 & 0xff) - uVar20;
                                              uVar20 = uVar23 + uVar20;
                                              while( true ) {
                                                uVar23 = (uint)uVar49;
                                                uVar22 = iVar24 + uVar23;
                                                if (uVar20 <= uVar23) break;
                                                if (uVar22 < 0x100 && uVar23 < uVar47) {
                                                  lVar43 = __s[0xa4];
                                                  *(short *)((long)__s + (ulong)uVar22 * 2 + 0x30c)
                                                       = (short)uVar49;
                                                  *(undefined2 *)
                                                   ((long)__s + (ulong)uVar22 * 2 + 0x10c) =
                                                       *(undefined2 *)(lVar43 + lVar25);
                                                }
                                                uVar49 = (ulong)(uVar23 + 1);
                                                lVar25 = lVar25 + 2;
                                              }
                                            }
                                            if (0x100 < *(uint *)(__s + 0x21)) {
                                              *(undefined4 *)(__s + 0x21) = 0x100;
                                            }
                                          }
                                          if ((*(uint *)(__s + 0x1f) >> 7 & 1) != 0) {
                                            uVar21 = FUN_00111824(param_1,&local_40);
                                            if ((uint)local_40 != 0) goto LAB_00130d6c;
                                            for (uVar18 = 0; uVar18 < (uVar21 & 0xff);
                                                uVar18 = uVar18 + 1) {
                                              bVar14 = FUN_00111824(param_1,&local_40);
                                              if ((uint)local_40 != 0) goto LAB_00130d6c;
                                              sVar17 = FUN_001118a8(param_1,&local_40);
                                              if ((uint)local_40 != 0) goto LAB_00130d6c;
                                              *(short *)((long)__s + (ulong)bVar14 * 2 + 0x10c) =
                                                   sVar17;
                                              for (lVar25 = 0; (uint)lVar25 < uVar47;
                                                  lVar25 = lVar25 + 1) {
                                                if (*(short *)(__s[0xa4] + lVar25 * 2) == sVar17) {
                                                  *(short *)((long)__s + (ulong)bVar14 * 2 + 0x30c)
                                                       = (short)lVar25;
                                                  break;
                                                }
                                              }
                                            }
                                          }
                                          goto LAB_001301c8;
                                        }
                                      }
                                    }
                                  }
LAB_00130d6c:
                                  local_88 = (uint)local_40;
                                }
                                goto LAB_0012f6f4;
                              }
                            }
LAB_0012ff00:
                            uVar48 = FUN_0010d220(__s,local_a8);
                            __s[199] = uVar48;
                          }
                        }
                      }
                    }
                    else {
                      local_88 = 6;
                    }
                  }
                }
              }
            }
            else {
LAB_0012f788:
              if (local_98 != 0) goto LAB_0012f67c;
            }
          }
        }
      }
LAB_0012f6f4:
      FUN_0012c6a4(&local_80);
      local_8c = local_88;
      if (local_88 != 0) goto LAB_0012f44c;
      if ((int)param_3 < 0) {
        *param_2 = (ulong)*(uint *)(__s + 4);
        return 0;
      }
      iVar24 = *(int *)((long)__s + 0x74c);
      __s[0x26b] = uVar27;
      __s[0x26c] = lVar26;
      __s[0x26d] = uVar29;
      param_2[1] = (ulong)(param_3 & 0xffff);
      param_2[4] = (ulong)*(uint *)((long)__s + 0x24);
      if ((iVar24 != 0xffff) || (lVar26 != 0)) {
        if ((((uint)param_2[2] >> 8 & 1) != 0) && (param_2[0x70] != 0 && param_3 >> 0x10 != 0)) {
          uVar49 = param_2[0x71];
          local_8c = (**(code **)(param_2[0x70] + 0x38))(param_2);
          if (local_8c != 0) goto LAB_0012f44c;
          if (uVar49 != 0) {
            (**(code **)(uVar49 + 0x38))(param_2);
          }
        }
        if (*(char *)(__s + 0xd9) == '\0') {
          if (local_98 == 0) {
            uVar49 = (ulong)(ushort)param_2[0x11];
          }
          else {
            uVar49 = 1000;
          }
          __s[0xda] = uVar49;
        }
        puVar3 = __s + 0xd5;
        lVar25 = __s[0xd8];
        if (lVar25 == 0) {
          lVar25 = __s[0xd7];
        }
        lVar26 = -lVar25;
        if (-1 < lVar25) {
          lVar26 = lVar25;
        }
        if (lVar26 != 0x10000) {
          uVar48 = FT_DivFix(__s[0xda],lVar26);
          __s[0xda] = uVar48;
          uVar48 = FT_DivFix(__s[0xd5],lVar26);
          __s[0xd5] = uVar48;
          uVar48 = FT_DivFix(__s[0xd7],lVar26);
          __s[0xd7] = uVar48;
          uVar48 = FT_DivFix(__s[0xd6],lVar26);
          __s[0xd6] = uVar48;
          uVar48 = FT_DivFix(__s[0xd8],lVar26);
          __s[0xd8] = uVar48;
          uVar48 = FT_DivFix(__s[0xdb],lVar26);
          __s[0xdb] = uVar48;
          uVar48 = FT_DivFix(__s[0xdc],lVar26);
          __s[0xdc] = uVar48;
        }
        uVar47 = *(uint *)(__s + 0x166);
        __s[0xdb] = (long)__s[0xdb] >> 0x10;
        __s[0xdc] = (long)__s[0xdc] >> 0x10;
        while (uVar47 != 0) {
          uVar47 = uVar47 - 1;
          lVar25 = __s[(ulong)uVar47 + 0x167];
          if (*(char *)(lVar25 + 0x60) == '\0') {
            uVar48 = __s[0xd6];
            *(undefined8 *)(lVar25 + 0x40) = *puVar3;
            *(undefined8 *)(lVar25 + 0x48) = uVar48;
            uVar48 = __s[0xd8];
            *(undefined8 *)(lVar25 + 0x50) = __s[0xd7];
            *(undefined8 *)(lVar25 + 0x58) = uVar48;
            uVar48 = __s[0xdc];
            *(undefined8 *)(lVar25 + 0x70) = __s[0xdb];
            *(undefined8 *)(lVar25 + 0x78) = uVar48;
            uVar48 = __s[0xda];
LAB_001308ec:
            *(undefined8 *)(lVar25 + 0x68) = uVar48;
          }
          else if (*(char *)(__s + 0xd9) != '\0') {
            uVar49 = __s[0xda];
            if ((uVar49 < 2) || (uVar36 = *(ulong *)(lVar25 + 0x68), uVar36 < 2)) {
              uVar49 = 1;
            }
            else if (uVar36 < uVar49) {
              uVar49 = uVar36;
            }
            FUN_0010e68c(puVar3,lVar25 + 0x40,uVar49);
            FUN_0010e788(lVar25 + 0x70,puVar3,uVar49);
            uVar48 = FT_MulDiv(*(undefined8 *)(lVar25 + 0x68),__s[0xda],uVar49);
            goto LAB_001308ec;
          }
          lVar26 = *(long *)(lVar25 + 0x58);
          if (lVar26 == 0) {
            lVar26 = *(long *)(lVar25 + 0x50);
          }
          lVar43 = -lVar26;
          if (-1 < lVar26) {
            lVar43 = lVar26;
          }
          if (lVar43 != 0x10000) {
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x68),lVar43);
            *(undefined8 *)(lVar25 + 0x68) = uVar48;
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x40),lVar43);
            *(undefined8 *)(lVar25 + 0x40) = uVar48;
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x50),lVar43);
            *(undefined8 *)(lVar25 + 0x50) = uVar48;
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x48),lVar43);
            *(undefined8 *)(lVar25 + 0x48) = uVar48;
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x58),lVar43);
            *(undefined8 *)(lVar25 + 0x58) = uVar48;
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x70),lVar43);
            *(undefined8 *)(lVar25 + 0x70) = uVar48;
            uVar48 = FT_DivFix(*(undefined8 *)(lVar25 + 0x78),lVar43);
            *(undefined8 *)(lVar25 + 0x78) = uVar48;
          }
          *(long *)(lVar25 + 0x70) = *(long *)(lVar25 + 0x70) >> 0x10;
          *(long *)(lVar25 + 0x78) = *(long *)(lVar25 + 0x78) >> 0x10;
        }
        if (local_98 != 0) {
          iVar24 = *(int *)((long)__s + 0x74c);
          *param_2 = (ulong)*(uint *)(__s + 4);
          if (iVar24 == 0xffff) {
            uVar47 = *(uint *)((long)__s + 0x54c);
          }
          else {
            uVar47 = *(int *)(__s + 0xa6) + 1;
          }
          lVar43 = __s[0xe0];
          param_2[4] = (ulong)uVar47;
          param_2[0xd] = (long)__s[0xde] >> 0x10;
          lVar25 = __s[0xdf];
          lVar26 = __s[0xe1];
          param_2[0xe] = lVar25 >> 0x10;
          param_2[0xf] = lVar43 + 0xffff >> 0x10;
          uVar16 = *(ushort *)(__s + 0xda);
          *(ushort *)(param_2 + 0x11) = uVar16;
          sVar9 = (short)((ulong)lVar25 >> 0x10);
          param_2[0x10] = lVar26 + 0xffff >> 0x10;
          *(short *)((long)param_2 + 0x8c) = sVar9;
          sVar10 = (short)((ulong)(lVar26 + 0xffff) >> 0x10);
          *(short *)((long)param_2 + 0x8a) = sVar10;
          sVar11 = (short)(((uint)uVar16 * 0xc) / 10);
          sVar17 = sVar10 - sVar9;
          if ((int)sVar10 - (int)sVar9 <= (int)sVar11) {
            sVar17 = sVar11;
          }
          *(short *)((long)param_2 + 0x8e) = sVar17;
          iVar24 = *(int *)(__s + 0xcf);
          *(short *)((long)param_2 + 0x94) = (short)((ulong)__s[0xd2] >> 0x10);
          *(short *)((long)param_2 + 0x96) = (short)((ulong)__s[0xd3] >> 0x10);
          if ((iVar24 != 0) && (lVar25 = FUN_0012e4a0(__s), lVar25 != 0)) {
            uVar49 = FUN_00114c38(uVar28,lVar25,&local_40);
            param_2[5] = uVar49;
          }
          if (param_2[5] == 0) {
            pcVar34 = (char *)FUN_0010d220(__s,(ulong)(param_3 & 0xffff));
            param_2[5] = (ulong)pcVar34;
            if (pcVar34 != (char *)0x0) {
              sVar35 = strlen(pcVar34);
              uVar47 = (int)sVar35 + 1;
              while ((6 < (int)uVar47 && (pcVar34[6] == '+'))) {
                lVar25 = 0;
                uVar21 = local_98;
                do {
                  pcVar44 = pcVar34 + lVar25;
                  lVar25 = lVar25 + 1;
                  if (0x19 < (byte)(*pcVar44 + 0xbfU)) {
                    uVar21 = 0;
                  }
                } while (lVar25 != 6);
                if (uVar21 == 0) break;
                uVar47 = uVar47 - 7;
                for (pcVar44 = pcVar34; pcVar34 + uVar47 != pcVar44; pcVar44 = pcVar44 + 1) {
                  *pcVar44 = pcVar44[7];
                }
              }
            }
          }
          if (param_2[5] == 0) {
            lVar25 = FUN_0012e4a0(__s,*(undefined4 *)(__s + 0xf3));
            if (lVar25 != 0) {
              uVar49 = FUN_00114c38(uVar28,lVar25,&local_40);
              param_2[5] = uVar49;
            }
          }
          else {
            pcVar34 = (char *)FUN_0012e4a0(__s,*(undefined4 *)((long)__s + 0x674));
            pcVar44 = (char *)param_2[5];
            if (pcVar34 != (char *)0x0 && pcVar44 != (char *)0x0) {
LAB_001309f8:
              do {
                cVar13 = *pcVar34;
                if (cVar13 == '\0') break;
                cVar8 = *pcVar44;
                if (cVar8 == cVar13) {
                  pcVar44 = pcVar44 + 1;
                }
                else if (!(cVar13 == ' ' || cVar13 == '-')) {
                  if (cVar8 != ' ' && cVar8 != '-') {
                    if (cVar8 == '\0') {
                      pcVar34 = (char *)FUN_00114c38(uVar28,pcVar34,&local_40);
                      pcVar44 = (char *)param_2[5];
                      sVar35 = strlen(pcVar44);
                      sVar37 = strlen(pcVar34);
                      iVar24 = (int)sVar37;
                      iVar46 = (int)sVar35;
                      if (iVar46 <= iVar24) goto LAB_00130a90;
                      uVar28 = 1;
                      goto LAB_00130c38;
                    }
                    break;
                  }
                  pcVar44 = pcVar44 + 1;
                  goto LAB_001309f8;
                }
                pcVar34 = pcVar34 + 1;
              } while( true );
            }
          }
          uVar28 = FUN_00114c38(uVar28,"Regular",&local_40);
          param_2[6] = uVar28;
          goto LAB_00130a94;
        }
        goto LAB_00130b54;
      }
    }
  }
  local_8c = 0xb;
  goto LAB_0012f44c;
LAB_00130c38:
  if (iVar24 < (int)uVar28) goto code_r0x00130c40;
  if (pcVar44[(long)iVar46 - uVar28] != pcVar34[~uVar28 + (long)iVar24 + 1]) goto LAB_00130a90;
  uVar28 = uVar28 + 1;
  goto LAB_00130c38;
code_r0x00130c40:
  for (lVar25 = (long)((iVar46 - iVar24) + -1); 0 < (int)lVar25; lVar25 = lVar25 + -1) {
    uVar47 = (byte)pcVar44[lVar25] - 0x20 & 0xff;
    if ((0x3f < uVar47) || ((0x8000000000002801U >> ((ulong)uVar47 & 0x3f) & 1) == 0)) {
      pcVar44[lVar25 + 1] = '\0';
      break;
    }
  }
LAB_00130a90:
  param_2[6] = (ulong)pcVar34;
LAB_00130a94:
  uVar47 = 0x819;
  if (!bVar12) {
    uVar47 = 0x811;
  }
  if (*(char *)(__s + 0xd0) != '\0') {
    uVar47 = uVar47 | 4;
  }
  uVar19 = *(undefined4 *)((long)__s + 0x67c);
  param_2[2] = param_2[2] | (long)(int)uVar47;
  uVar47 = (uint)(__s[0xd1] != 0);
  pcVar34 = (char *)FUN_0012e4a0(__s,uVar19);
  if ((pcVar34 != (char *)0x0) &&
     ((iVar24 = strcmp(pcVar34,"Bold"), iVar24 == 0 ||
      (iVar24 = strcmp(pcVar34,"Black"), iVar24 == 0)))) {
    uVar47 = uVar47 | 2;
  }
  if (((uVar47 >> 1 == 0) && (pcVar34 = (char *)param_2[6], pcVar34 != (char *)0x0)) &&
     ((iVar24 = strncmp(pcVar34,"Bold",4), iVar24 == 0 ||
      (iVar24 = strncmp(pcVar34,"Black",5), iVar24 == 0)))) {
    uVar47 = uVar47 | 2;
  }
  param_2[3] = (long)(int)uVar47;
LAB_00130b54:
  iVar24 = *(int *)((long)__s + 0x74c);
  if (iVar24 == 0xffff) {
    uVar28 = param_2[2] | 0x200;
LAB_00130b6c:
    param_2[2] = uVar28;
  }
  else if (local_98 != 0) {
    uVar28 = param_2[2] | 0x1000;
    goto LAB_00130b6c;
  }
  uVar28 = param_2[9];
  lVar25 = 0;
  while ((ulong)(uint)uVar28 * 8 != lVar25) {
    plVar45 = (long *)(param_2[10] + lVar25);
    if ((*(int *)(*plVar45 + 0xc) == 0x10003) ||
       (lVar25 = lVar25 + 8, *(short *)(*plVar45 + 0xc) == 0)) goto LAB_00130cdc;
  }
  if ((local_98 != 0) && (iVar24 != 0xffff)) goto LAB_0012f44c;
  local_34 = 0x10003;
  local_38 = 0x756e6963;
  local_40 = param_2;
  local_8c = FUN_00114350(&DAT_001872b8,0,&local_40,0);
  if ((local_8c != 0) && ((local_8c & 0xff) != 0xa3)) goto LAB_0012f44c;
  local_8c = 0;
  if ((param_2[0x15] == 0) && ((uint)uVar28 != (uint)param_2[9])) {
    param_2[0x15] = *(ulong *)(param_2[10] + lVar25);
  }
LAB_00130cdc:
  if (*(int *)(__s + 0x21) != 0) {
    if (__s[0x20] == 0) {
      local_34 = 7;
      local_38 = 0x4f42;
    }
    else if (__s[0x20] == 1) {
      local_34 = 0x10007;
      local_38 = 0x4245;
    }
    else {
      local_34 = 0x20007;
      local_38 = 0x4243;
    }
    local_38 = local_38 | 0x41440000;
    local_40 = param_2;
    local_8c = FUN_00114350(&DAT_00187268,0,&local_40,0);
  }
LAB_0012f44c:
  return (ulong)local_8c;
}

