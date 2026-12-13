// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: usb_get_configuration
// address: 0x111eb8
// body: available
// range: 0x111eb8-0x112163 inclusive
// range: 0x112168-0x1126ab inclusive
// range: 0x1126b0-0x112743 inclusive
// range: 0x112748-0x11284b inclusive
// range: 0x112850-0x112a93 inclusive
// range: 0x112a98-0x112b4b inclusive
// range: 0x112b50-0x112e73 inclusive
// range: 0x112e78-0x112ec3 inclusive
// range: 0x112ec8-0x112f8b inclusive
// range: 0x112f90-0x11341b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint usb_get_configuration(long param_1)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte bVar22;
  uint uVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  size_t __n;
  char *pcVar28;
  byte bVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ushort uVar33;
  ushort uVar34;
  uint uVar35;
  undefined *puVar36;
  int iVar37;
  undefined1 uVar38;
  ushort uVar39;
  uint uVar40;
  uint *puVar41;
  short sVar42;
  byte bVar43;
  byte *pbVar44;
  uint *puVar45;
  int iVar46;
  void *__dest;
  undefined *local_b8;
  long local_a8;
  uint local_a0;
  long local_90;
  uint local_74;
  byte *local_68;
  uint local_48;
  int local_44;
  byte local_40 [32];
  byte local_20 [32];
  
  lVar2 = param_1 + 0x98;
  _mcount();
  if (*(byte *)(param_1 + 0x359) < 9) {
    local_a0 = (uint)*(byte *)(param_1 + 0x359);
    if (local_a0 == 0) {
      dev_err(lVar2,"no configurations\n");
      return 0xffffffea;
    }
    iVar13 = local_a0 * 0x2a8;
  }
  else {
    local_a0 = 8;
    dev_warn(lVar2,"too many configurations: %d, using maximum allowed: %d\n");
    iVar13 = 0x1540;
    *(undefined1 *)(param_1 + 0x359) = 8;
  }
  lVar15 = __kmalloc(iVar13,0x24080c0);
  *(long *)(param_1 + 0x368) = lVar15;
  if (lVar15 != 0) {
    lVar15 = __kmalloc((ulong)local_a0 << 3,0x24080c0);
    *(long *)(param_1 + 0x478) = lVar15;
    if ((lVar15 != 0) &&
       (lVar15 = kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,9), lVar15 != 0)) {
      local_a8 = 0;
      local_90 = 0;
      local_b8 = &DAT_0011f5c8;
      local_48 = 0;
      while( true ) {
        uVar11 = usb_get_descriptor(param_1,2,(undefined1)local_48,lVar15,9);
        if ((int)uVar11 < 0) break;
        if ((int)uVar11 < 4) {
          uVar12 = 0xffffffea;
          dev_err(lVar2,"config index %d descriptor too short (expected %i, got %i)\n",local_48,9,
                  uVar11);
          goto LAB_001127dc;
        }
        uVar11 = (uint)*(ushort *)(lVar15 + 2);
        if (*(ushort *)(lVar15 + 2) < 9) {
          uVar11 = 9;
        }
        puVar16 = (undefined8 *)__kmalloc(uVar11,0x24000c0);
        if (puVar16 == (undefined8 *)0x0) {
          kfree(lVar15);
          *(undefined1 *)(param_1 + 0x359) = (undefined1)local_48;
          dev_err(lVar2,"out of memory\n");
          return 0xfffffff4;
        }
        if ((*(uint *)(param_1 + 0x4bc) >> 6 & 1) == 0) {
          uVar12 = usb_get_descriptor(param_1,2,(undefined1)local_48,puVar16,uVar11);
        }
        else {
          msleep(200);
          uVar12 = usb_get_descriptor(param_1,2,(undefined1)local_48,puVar16,uVar11);
        }
        if ((int)uVar12 < 0) {
          dev_err(lVar2,"unable to read config index %d descriptor/%s\n",local_48,&DAT_00122250);
          kfree(puVar16);
          kfree(lVar15);
          *(undefined1 *)(param_1 + 0x359) = (undefined1)local_48;
          if (uVar12 != 0xfffffff4) {
            return uVar12;
          }
          goto LAB_00112448;
        }
        if (uVar12 < uVar11) {
          dev_warn(lVar2,"config index %d descriptor too short (expected %i, got %i)\n",local_48,
                   uVar11,uVar12);
          uVar11 = uVar12;
        }
        *(undefined8 **)(*(long *)(param_1 + 0x478) + local_a8) = puVar16;
        lVar17 = *(long *)(param_1 + 0x368);
        pbVar3 = (byte *)(lVar17 + local_90);
        *(undefined8 *)(lVar17 + local_90) = *puVar16;
        bVar43 = pbVar3[4];
        pbVar3[8] = *(byte *)(puVar16 + 1);
        pbVar3[4] = 0;
        if (pbVar3[1] != 2) {
          uVar12 = (uint)*pbVar3;
LAB_00112f98:
          uVar11 = 0xffffffea;
          dev_err(lVar2,"invalid descriptor for config index %d: type = 0x%X, length = %d\n",
                  local_48,pbVar3[1],uVar12);
LAB_001122f0:
          local_48 = local_48 + 1;
          goto LAB_001122fc;
        }
        bVar6 = *(byte *)(lVar17 + local_90);
        uVar12 = (uint)bVar6;
        if (bVar6 < 9) goto LAB_00112f98;
        if ((int)uVar11 < (int)uVar12) {
          uVar12 = (uint)bVar6;
          goto LAB_00112f98;
        }
        uVar11 = uVar11 - bVar6;
        bVar4 = pbVar3[5];
        pbVar44 = (byte *)((long)puVar16 + (ulong)bVar6);
        uVar40 = (uint)bVar43;
        uVar12 = (uint)bVar43;
        iVar13 = (int)pbVar44;
        if (bVar43 < 0x21) {
          if (0 < (int)uVar11) {
            uVar23 = uVar40;
            goto LAB_0011208c;
          }
          *(ushort *)(pbVar3 + 2) = (ushort)bVar6;
          if (uVar40 != 0) {
            puVar36 = &DAT_00122138;
            bVar43 = 0;
            uVar30 = 0;
            local_44 = 0;
            goto LAB_001124cc;
          }
          bVar43 = 0;
          local_44 = 0;
LAB_0011258c:
          uVar30 = 0;
          dev_warn(lVar2,"config %d has no interfaces?\n",bVar4);
          pbVar3[4] = bVar43;
        }
        else {
          uVar23 = 0x20;
          dev_warn(lVar2,"config %d has too many interfaces: %d, using maximum allowed: %d\n",bVar4,
                   uVar40,0x20);
          if ((int)uVar11 < 1) {
            bVar43 = 0;
            uVar30 = 0;
            local_44 = 0;
            *(ushort *)(pbVar3 + 2) = (ushort)bVar6;
LAB_001124c8:
            puVar36 = &DAT_00122138;
LAB_001124cc:
            dev_warn(lVar2,
                     "config %d has %d interface%s, different from the descriptor\'s value: %d\n",
                     bVar4,uVar30,puVar36,uVar12);
            pbVar3[4] = bVar43;
            if (uVar30 == 0) goto LAB_001125a8;
            lVar17 = (ulong)(uVar30 - 1) + 1;
            uVar11 = 0;
          }
          else {
LAB_0011208c:
            pbVar19 = pbVar44;
            if (uVar11 == 1) {
              bVar43 = 0;
              local_44 = 0;
              uVar30 = 0;
LAB_00112f60:
              sVar42 = (short)pbVar19;
              dev_warn(lVar2,"config %d descriptor has %d excess byte%s, ignoring\n",bVar4,1,
                       &DAT_00122130);
            }
            else {
              bVar6 = *(byte *)((long)puVar16 + (ulong)bVar6);
              bVar7 = false;
              bVar8 = false;
              bVar9 = false;
              if (1 < bVar6) {
                uVar30 = (uint)bVar6;
                bVar9 = SBORROW4(uVar30,uVar11);
                bVar7 = (int)(uVar30 - uVar11) < 0;
                bVar8 = uVar30 == uVar11;
              }
              if (bVar8 || bVar7 != bVar9) {
                uVar35 = 0;
                uVar30 = 0;
                do {
                  bVar43 = pbVar19[1];
                  if (bVar43 == 4) {
                    if (bVar6 < 9) {
                      dev_warn(lVar2,
                               "config %d has an invalid interface descriptor of length %d, skipping\n"
                               ,bVar4);
                      goto LAB_001120e4;
                    }
                    bVar43 = pbVar19[2];
                    if ((*(uint *)(param_1 + 0x4bc) & 0x20) != 0 &&
                        (uVar12 == uVar30 || (int)uVar40 < (int)uVar30)) {
                      dev_warn(lVar2,
                               "config %d has more interface descriptors, than it declares in bNumInterfaces, ignoring interface number: %d\n"
                               ,bVar4,bVar43);
                      goto LAB_001120e4;
                    }
                    if (uVar12 == bVar43 || uVar12 < bVar43) {
                      dev_warn(lVar2,"config %d has an invalid interface number: %d but max is %d\n"
                               ,bVar4,(uint)bVar43,uVar12 - 1);
                    }
                    if (uVar30 != 0) {
                      if (bVar43 == local_40[0]) {
                        uVar31 = 0;
                      }
                      else {
                        pbVar21 = local_40;
                        uVar31 = 0;
                        do {
                          pbVar21 = pbVar21 + 1;
                          uVar31 = uVar31 + 1;
                          if (uVar31 == uVar30) {
                            if ((int)uVar30 < 0x20) goto LAB_00112188;
                            goto LAB_001120e4;
                          }
                        } while (bVar43 != *pbVar21);
                      }
                      if (local_20[(int)uVar31] != 0xff) {
                        local_20[(int)uVar31] = local_20[(int)uVar31] + 1;
                      }
                      goto LAB_001120e4;
                    }
LAB_00112188:
                    local_40[(int)uVar30] = bVar43;
                    local_20[(int)uVar30] = 1;
                    bVar43 = *pbVar19;
                    uVar30 = uVar30 + 1;
                  }
                  else {
                    if (bVar43 == 0xb) {
                      if (bVar6 < 8) {
                        dev_warn(lVar2,
                                 "config %d has an invalid interface association descriptor of length %d, skipping\n"
                                 ,bVar4);
                      }
                      else if (uVar35 == 0x10) {
                        dev_warn(lVar2,
                                 "found more Interface Association Descriptors than allocated for in configuration %d\n"
                                 ,bVar4);
                      }
                      else {
                        uVar1 = (ulong)uVar35;
                        uVar35 = uVar35 + 1;
                        *(byte **)(pbVar3 + uVar1 * 8 + 0x18) = pbVar19;
                      }
                    }
                    else if ((byte)(bVar43 - 1) < 2) {
                      dev_warn(lVar2,
                               "config %d contains an unexpected descriptor of type 0x%X, skipping\n"
                               ,bVar4,bVar43);
                    }
LAB_001120e4:
                    bVar43 = *pbVar19;
                  }
                  uVar11 = uVar11 - bVar43;
                  pbVar19 = pbVar19 + bVar43;
                  local_44 = (int)pbVar19;
                  bVar43 = (byte)uVar30;
                  if ((int)uVar11 < 1) {
                    local_44 = local_44 - iVar13;
                    *(short *)(pbVar3 + 2) = (short)pbVar19 - (short)puVar16;
                    goto joined_r0x001121e0;
                  }
                  if (uVar11 == 1) {
                    local_44 = local_44 - iVar13;
                    goto LAB_00112f60;
                  }
                  bVar6 = *pbVar19;
                  bVar7 = false;
                  bVar8 = false;
                  bVar9 = false;
                  if (1 < bVar6) {
                    uVar31 = (uint)bVar6;
                    bVar9 = SBORROW4(uVar31,uVar11);
                    bVar7 = (int)(uVar31 - uVar11) < 0;
                    bVar8 = uVar31 == uVar11;
                  }
                } while (bVar8 || bVar7 != bVar9);
                local_44 = local_44 - iVar13;
              }
              else {
                bVar43 = 0;
                local_44 = 0;
                uVar30 = 0;
              }
              sVar42 = (short)pbVar19;
              dev_warn(lVar2,
                       "config %d has an invalid descriptor of length %d, skipping remainder of the config\n"
                       ,bVar4);
            }
            *(short *)(pbVar3 + 2) = sVar42 - (short)puVar16;
joined_r0x001121e0:
            if (uVar23 != uVar30) {
              if (uVar30 == 1) {
                puVar36 = &DAT_00122130;
                goto LAB_001124cc;
              }
              goto LAB_001124c8;
            }
            if (uVar30 == 0) goto LAB_0011258c;
            lVar17 = (ulong)(uVar30 - 1) + 1;
            uVar11 = 0;
            pbVar3[4] = bVar43;
          }
          do {
            lVar18 = 0;
            do {
              pbVar19 = local_40 + lVar18;
              iVar46 = (int)lVar18;
              lVar18 = lVar18 + 1;
              if (*pbVar19 == uVar11) {
                if (iVar46 < (int)uVar30) goto LAB_00112238;
                break;
              }
            } while (lVar18 != lVar17);
            dev_warn(lVar2,"config %d has no interface number %d\n",bVar4,uVar11);
LAB_00112238:
            uVar11 = uVar11 + 1;
          } while (uVar11 != uVar30);
          lVar17 = 0;
          pbVar19 = pbVar3 + 0x198;
          do {
            bVar43 = local_20[lVar17];
            if (bVar43 < 0x81) {
              lVar18 = __kmalloc((uint)bVar43 * 0x28 + 8,0x24080c0);
              *(long *)pbVar19 = lVar18;
            }
            else {
              dev_warn(lVar2,
                       "too many alternate settings for config %d interface %d: %d, using maximum allowed: %d\n"
                       ,bVar4,local_40[lVar17],bVar43,0x80);
              local_20[lVar17] = 0x80;
              lVar18 = __kmalloc(0x1408,0x24080c0);
              *(long *)pbVar19 = lVar18;
            }
            if (lVar18 == 0) {
              uVar11 = 0xfffffff4;
              goto LAB_001122f0;
            }
            iVar46 = (int)lVar17;
            pbVar19 = pbVar19 + 8;
            lVar17 = lVar17 + 1;
            *(undefined4 *)(lVar18 + 4) = 1;
          } while (iVar46 + 1 < (int)uVar30);
        }
LAB_001125a8:
        *(byte **)(pbVar3 + 0x298) = pbVar44;
        if (local_44 < 1) {
          pbVar3[0x2a0] = 0;
          pbVar3[0x2a1] = 0;
          pbVar3[0x2a2] = 0;
          pbVar3[0x2a3] = 0;
        }
        else {
          if (pbVar44[1] == 4) {
            pbVar3[0x2a0] = 0;
            pbVar3[0x2a1] = 0;
            pbVar3[0x2a2] = 0;
            pbVar3[0x2a3] = 0;
          }
          else {
            pbVar19 = pbVar44;
            iVar46 = local_44;
            do {
              iVar46 = iVar46 - (uint)*pbVar19;
              pbVar19 = pbVar19 + *pbVar19;
              if (iVar46 < 1) break;
            } while (pbVar19[1] != 4);
            iVar13 = (int)pbVar19 - iVar13;
            local_44 = local_44 - iVar13;
            *(int *)(pbVar3 + 0x2a0) = iVar13;
            pbVar44 = pbVar44 + iVar13;
            if (local_44 < 1) goto LAB_00112700;
          }
          do {
            bVar43 = *pbVar44;
            uVar11 = (uint)bVar43;
            pbVar19 = pbVar44 + bVar43;
            iVar13 = local_44 - uVar11;
            iVar46 = (int)pbVar19;
            if (bVar43 < 9) {
LAB_00112690:
              if (0 < iVar13) {
LAB_00112698:
                if (pbVar19[1] != 4) {
                  do {
                    iVar13 = iVar13 - (uint)*pbVar19;
                    pbVar19 = pbVar19 + *pbVar19;
                    if (iVar13 < 1) break;
                  } while (pbVar19[1] != 4);
                  uVar11 = uVar11 + ((int)pbVar19 - iVar46);
                }
              }
            }
            else {
              bVar43 = pbVar44[2];
              if (pbVar3[4] == 0) goto LAB_00112690;
              if (local_40[0] == bVar43) {
                uVar12 = 0;
              }
              else {
                pbVar21 = local_40;
                uVar12 = 0;
                do {
                  pbVar21 = pbVar21 + 1;
                  uVar12 = uVar12 + 1;
                  if (pbVar3[4] == uVar12) goto LAB_00112690;
                } while (bVar43 != *pbVar21);
              }
              puVar45 = *(uint **)(pbVar3 + (long)(int)uVar12 * 8 + 0x198);
              if ((puVar45 == (uint *)0x0) || (uVar40 = *puVar45, local_20[(int)uVar12] <= uVar40))
              goto LAB_00112690;
              bVar6 = pbVar44[3];
              puVar41 = puVar45 + 2;
              if (uVar40 != 0) {
                if (*(byte *)((long)puVar45 + 0xb) != bVar6) {
                  puVar24 = puVar41;
                  do {
                    if (puVar24 + 10 == puVar41 + ((ulong)(uVar40 - 1) + 1) * 10) {
                      puVar41 = puVar41 + ((ulong)(uVar40 - 1) + 1) * 10;
                      goto LAB_00112870;
                    }
                    pbVar21 = (byte *)((long)puVar24 + 0x2b);
                    puVar24 = puVar24 + 10;
                  } while (bVar6 != *pbVar21);
                }
                dev_warn(lVar2,
                         "Duplicate descriptor for config %d interface %d altsetting %d, skipping\n"
                         ,bVar4,bVar43,bVar6);
                if (iVar13 < 1) goto joined_r0x001126d8;
                goto LAB_00112698;
              }
LAB_00112870:
              *puVar45 = uVar40 + 1;
              *(undefined8 *)puVar41 = *(undefined8 *)pbVar44;
              *(byte *)(puVar41 + 2) = pbVar44[8];
              *(byte **)(puVar41 + 4) = pbVar19;
              if ((iVar13 < 1) || (pbVar19[1] - 4 < 2)) {
                lVar17 = 0;
                uVar11 = 0;
              }
              else {
                pbVar21 = pbVar19;
                iVar14 = iVar13;
                do {
                  iVar14 = iVar14 - (uint)*pbVar21;
                  pbVar21 = pbVar21 + *pbVar21;
                  if (iVar14 < 1) break;
                } while (1 < pbVar21[1] - 4);
                uVar11 = (int)pbVar21 - iVar46;
                lVar17 = (long)(int)uVar11;
              }
              iVar13 = iVar13 - uVar11;
              puVar41[3] = uVar11;
              uVar11 = puVar41[1];
              pbVar19 = pbVar19 + lVar17;
              *(undefined1 *)(puVar41 + 1) = 0;
              uVar12 = (uint)(byte)uVar11;
              if ((byte)uVar11 < 0x1f) {
                if (uVar12 != 0) {
                  lVar17 = __kmalloc((ulong)(uVar12 * 5) << 4,0x24080c0);
                  *(long *)(puVar41 + 6) = lVar17;
                  local_74 = uVar12;
                  goto joined_r0x00112eb4;
                }
                local_74 = 0;
                if (0 < iVar13) {
                  if (pbVar19[1] != 4) goto LAB_0011293c;
                  goto LAB_00112e60;
                }
              }
              else {
                dev_warn(lVar2,
                         "too many endpoints for config %d interface %d altsetting %d: %d, using maximum allowed: %d\n"
                         ,bVar4,bVar43,bVar6,uVar12,0x1e);
                local_74 = 0x1e;
                lVar17 = __kmalloc(0x960,0x24080c0);
                *(long *)(puVar41 + 6) = lVar17;
joined_r0x00112eb4:
                if (lVar17 == 0) {
                  uVar11 = 0xfffffff4;
                  goto LAB_001122f0;
                }
                if ((iVar13 < 1) || (pbVar19[1] == 4)) {
LAB_00112e60:
                  if (uVar12 == 0) goto LAB_00112b38;
                  puVar36 = &DAT_00122138;
                  uVar40 = 0;
                }
                else {
LAB_0011293c:
                  uVar40 = 0;
                  do {
                    bVar22 = *pbVar19;
                    iVar46 = iVar13 - (uint)bVar22;
                    pbVar21 = pbVar19 + bVar22;
                    uVar11 = (uint)bVar22;
                    iVar14 = (int)pbVar21;
                    if (bVar22 < 9) {
                      __n = 7;
                      if (6 < bVar22) goto LAB_0011296c;
                      pcVar28 = 
                      "config %d interface %d altsetting %d has an invalid endpoint descriptor of length %d, skipping\n"
                      ;
                      uVar23 = uVar11;
LAB_00112b54:
                      dev_warn(lVar2,pcVar28,bVar4,bVar43,bVar6,uVar23);
LAB_00112b68:
                      if ((0 < iVar46) && (1 < pbVar21[1] - 4)) {
                        do {
                          iVar46 = iVar46 - (uint)*pbVar21;
                          pbVar21 = pbVar21 + *pbVar21;
                          if (iVar46 < 1) break;
                        } while (1 < pbVar21[1] - 4);
                        uVar11 = uVar11 + ((int)pbVar21 - iVar14);
                      }
                    }
                    else {
                      __n = 9;
LAB_0011296c:
                      bVar22 = pbVar19[2];
                      uVar23 = (uint)bVar22;
                      if (0xf < (bVar22 & 0x7f) || (bVar22 & 0x7f) == 0) {
                        pcVar28 = 
                        "config %d interface %d altsetting %d has an invalid endpoint with address 0x%X, skipping\n"
                        ;
                        goto LAB_00112b54;
                      }
                      bVar5 = (byte)puVar41[1];
                      if (local_74 <= bVar5) goto LAB_00112b68;
                      lVar17 = *(long *)(puVar41 + 6);
                      uVar35 = (uint)bVar5;
                      if (uVar35 != 0) {
                        if (*(byte *)(lVar17 + 2) != bVar22) {
                          pbVar20 = (byte *)(lVar17 + 0x52);
                          do {
                            if (pbVar20 == (byte *)(lVar17 + (ulong)(uVar35 - 1) * 0x50 + 0x52))
                            goto LAB_001129dc;
                            bVar29 = *pbVar20;
                            pbVar20 = pbVar20 + 0x50;
                          } while (bVar29 != bVar22);
                        }
                        pcVar28 = 
                        "config %d interface %d altsetting %d has a duplicate endpoint with address 0x%X, skipping\n"
                        ;
                        goto LAB_00112b54;
                      }
LAB_001129dc:
                      __dest = (void *)(lVar17 + (ulong)uVar35 * 0x50);
                      *(byte *)(puVar41 + 1) = bVar5 + 1;
                      memcpy(__dest,pbVar19,__n);
                      *(long *)((long)__dest + 0x18) = (long)__dest + 0x18;
                      *(long *)((long)__dest + 0x20) = (long)__dest + 0x18;
                      if ((pbVar19[3] & 3) != 3) {
                        if ((pbVar19[3] & 3) != 1) goto LAB_00112a20;
                        uVar35 = (uint)pbVar19[6];
                        uVar23 = *(uint *)(param_1 + 0x1c);
                        iVar25 = 1;
                        if (uVar23 == 3) {
                          iVar37 = 7;
                          iVar26 = 0x10;
                        }
                        else {
                          iVar37 = 4;
                          iVar26 = 0x10;
                        }
LAB_00112ee4:
                        iVar27 = iVar26;
                        if ((int)uVar35 < iVar25) goto LAB_00112eec;
LAB_00112e0c:
                        uVar38 = (undefined1)iVar37;
                        if (iVar27 < (int)uVar35) goto LAB_00112ef0;
joined_r0x00112e1c:
                        if (uVar23 != 1) goto LAB_00112a30;
                        if ((pbVar19[3] & 3) == 2) {
                          dev_warn(lVar2,
                                   "config %d interface %d altsetting %d endpoint 0x%X is Bulk; changing to Interrupt\n"
                                   ,bVar4,bVar43,bVar6,pbVar19[2]);
                          *(undefined1 *)((long)__dest + 6) = 1;
                          uVar33 = *(ushort *)((long)__dest + 4);
                          *(undefined1 *)((long)__dest + 3) = 3;
                          if (uVar33 < 9) {
                            lVar17 = 6;
                            uVar23 = *(uint *)(param_1 + 0x1c);
                            uVar39 = uVar33;
                          }
                          else {
                            uVar33 = 8;
                            uVar39 = 0;
                            lVar17 = 6;
                            *(undefined2 *)((long)__dest + 4) = 8;
                            uVar23 = *(uint *)(param_1 + 0x1c);
                          }
                          goto LAB_00112a40;
                        }
LAB_00112e30:
                        uVar33 = *(ushort *)((long)__dest + 4);
                        lVar17 = ((ulong)*(byte *)((long)__dest + 3) & 3) << 1;
switchD_00112c1c_caseD_1:
                        puVar36 = &DAT_0011f5c0;
                        uVar39 = 0;
                        goto LAB_00112a54;
                      }
                      uVar23 = *(uint *)(param_1 + 0x1c);
                      if ((uVar23 == 3) || ((2 < uVar23 && (uVar23 - 5 < 2)))) {
                        bVar22 = pbVar19[6];
                        uVar35 = (uint)bVar22;
                        iVar37 = 7;
                        uVar31 = (uint)bVar22;
                        if (uVar31 != 0) {
                          iVar37 = 0x20 - (int)LZCOUNT(uVar31 << 3);
                        }
                        uVar32 = (uint)bVar22;
                        if ((*(uint *)(param_1 + 0x4bc) >> 0xb & 1) == 0) {
                          iVar26 = 0x10;
                          iVar25 = 1;
                        }
                        else {
                          iVar25 = 3;
                          if (uVar31 != 0) {
                            iVar25 = 0x23 - (int)LZCOUNT(uVar32);
                            if (iVar25 < 1) {
                              iVar25 = 1;
                            }
                            if (0x10 < iVar25) {
                              iVar25 = 0x10;
                            }
                          }
                          iVar26 = iVar25;
                          iVar37 = iVar25;
                        }
                        if ((*(uint *)(param_1 + 0x4bc) >> 7 & 1) == 0) goto LAB_00112ee4;
                        iVar27 = 0;
                        if (uVar32 != 0) {
                          iVar27 = 0x20 - (int)LZCOUNT(uVar32);
                        }
                        if (iVar27 < iVar25) {
                          iVar27 = iVar25;
                        }
                        if (iVar26 < iVar27) {
                          iVar27 = iVar26;
                        }
                        iVar37 = iVar27;
                        if (iVar27 <= (int)uVar32) goto LAB_00112e0c;
LAB_00112eec:
                        uVar38 = (undefined1)iVar37;
LAB_00112ef0:
                        dev_warn(lVar2,
                                 "config %d interface %d altsetting %d endpoint 0x%X has an invalid bInterval %d, changing to %d\n"
                                 ,bVar4,bVar43,bVar6,pbVar19[2],uVar35,iVar37);
                        *(undefined1 *)((long)__dest + 6) = uVar38;
LAB_00112a20:
                        uVar23 = *(uint *)(param_1 + 0x1c);
                        goto joined_r0x00112e1c;
                      }
                      if (pbVar19[6] == 0) {
                        uVar35 = 0;
                        uVar38 = 10;
                        iVar37 = 10;
                        goto LAB_00112ef0;
                      }
                      if (uVar23 == 1) goto LAB_00112e30;
LAB_00112a30:
                      uVar33 = *(ushort *)((long)__dest + 4);
                      lVar17 = ((ulong)*(byte *)((long)__dest + 3) & 3) << 1;
                      uVar39 = uVar33;
LAB_00112a40:
                      switch(uVar23) {
                      case 1:
                        goto switchD_00112c1c_caseD_1;
                      case 2:
                        uVar39 = 0;
                        puVar36 = &DAT_0011f5d0;
                        break;
                      case 3:
                        if ((pbVar19[3] & 1) == 0) {
                          puVar36 = &DAT_0011f5c8;
                          uVar39 = 0;
                        }
                        else {
                          uVar39 = uVar39 & 0x1800;
                          uVar33 = uVar33 & (uVar39 ^ 0xffff);
                          puVar36 = &DAT_0011f5c8;
                        }
                        break;
                      default:
                        uVar39 = 0;
                        puVar36 = local_b8;
                        break;
                      case 5:
                      case 6:
                        uVar39 = 0;
                        uVar34 = *(ushort *)(&DAT_0011f5d8 + lVar17);
                        if (uVar34 < uVar33) goto LAB_00112c34;
                        goto LAB_00112a60;
                      }
LAB_00112a54:
                      uVar34 = *(ushort *)(puVar36 + lVar17);
                      if (uVar34 < uVar33) {
LAB_00112c34:
                        dev_warn(lVar2,
                                 "config %d interface %d altsetting %d endpoint 0x%X has invalid maxpacket %d, setting to %d\n"
                                 ,bVar4,bVar43,bVar6,pbVar19[2],uVar33,uVar34);
                        *(ushort *)((long)__dest + 4) = uVar34 | uVar39;
                        uVar23 = *(uint *)(param_1 + 0x1c);
                        if (uVar23 == 3) goto LAB_00112c80;
LAB_00112a68:
                        if (uVar23 < 5) goto LAB_00112a70;
LAB_00112cc4:
                        if ((pbVar21[1] == 0x30 && iVar46 != 5) &&
                            (pbVar21[1] != 0x30 || 4 < iVar46)) {
                          bVar5 = *pbVar21;
                          *(undefined4 *)((long)__dest + 9) = *(undefined4 *)pbVar21;
                          bVar10 = *(byte *)((long)__dest + 3);
                          *(undefined4 *)((long)__dest + 0xb) = *(undefined4 *)(pbVar21 + 2);
                          bVar22 = bVar10 & 3;
                          bVar29 = pbVar21[2];
                          if ((bVar10 & 3) == 0) {
                            if (bVar29 != 0) {
                              dev_warn(lVar2,
                                       "Control endpoint with bMaxBurst = %d in config %d interface %d altsetting %d ep %d: setting to zero\n"
                                       ,bVar29,bVar4,bVar43,bVar6,*(undefined1 *)((long)__dest + 2))
                              ;
                              *(undefined1 *)((long)__dest + 0xb) = 0;
                              bVar10 = *(byte *)((long)__dest + 3);
                              bVar22 = bVar10 & 3;
                              goto LAB_001131c8;
                            }
                            bVar29 = pbVar21[3];
                            if (bVar29 == 0) goto LAB_00112a70;
LAB_0011308c:
                            pcVar28 = "Control";
LAB_00113090:
                            dev_warn(lVar2,
                                     "%s endpoint with bmAttributes = %d in config %d interface %d altsetting %d ep %d: setting to zero\n"
                                     ,pcVar28,bVar29,bVar4,bVar43,bVar6,
                                     *(undefined1 *)((long)__dest + 2));
                            *(undefined1 *)((long)__dest + 0xc) = 0;
LAB_001130b0:
                            bVar10 = *(byte *)((long)__dest + 3);
                            bVar22 = bVar10 & 3;
                            if (bVar22 == 1) {
                              uVar23 = (uint)pbVar21[3];
LAB_00113154:
                              uVar23 = uVar23 & 3;
                              goto LAB_00113158;
                            }
LAB_001130c0:
                            if (bVar22 != 3) goto LAB_00112a70;
                            uVar33 = *(ushort *)(pbVar21 + 4);
                            uVar23 = (uint)*(ushort *)((long)__dest + 4) +
                                     (uint)pbVar21[2] * (uint)*(ushort *)((long)__dest + 4);
                            if (uVar23 < uVar33) {
                              puVar36 = &DAT_00122150;
                              goto LAB_001130e4;
                            }
                          }
                          else {
                            if (0xf < bVar29) {
                              dev_warn(lVar2,
                                       "Endpoint with bMaxBurst = %d in config %d interface %d altsetting %d ep %d: setting to 15\n"
                                       ,bVar29,bVar4,bVar43,bVar6,*(undefined1 *)((long)__dest + 2))
                              ;
                              bVar10 = *(byte *)((long)__dest + 3);
                              *(undefined1 *)((long)__dest + 0xb) = 0xf;
                              bVar22 = bVar10 & 3;
                            }
LAB_001131c8:
                            if ((bVar22 == 0 || bVar22 == 3) && (bVar29 = pbVar21[3], bVar29 != 0))
                            {
                              if (bVar22 == 0) goto LAB_0011308c;
                              pcVar28 = "Bulk";
                              goto LAB_00113090;
                            }
                            if (bVar22 == 2) {
                              if (pbVar21[3] < 0x11) goto LAB_00112a70;
                              dev_warn(lVar2,
                                       "Bulk endpoint with more than 65536 streams in config %d interface %d altsetting %d ep %d: setting to max\n"
                                       ,bVar4,bVar43,bVar6,*(undefined1 *)((long)__dest + 2));
                              *(undefined1 *)((long)__dest + 0xc) = 0x10;
                              goto LAB_001130b0;
                            }
                            if (bVar22 != 1) goto LAB_001130c0;
                            uVar23 = (uint)pbVar21[3];
                            if ((char)pbVar21[3] < '\0') goto LAB_00113154;
                            uVar23 = uVar23 & 3;
                            if (uVar23 == 3) {
                              dev_warn(lVar2,
                                       "Isoc endpoint has Mult of %d in config %d interface %d altsetting %d ep %d: setting to 3\n"
                                       ,4,bVar4,bVar43,bVar6,*(undefined1 *)((long)__dest + 2));
                              *(undefined1 *)((long)__dest + 0xc) = 2;
                              goto LAB_001130b0;
                            }
LAB_00113158:
                            uVar33 = *(ushort *)(pbVar21 + 4);
                            uVar23 = (uVar23 + 1 + (uint)pbVar21[2] * (uVar23 + 1)) *
                                     (uint)*(ushort *)((long)__dest + 4);
                            if (uVar23 < uVar33) {
                              puVar36 = &DAT_00122158;
LAB_001130e4:
                              dev_warn(lVar2,
                                       "%s endpoint with wBytesPerInterval of %d in config %d interface %d altsetting %d ep %d: setting to %d\n"
                                       ,puVar36,uVar33,bVar4,bVar43,bVar6,
                                       *(undefined1 *)((long)__dest + 2),uVar23);
                              bVar10 = *(byte *)((long)__dest + 3);
                              *(short *)((long)__dest + 0xd) = (short)uVar23;
                            }
                          }
                          if (((bVar10 & 3) != 1) || (-1 < (char)pbVar21[3])) goto LAB_00112a70;
                          if (pbVar21[(ulong)bVar5 + 1] == 0x31 && 7 < (int)(iVar46 - (uint)bVar5))
                          {
                            *(undefined8 *)((long)__dest + 0xf) = *(undefined8 *)(pbVar21 + bVar5);
                          }
                          else {
                            dev_warn(lVar2,
                                     "Invalid SuperSpeedPlus isoc endpoint companionfor config %d interface %d altsetting %d ep %d.\n"
                                     ,bVar4,bVar43,bVar6,*(undefined1 *)((long)__dest + 2));
                          }
                          *(byte **)((long)__dest + 0x38) = pbVar21;
                          goto LAB_00112a7c;
                        }
                        dev_warn(lVar2,
                                 "No SuperSpeed endpoint companion for config %d  interface %d altsetting %d ep %d: using minimum values\n"
                                 ,bVar4,bVar43,bVar6,*(undefined1 *)((long)__dest + 2));
                        *(undefined1 *)((long)__dest + 9) = 6;
                        *(undefined1 *)((long)__dest + 10) = 0x30;
                        if ((*(byte *)((long)__dest + 3) & 1) == 0) goto LAB_00112a70;
                        *(byte **)((long)__dest + 0x38) = pbVar21;
                        *(undefined2 *)((long)__dest + 0xd) = *(undefined2 *)((long)__dest + 4);
                        if (0 < iVar46) goto LAB_00112a7c;
LAB_00112d1c:
                        iVar14 = 0;
                      }
                      else {
LAB_00112a60:
                        uVar34 = uVar33;
                        if (uVar23 != 3) goto LAB_00112a68;
LAB_00112c80:
                        if ((!((pbVar19[3] & 3) != 2 || uVar34 == 0x200)) &&
                           (dev_warn(lVar2,
                                     "config %d interface %d altsetting %d bulk endpoint 0x%X has invalid maxpacket %d\n"
                                     ,bVar4,bVar43,bVar6,pbVar19[2]), 4 < *(uint *)(param_1 + 0x1c))
                           ) goto LAB_00112cc4;
LAB_00112a70:
                        *(byte **)((long)__dest + 0x38) = pbVar21;
                        if (iVar46 < 1) goto LAB_00112d1c;
LAB_00112a7c:
                        if (pbVar21[1] - 4 < 2) goto LAB_00112d1c;
                        do {
                          iVar46 = iVar46 - (uint)*pbVar21;
                          pbVar21 = pbVar21 + *pbVar21;
                          if (iVar46 < 1) break;
                        } while (1 < pbVar21[1] - 4);
                        iVar14 = (int)pbVar21 - iVar14;
                      }
                      uVar11 = uVar11 + iVar14;
                      *(int *)((long)__dest + 0x40) = iVar14;
                    }
                    if ((int)uVar11 < 0) goto LAB_001122f0;
                    iVar13 = iVar13 - uVar11;
                    pbVar19 = pbVar19 + (int)uVar11;
                    uVar40 = uVar40 + 1;
                  } while ((0 < iVar13) && (pbVar19[1] != 4));
                  if (uVar12 == uVar40) goto LAB_00112b38;
                  if (uVar40 == 1) {
                    puVar36 = &DAT_00122130;
                  }
                  else {
                    puVar36 = &DAT_00122138;
                  }
                }
                dev_warn(lVar2,
                         "config %d interface %d altsetting %d has %d endpoint descriptor%s, different from the interface descriptor\'s value: %d\n"
                         ,bVar4,bVar43,bVar6,uVar40,puVar36,uVar12);
              }
LAB_00112b38:
              uVar11 = (int)pbVar19 - (int)pbVar44;
            }
joined_r0x001126d8:
            if ((int)uVar11 < 0) goto LAB_001122f0;
            pbVar44 = pbVar44 + (int)uVar11;
            local_44 = local_44 - uVar11;
          } while (0 < local_44);
        }
LAB_00112700:
        if (uVar30 != 0) {
          pbVar19 = local_40;
          pbVar21 = pbVar3 + 0x198;
          do {
            puVar45 = *(uint **)pbVar21;
            uVar11 = 0;
            uVar12 = *puVar45;
            if (uVar12 != 0) {
              do {
                uVar40 = 0;
                bVar43 = *(byte *)((long)puVar45 + 0xb);
                while (uVar11 != bVar43) {
                  uVar40 = uVar40 + 1;
                  if (uVar40 == uVar12) {
                    dev_warn(lVar2,"config %d interface %d has no altsetting %d\n",bVar4,*pbVar19,
                             uVar11);
                    uVar12 = *puVar45;
                    break;
                  }
                  bVar43 = *(byte *)((long)puVar45 + (long)(int)uVar40 * 0x28 + 0xb);
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar12);
            }
            pbVar21 = pbVar21 + 8;
            pbVar19 = pbVar19 + 1;
          } while (pbVar3 + ((ulong)(uVar30 - 1) + 0x34) * 8 != pbVar21);
        }
        local_a8 = local_a8 + 8;
        local_48 = local_48 + 1;
        local_90 = local_90 + 0x2a8;
        if (local_48 == local_a0) {
          uVar12 = 0;
LAB_001127dc:
          kfree(lVar15);
          *(undefined1 *)(param_1 + 0x359) = (undefined1)local_48;
          return uVar12;
        }
      }
      dev_err(lVar2,"unable to read config index %d descriptor/%s: %d\n",local_48,"start",uVar11);
      if (uVar11 == 0xffffffe0) {
        uVar12 = 0;
        dev_err(lVar2,"chopping to %d config(s)\n",local_48);
        *(undefined1 *)(param_1 + 0x359) = (undefined1)local_48;
        goto LAB_001127dc;
      }
LAB_001122fc:
      kfree(lVar15);
      *(char *)(param_1 + 0x359) = (char)local_48;
      if (uVar11 != 0xfffffff4) {
        return uVar11;
      }
    }
  }
LAB_00112448:
  dev_err(lVar2,"out of memory\n");
  return 0xfffffff4;
}

