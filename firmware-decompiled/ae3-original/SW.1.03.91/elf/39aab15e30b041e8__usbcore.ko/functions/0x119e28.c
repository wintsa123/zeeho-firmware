// 功能：功能未能确认；可见对 _mcount、memdup_user 的调用。
// rea decompile_all
// name: FUN_00119e28
// address: 0x119e28
// body: available
// range: 0x119e28-0x11a6ab inclusive
// range: 0x11a6b0-0x11a6e3 inclusive
// range: 0x11a6e8-0x11a6f3 inclusive
// range: 0x11a6f8-0x11a79b inclusive
// range: 0x11a7a0-0x11a7cb inclusive
// range: 0x11a7d0-0x11a883 inclusive
// range: 0x11a888-0x11ab47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00119e28(long param_1,byte *param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  long *plVar14;
  undefined8 uVar15;
  int *piVar16;
  ulong uVar17;
  uint uVar18;
  size_t __n;
  ulong *puVar19;
  long lVar20;
  undefined8 *puVar21;
  void *__s;
  uint uVar22;
  ulong uVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  char *pcVar29;
  uint *puVar30;
  undefined4 local_28;
  uint local_24;
  long local_20;
  uint local_10;
  uint local_4;
  
  _mcount();
  uVar9 = 0xffffff18;
  if (*param_2 != 0) {
    uVar9 = 0xffffff1a;
  }
  if ((*(uint *)(param_2 + 8) & uVar9) != 0) {
    return 0xffffffea;
  }
  if (0x7ff0bdbe < *(uint *)(param_2 + 0x18)) {
    return 0xffffffea;
  }
  if ((*(uint *)(param_2 + 0x18) != 0) && (*(long *)(param_2 + 0x10) == 0)) {
    return 0xffffffea;
  }
  bVar3 = param_2[1];
  if ((*param_2 == 2) && ((bVar3 & 0x7f) == 0)) {
    uVar11 = (ulong)(uint)(int)(char)bVar3;
    lVar20 = *(long *)(param_1 + 0x10);
    iVar27 = -1;
    lVar28 = lVar20 + ((ulong)bVar3 & 0xf) * 8;
    if (-1 < (char)bVar3) goto LAB_00119fe0;
LAB_00119ee4:
    lVar28 = *(long *)(lVar28 + 0x378);
  }
  else {
    uVar11 = FUN_00118a18(*(long *)(param_1 + 0x10) + 0x370);
    iVar27 = (int)uVar11;
    if (iVar27 < 0) {
      return uVar11;
    }
    uVar11 = FUN_001183a8(param_1,uVar11 & 0xffffffff);
    if ((int)uVar11 != 0) {
      return uVar11;
    }
    bVar3 = param_2[1];
    lVar20 = *(long *)(param_1 + 0x10);
    uVar11 = (ulong)(uint)(int)(char)bVar3;
    lVar28 = lVar20 + ((ulong)bVar3 & 0xf) * 8;
    if ((char)bVar3 < 0) goto LAB_00119ee4;
LAB_00119fe0:
    lVar28 = *(long *)(lVar28 + 0x3f8);
  }
  if (lVar28 == 0) {
    return 0xfffffffe;
  }
  local_4 = (uint)(uVar11 >> 0x1f);
  uVar12 = 0xffffffea;
  iVar24 = (int)uVar11;
  switch(*param_2) {
  case 0:
    uVar22 = *(uint *)(param_2 + 0x24);
    if ((0x7f < uVar22 - 1) || ((*(byte *)(lVar28 + 3) & 3) != 1)) {
      return 0xffffffea;
    }
    puVar30 = (uint *)memdup_user(param_3,((ulong)(uVar22 * 3) & 0x3fffffff) << 2);
    if ((uint *)0xfffffffffffff000 < puVar30) {
      uVar12 = (ulong)puVar30 & 0xffffffff;
      pcVar29 = (char *)0x0;
      puVar30 = (uint *)0x0;
      goto LAB_00119f90;
    }
    uVar9 = 0;
    uVar18 = 0;
    puVar13 = puVar30;
    do {
      uVar10 = *puVar13;
      uVar18 = uVar18 + 1;
      puVar13 = puVar13 + 3;
      uVar9 = uVar9 + uVar10;
      if (0xc000 < uVar10) {
        uVar12 = 0xffffffea;
        pcVar29 = (char *)0x0;
        goto LAB_00119f90;
      }
    } while (uVar22 != uVar18);
    iVar24 = uVar22 << 4;
    pcVar29 = (char *)0x0;
    *(uint *)(param_2 + 0x18) = uVar9;
    local_28 = 0;
    local_24 = 0;
    local_10 = 0;
    bVar7 = false;
    goto LAB_0011a028;
  case 1:
    if ((*(byte *)(lVar28 + 3) & 3) != 3) {
      return 0xffffffea;
    }
    local_24 = 0;
    bVar7 = false;
    break;
  case 2:
    if ((*(byte *)(lVar28 + 3) & 3) != 0) {
      return 0xffffffea;
    }
    if (*(int *)(param_2 + 0x18) < 8) {
      return 0xffffffea;
    }
    pcVar29 = (char *)kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,8);
    if (pcVar29 == (char *)0x0) {
      return 0xfffffff4;
    }
    lVar20 = sp_el0;
    bVar7 = 0xfffffffffffffff7 < *(ulong *)(param_2 + 0x10);
    uVar11 = *(ulong *)(param_2 + 0x10) + 8;
    uVar12 = 0;
    if (!bVar7 || uVar11 == 0) {
      uVar12 = *(ulong *)(lVar20 + 8);
    }
    if (bVar7) {
      uVar11 = 0xffffffffffffffff;
    }
    __n = 8;
    lVar20 = 0;
    if (!CARRY8(uVar11,~uVar12) && !CARRY8(uVar11 + ~uVar12,(ulong)bVar7) ||
        uVar11 == uVar12 + !bVar7) {
      __n = __arch_copy_from_user();
      if (__n == 0) {
        uVar12 = 0xffffffea;
        if ((int)(*(ushort *)(pcVar29 + 6) + 8) <= *(int *)(param_2 + 0x18)) {
          uVar9 = FUN_00118b10(param_1,*pcVar29,pcVar29[1],*(undefined2 *)(pcVar29 + 4));
          uVar12 = (ulong)uVar9;
          if (uVar9 == 0) {
            cVar5 = *pcVar29;
            uVar4 = *(ushort *)(pcVar29 + 6);
            uVar9 = (uint)uVar4;
            uVar22 = (uint)uVar4;
            *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 8;
            *(uint *)(param_2 + 0x18) = uVar22;
            if (uVar22 == 0 || -1 < cVar5) {
              param_2[1] = param_2[1] & 0x7f;
            }
            else {
              param_2[1] = param_2[1] | 0x80;
            }
            local_4 = (uint)(uVar22 != 0 && -1 >= cVar5);
            if (DAT_001288a0 != '\0') {
              _dev_info(*(long *)(param_1 + 0x10) + 0x98,
                        "control urb: bRequestType=%02x bRequest=%02x wValue=%04x wIndex=%04x wLength=%04x\n"
                        ,cVar5,pcVar29[1],*(undefined2 *)(pcVar29 + 2),*(undefined2 *)(pcVar29 + 4))
              ;
              uVar9 = *(uint *)(param_2 + 0x18);
            }
            local_24 = local_4;
            uVar22 = 0;
            iVar24 = 8;
            puVar30 = (uint *)0x0;
            local_28 = 0;
            local_10 = 0;
            bVar7 = false;
            goto LAB_0011a028;
          }
        }
        puVar30 = (uint *)0x0;
        goto LAB_00119f90;
      }
      lVar20 = 8 - __n;
    }
    uVar12 = 0xfffffff2;
    puVar30 = (uint *)0x0;
    memset(pcVar29 + lVar20,0,__n);
    goto LAB_00119f90;
  case 3:
    bVar7 = iVar24 >= 0;
    local_24 = (uint)(iVar24 < 0);
    bVar3 = *(byte *)(lVar28 + 3) & 3;
    if (bVar3 < 2) {
      return 0xffffffea;
    }
    if (bVar3 != 3) {
      uVar9 = *(uint *)(param_2 + 0x18);
      iVar24 = uVar9 + 0x7ffe;
      if (-1 < (int)(uVar9 + 0x3fff)) {
        iVar24 = uVar9 + 0x3fff;
      }
      local_10 = iVar24 >> 0xe;
      if (local_10 == 1) {
        local_10 = 0;
      }
      else if (*(uint *)(*(long *)(lVar20 + 0x40) + 0x1c) < local_10) {
        local_10 = 0;
      }
      if (*(int *)(lVar28 + 0x48) == 0) {
        uVar22 = 0;
        iVar24 = 0;
        pcVar29 = (char *)0x0;
        puVar30 = (uint *)0x0;
        local_28 = 0;
      }
      else {
        local_28 = *(undefined4 *)(param_2 + 0x24);
        uVar22 = 0;
        iVar24 = 0;
        pcVar29 = (char *)0x0;
        puVar30 = (uint *)0x0;
      }
      goto LAB_0011a028;
    }
    *param_2 = 1;
    break;
  default:
    goto switchD_00119f14_default;
  }
  uVar9 = *(uint *)(param_2 + 0x18);
  if (iVar24 < 0) {
    local_24 = 1;
  }
  else {
    bVar7 = true;
  }
  uVar22 = 0;
  iVar24 = 0;
  pcVar29 = (char *)0x0;
  puVar30 = (uint *)0x0;
  local_28 = 0;
  local_10 = 0;
LAB_0011a028:
  if ((int)uVar9 < 1) {
LAB_0011a190:
    plVar14 = (long *)kmem_cache_alloc_trace(___unregister_chrdev,0x24080c0,0x60);
    if (plVar14 != (long *)0x0) {
      lVar20 = usb_alloc_urb(uVar22,0x24000c0);
      plVar14[8] = lVar20;
      if (lVar20 != 0) {
        uVar11 = *(ulong *)(param_2 + 0x10);
        lVar20 = param_1 + 0x20;
        uVar15 = _raw_spin_lock_irqsave();
        for (puVar19 = *(ulong **)(param_1 + 0x48U); (ulong *)(param_1 + 0x48U) != puVar19;
            puVar19 = (ulong *)*puVar19) {
          if ((puVar19[6] <= uVar11) &&
             (uVar12 = (ulong)*(uint *)(puVar19 + 3) + puVar19[6], uVar11 < uVar12)) {
            if (uVar12 - uVar11 < (ulong)(long)*(int *)(param_2 + 0x18)) {
              uVar11 = 0xffffffea;
              _raw_spin_unlock_irqrestore(lVar20,uVar15);
              plVar14[9] = 0;
              goto LAB_0011a674;
            }
            *(int *)((long)puVar19 + 0x14) = *(int *)((long)puVar19 + 0x14) + 1;
            _raw_spin_unlock_irqrestore(lVar20,uVar15);
            plVar14[9] = (long)puVar19;
            if (0xfffffffffffff000 < puVar19) {
              uVar11 = (ulong)puVar19 & 0xffffffff;
              plVar14[9] = 0;
              goto LAB_0011a674;
            }
            if (puVar19 == (ulong *)0x0) goto LAB_0011a238;
            iVar2 = *(int *)(param_2 + 0x18);
            uVar9 = FUN_00116740();
            uVar11 = (ulong)uVar9;
            if (uVar9 != 0) goto LAB_0011a664;
            *(int *)(plVar14 + 10) = iVar2 + 0x120 + iVar24;
            goto LAB_0011a764;
          }
        }
        _raw_spin_unlock_irqrestore(lVar20,uVar15);
        plVar14[9] = 0;
LAB_0011a238:
        local_20 = (long)(int)local_10;
        iVar2 = *(int *)(param_2 + 0x18);
        uVar9 = FUN_00116740();
        uVar11 = (ulong)uVar9;
        if (uVar9 != 0) goto LAB_0011a664;
        *(uint *)(plVar14 + 10) = iVar2 + 0x120 + iVar24 + local_10 * 0x20;
        if (local_10 == 0) {
LAB_0011a764:
          if (0 < *(int *)(param_2 + 0x18)) {
            lVar25 = plVar14[9];
            if (lVar25 != 0) {
              *(long *)(plVar14[8] + 0x68) =
                   *(long *)(lVar25 + 0x20) + (*(long *)(param_2 + 0x10) - *(long *)(lVar25 + 0x30))
              ;
              lVar25 = plVar14[8];
              goto LAB_0011a39c;
            }
            lVar25 = plVar14[8];
            uVar15 = __kmalloc((long)*(int *)(param_2 + 0x18),0x24000c0);
            *(undefined8 *)(lVar25 + 0x68) = uVar15;
            lVar25 = plVar14[8];
            __s = *(void **)(lVar25 + 0x68);
            if (__s == (void *)0x0) goto LAB_0011a888;
            if (local_4 == 0) {
              uVar23 = *(ulong *)(param_2 + 0x10);
              lVar25 = sp_el0;
              uVar26 = (ulong)*(int *)(param_2 + 0x18);
              bVar8 = CARRY8(uVar23,uVar26);
              uVar11 = uVar23 + uVar26;
              uVar12 = 0;
              if (!bVar8 || uVar11 == 0) {
                uVar12 = *(ulong *)(lVar25 + 8);
              }
              if (bVar8) {
                uVar11 = 0xffffffffffffffff;
              }
              uVar17 = uVar26;
              if (!CARRY8(uVar11,~uVar12) && !CARRY8(uVar11 + ~uVar12,(ulong)bVar8) ||
                  uVar11 == uVar12 + !bVar8) {
                uVar17 = __arch_copy_from_user(__s,uVar23,uVar26);
              }
              if (uVar17 != 0) {
                uVar11 = 0xfffffff2;
                memset((void *)((long)__s + (uVar26 - uVar17)),0,uVar17);
                goto LAB_0011a664;
              }
            }
            else {
              if (*param_2 != 0) goto LAB_0011a39c;
              memset(__s,0,(long)*(int *)(param_2 + 0x18));
            }
          }
          lVar25 = plVar14[8];
        }
        else {
          lVar25 = plVar14[8];
          uVar15 = __kmalloc(local_20 << 5,0x24000c0);
          *(undefined8 *)(lVar25 + 0x78) = uVar15;
          if (*(long *)(plVar14[8] + 0x78) == 0) {
LAB_0011a888:
            uVar11 = 0xfffffff4;
            goto LAB_0011a664;
          }
          *(uint *)(plVar14[8] + 0x84) = local_10;
          sg_init_table(*(undefined8 *)(plVar14[8] + 0x78),*(undefined4 *)(plVar14[8] + 0x84));
          lVar25 = plVar14[8];
          uVar9 = *(uint *)(param_2 + 0x18);
          if (0 < *(int *)(lVar25 + 0x84)) {
            lVar6 = sp_el0;
            uVar18 = 0;
            do {
              uVar10 = uVar9;
              if (0x4000 < uVar9) {
                uVar10 = 0x4000;
              }
              uVar23 = (ulong)uVar10;
              uVar12 = __kmalloc(uVar23,0x24000c0);
              if (uVar12 == 0) goto LAB_0011a888;
              uVar11 = -(ulong)(uVar18 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar18 << 5;
              lVar25 = *(long *)(plVar14[8] + 0x78);
              *(ulong *)(lVar25 + uVar11) =
                   *(ulong *)(lVar25 + uVar11) & 3 | 0xffffffbf00000000 |
                   (uVar12 >> 0xc & 0x3ffffff) << 6;
              *(uint *)(lVar25 + uVar11 + 8) = (uint)uVar12 & 0xfff;
              *(uint *)(lVar25 + uVar11 + 0xc) = uVar10;
              if (local_4 == 0) {
                bVar8 = CARRY8(*(ulong *)(param_2 + 0x10),uVar23);
                uVar11 = *(ulong *)(param_2 + 0x10) + uVar23;
                uVar26 = 0;
                if (!bVar8 || uVar11 == 0) {
                  uVar26 = *(ulong *)(lVar6 + 8);
                }
                if (bVar8) {
                  uVar11 = 0xffffffffffffffff;
                }
                uVar17 = uVar23;
                if (!CARRY8(uVar11,~uVar26) && !CARRY8(uVar11 + ~uVar26,(ulong)bVar8) ||
                    uVar11 == uVar26 + !bVar8) {
                  uVar17 = __arch_copy_from_user();
                }
                if (uVar17 != 0) {
                  uVar11 = 0xfffffff2;
                  memset((void *)(uVar12 + (uVar23 - uVar17)),0,uVar17);
                  goto LAB_0011a664;
                }
                *(ulong *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + uVar23;
              }
              lVar25 = plVar14[8];
              uVar18 = uVar18 + 1;
              uVar9 = uVar9 - uVar10;
            } while ((int)uVar18 < *(int *)(lVar25 + 0x84));
          }
        }
LAB_0011a39c:
        *(undefined8 *)(lVar25 + 0x48) = *(undefined8 *)(param_1 + 0x10);
        *(uint *)(plVar14[8] + 0x58) =
             (param_2[1] & 0xf) << 0xf | (uint)*param_2 << 0x1e |
             param_2[1] & 0x80 | **(int **)(param_1 + 0x10) << 8;
        uVar18 = *(uint *)(param_2 + 8);
        uVar9 = local_4 << 9 | 2;
        if ((uVar18 & 2) == 0) {
          uVar9 = local_4 << 9;
        }
        uVar10 = uVar9;
        if ((local_24 != 0) && (uVar10 = uVar9 | 1, (uVar18 & 1) == 0)) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10 | 0x20;
        if ((uVar18 & 0x20) == 0) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if ((bVar7) && (uVar10 = uVar9 | 0x40, (uVar18 & 0x40) == 0)) {
          uVar10 = uVar9;
        }
        uVar9 = uVar10 | 0x80;
        if ((uVar18 & 0x80) == 0) {
          uVar9 = uVar10;
        }
        *(uint *)(plVar14[8] + 100) = uVar9;
        if ((local_24 == 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) {
          dev_warn(*(long *)(param_1 + 0x10) + 0x98,
                   "Requested nonsensical USBDEVFS_URB_SHORT_NOT_OK.\n");
        }
        if ((!bVar7) && ((*(uint *)(param_2 + 8) >> 6 & 1) != 0)) {
          dev_warn(*(long *)(param_1 + 0x10) + 0x98,
                   "Requested nonsensical USBDEVFS_URB_ZERO_PACKET.\n");
        }
        *(undefined4 *)(plVar14[8] + 0x88) = *(undefined4 *)(param_2 + 0x18);
        *(char **)(plVar14[8] + 0x90) = pcVar29;
        *(undefined4 *)(plVar14[8] + 0xa0) = *(undefined4 *)(param_2 + 0x20);
        *(uint *)(plVar14[8] + 0xa4) = uVar22;
        *(undefined4 *)(plVar14[8] + 0x5c) = local_28;
        bVar3 = *(byte *)(lVar28 + 6);
        if (bVar3 != 0) {
          if ((*param_2 == 0) ||
             (uVar9 = *(uint *)(*(long *)(param_1 + 0x10) + 0x1c), uVar9 == 3 || 4 < uVar9)) {
            uVar9 = bVar3 - 1;
            if (0xf < (int)uVar9) {
              uVar9 = 0xf;
            }
            *(int *)(plVar14[8] + 0xa8) = 1 << (ulong)(uVar9 & 0x1f);
          }
          else {
            *(uint *)(plVar14[8] + 0xa8) = (uint)bVar3;
          }
        }
        *(long **)(plVar14[8] + 0xb0) = plVar14;
        *(code **)(plVar14[8] + 0xb8) = FUN_00119b28;
        if (uVar22 != 0) {
          iVar24 = 0;
          uVar11 = 0;
          puVar13 = puVar30;
          do {
            lVar25 = uVar11 * 0x10 + 0xc0;
            uVar9 = (int)uVar11 + 1;
            uVar11 = (ulong)uVar9;
            *(int *)(plVar14[8] + lVar25) = iVar24;
            *(uint *)(plVar14[8] + lVar25 + 4) = *puVar13;
            iVar24 = iVar24 + *puVar13;
            puVar13 = puVar13 + 3;
          } while (uVar22 != uVar9);
        }
        kfree(puVar30);
        plVar14[2] = param_1;
        plVar14[7] = param_4;
        if (plVar14[9] == 0) {
          if ((local_4 != 0) && (0 < *(int *)(param_2 + 0x18))) {
            plVar14[6] = *(long *)(param_2 + 0x10);
          }
        }
        else {
          lVar25 = *(long *)(param_2 + 0x10);
          *(uint *)(plVar14[8] + 100) = *(uint *)(plVar14[8] + 100) | 4;
          *(long *)(plVar14[8] + 0x70) =
               (lVar25 - *(long *)(plVar14[9] + 0x30)) + *(long *)(plVar14[9] + 0x28);
        }
        lVar25 = sp_el0;
        *(undefined4 *)(plVar14 + 5) = *(undefined4 *)(param_2 + 0x2c);
        *(int *)((long)plVar14 + 0x2c) = iVar27;
        piVar16 = *(int **)(lVar25 + 0x478);
        if (piVar16 != (int *)0x0) {
          Hint_Prefetch(piVar16,2,0,1);
          do {
            cVar5 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar7) {
              *piVar16 = *piVar16 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        plVar14[3] = (long)piVar16;
        lVar25 = sp_el0;
        piVar16 = *(int **)(lVar25 + 0x5c0);
        Hint_Prefetch(piVar16,2,0,1);
        do {
          cVar5 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar7) {
            *piVar16 = *piVar16 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        plVar14[4] = (long)piVar16;
        *(undefined4 *)(plVar14 + 0xb) = 0;
        if (DAT_001288a0 != '\0') {
          FUN_00118f20(*(undefined8 *)(param_1 + 0x10),plVar14[7],*(undefined4 *)(plVar14[8] + 0x58)
                       ,*(undefined4 *)(plVar14[8] + 0x88),0,0,0,0);
        }
        if (local_4 == 0) {
          FUN_00118438(plVar14[8],*(undefined4 *)(plVar14[8] + 0x88));
        }
        lVar25 = plVar14[2];
        uVar15 = _raw_spin_lock_irqsave(lVar25 + 0x20);
        puVar21 = *(undefined8 **)(lVar25 + 0x30);
        *(long **)(lVar25 + 0x30) = plVar14;
        *plVar14 = lVar25 + 0x28;
        plVar14[1] = (long)puVar21;
        *puVar21 = plVar14;
        _raw_spin_unlock_irqrestore(lVar25 + 0x20,uVar15);
        if ((*(byte *)(lVar28 + 3) & 3) == 2) {
          _raw_spin_lock_irq(lVar20);
          uVar9 = *(uint *)(param_2 + 8);
          uVar22 = *(byte *)(lVar28 + 2) & 0xf | (*(byte *)(lVar28 + 2) & 0x80) >> 3;
          *(char *)((long)plVar14 + 0x5c) = (char)uVar22;
          if ((uVar9 >> 2 & 1) == 0) {
            uVar9 = *(uint *)(param_1 + 0x9c) & (1 << (ulong)uVar22 ^ 0xffffffffU);
            *(uint *)(param_1 + 0x9c) = uVar9;
          }
          else {
            uVar9 = *(uint *)(param_1 + 0x9c);
            *(undefined1 *)((long)plVar14 + 0x5d) = 1;
          }
          uVar11 = 0xffffff87;
          if ((1 << (ulong)uVar22 & uVar9) == 0) {
            uVar11 = usb_submit_urb(plVar14[8],0x2080020);
            uVar11 = uVar11 & 0xffffffff;
          }
          _raw_spin_unlock_irq(lVar20);
        }
        else {
          uVar11 = usb_submit_urb(plVar14[8],0x24000c0);
          uVar11 = uVar11 & 0xffffffff;
        }
        if ((int)uVar11 == 0) {
          return 0;
        }
        dev_printk(&DAT_00123550,*(long *)(param_1 + 0x10) + 0x98,
                   "usbfs: usb_submit_urb returned %d\n",uVar11);
        if (DAT_001288a0 != '\0') {
          FUN_00118f20(*(undefined8 *)(param_1 + 0x10),plVar14[7],*(undefined4 *)(plVar14[8] + 0x58)
                       ,0,uVar11,1,0,0);
        }
        lVar20 = plVar14[2];
        pcVar29 = (char *)0x0;
        puVar30 = (uint *)0x0;
        uVar15 = _raw_spin_lock_irqsave(lVar20 + 0x20);
        lVar28 = *plVar14;
        plVar1 = (long *)plVar14[1];
        *(long **)(lVar28 + 8) = plVar1;
        *plVar1 = lVar28;
        *plVar14 = (long)plVar14;
        plVar14[1] = (long)plVar14;
        _raw_spin_unlock_irqrestore(lVar20 + 0x20,uVar15);
LAB_0011a664:
        lVar28 = plVar14[9];
        if (lVar28 != 0) {
          FUN_00117170(lVar28,lVar28 + 0x14);
        }
LAB_0011a674:
        kfree(puVar30);
        kfree(pcVar29);
        FUN_00117250(plVar14);
        return uVar11;
      }
      kfree(plVar14);
    }
    uVar12 = 0xfffffff4;
  }
  else {
    lVar20 = sp_el0;
    bVar8 = CARRY8(*(ulong *)(param_2 + 0x10),(long)(int)uVar9);
    uVar11 = *(ulong *)(param_2 + 0x10) + (long)(int)uVar9;
    uVar12 = 0;
    if (!bVar8 || uVar11 == 0) {
      uVar12 = *(ulong *)(lVar20 + 8);
    }
    if (bVar8) {
      uVar11 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar11,~uVar12) && !CARRY8(uVar11 + ~uVar12,(ulong)bVar8) ||
        uVar11 == uVar12 + !bVar8) goto LAB_0011a190;
    uVar12 = 0xfffffff2;
  }
LAB_00119f90:
  kfree(puVar30);
  kfree(pcVar29);
switchD_00119f14_default:
  return uVar12;
}

