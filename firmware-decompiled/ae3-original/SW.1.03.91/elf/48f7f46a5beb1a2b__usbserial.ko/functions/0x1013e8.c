// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001013e8
// address: 0x1013e8
// body: available
// range: 0x1013e8-0x10144b inclusive
// range: 0x101450-0x1016db inclusive
// range: 0x1016e0-0x10179b inclusive
// range: 0x1017a0-0x101f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001013e8(long param_1)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  int *piVar24;
  long lVar25;
  uint uVar26;
  long *plVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  long lVar30;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  long *local_108;
  long local_100 [8];
  long local_c0 [8];
  long local_80 [8];
  long local_40 [8];
  
  lVar2 = param_1 + 0x30;
  _mcount();
  lVar23 = *(long *)(param_1 + 0x30);
  piVar24 = (int *)(lVar23 + -0x98);
  mutex_lock(&DAT_001048e0);
  lVar25 = *(long *)(param_1 + 0xc0);
  ppuVar20 = (undefined **)PTR_LOOP_00104908;
  if ((undefined **)PTR_LOOP_00104908 != &PTR_LOOP_00104908) {
    do {
      ppuVar19 = ppuVar20 + -3;
      if (((undefined *)(lVar25 + -0x68) == ppuVar20[0x11]) &&
         ((lVar11 = usb_match_id(param_1,ppuVar20[-2]), lVar11 != 0 ||
          (lVar11 = FUN_00100a18(param_1,ppuVar19), lVar11 != 0)))) {
        if (ppuVar19 != (undefined **)0x0) {
          cVar6 = try_module_get(ppuVar20[4]);
          if (cVar6 == '\0') {
            mutex_unlock(&DAT_001048e0);
            dev_err(lVar2,"module get failed, exiting\n");
            return -5;
          }
          mutex_unlock(&DAT_001048e0);
          puVar12 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00105378,0x24080c0,0x98);
          if (puVar12 == (undefined8 *)0x0) {
            module_put(ppuVar20[4]);
            return -0xc;
          }
          uVar13 = usb_get_dev(piVar24);
          *puVar12 = uVar13;
          puVar12[1] = ppuVar19;
          uVar13 = usb_get_intf(param_1);
          puVar12[2] = uVar13;
          *(undefined4 *)(puVar12 + 0xc) = 1;
          __mutex_init(puVar12 + 0xd,"&serial->disc_mutex",&usb_serial_tty_driver);
          *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xf7;
          if (ppuVar20[0x17] != (undefined *)0x0) {
            lVar25 = usb_match_id(param_1,ppuVar20[-2]);
            if (lVar25 == 0) {
              lVar25 = FUN_00100a18(param_1,ppuVar19);
            }
            iVar8 = (*(code *)ppuVar20[0x17])(puVar12,lVar25);
            if (iVar8 != 0) {
              usb_serial_put(puVar12);
              module_put(ppuVar20[4]);
              return iVar8;
            }
          }
          uVar9 = (uint)*(byte *)(*(long *)(param_1 + 8) + 4);
          if (uVar9 == 0) {
            uVar28 = 0;
            uVar29 = 0;
            uVar17 = 0;
            uVar18 = 0;
            uVar9 = 0;
            uVar26 = 0;
            local_12c = 0;
            local_128 = 0;
            local_124 = 0;
          }
          else {
            lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x18);
            uVar26 = 0;
            local_12c = 0;
            local_128 = 0;
            local_124 = 0;
            lVar25 = lVar11 + ((ulong)(uVar9 - 1) + 1) * 0x50;
            do {
              bVar3 = *(byte *)(lVar11 + 3) & 3;
              if (bVar3 == 2) {
                cVar6 = *(char *)(lVar11 + 2);
                if ((int)uVar26 < 8 && cVar6 < '\0') {
                  lVar30 = (long)(int)uVar26;
                  uVar26 = uVar26 + 1;
                  local_80[lVar30] = lVar11;
                }
                if (-1 < cVar6 && (int)local_124 < 8) {
                  local_40[(int)local_124] = lVar11;
                  local_124 = local_124 + 1;
                }
              }
              else if (bVar3 == 3) {
                cVar6 = *(char *)(lVar11 + 2);
                if (cVar6 < '\0' && (int)local_12c < 8) {
                  local_100[(int)local_12c] = lVar11;
                  local_12c = local_12c + 1;
                }
                if (-1 < cVar6 && (int)local_128 < 8) {
                  local_c0[(int)local_128] = lVar11;
                  local_128 = local_128 + 1;
                }
              }
              lVar11 = lVar11 + 0x50;
            } while (lVar11 != lVar25);
            uVar18 = (undefined1)uVar26;
            uVar29 = (undefined1)local_12c;
            uVar9 = local_128;
            if ((int)local_128 < (int)uVar26) {
              uVar9 = uVar26;
            }
            uVar10 = local_12c;
            if ((int)local_12c < (int)local_124) {
              uVar10 = local_124;
            }
            uVar28 = (undefined1)local_128;
            uVar17 = (undefined1)local_124;
            if ((int)uVar9 < (int)uVar10) {
              uVar9 = uVar10;
            }
          }
          if (((code *)ppuVar20[0x19] == (code *)0x0) ||
             (local_130 = (*(code *)ppuVar20[0x19])(puVar12), local_130 == 0)) {
            local_130 = (uint)*(byte *)(ppuVar20 + -1);
            if (local_130 < 9) goto LAB_00101684;
LAB_001017dc:
            dev_warn(lVar2,"too many ports requested: %d\n",local_130);
            uVar7 = 8;
            local_130 = 8;
          }
          else {
            if (8 < (int)local_130) goto LAB_001017dc;
LAB_00101684:
            uVar7 = (undefined1)local_130;
          }
          *(undefined1 *)((long)puVar12 + 0x19) = uVar7;
          *(undefined1 *)((long)puVar12 + 0x1d) = uVar18;
          *(undefined1 *)((long)puVar12 + 0x1e) = uVar17;
          *(undefined1 *)((long)puVar12 + 0x1b) = uVar29;
          *(undefined1 *)((long)puVar12 + 0x1c) = uVar28;
          _dev_info(lVar2,"%s converter detected\n",*ppuVar19);
          uVar10 = (uint)*(byte *)((long)puVar12 + 0x19);
          if ((int)(uint)*(byte *)((long)puVar12 + 0x19) < (int)uVar9) {
            uVar10 = uVar9;
          }
          *(char *)((long)puVar12 + 0x1a) = (char)uVar10;
          if (uVar10 != 0) {
            puVar22 = puVar12 + 4;
            do {
              plVar14 = (long *)kmem_cache_alloc_trace(_DAT_00105390,0x24080c0,0x590);
              if (plVar14 == (long *)0x0) goto LAB_0010176c;
              tty_port_init(plVar14 + 1);
              *(undefined2 *)(plVar14 + 0x2e) = 0;
              plVar14[0x57] = (long)(plVar14 + 0x57);
              plVar14[0x15] = (long)&PTR_FUN_00103b60;
              *(undefined2 *)((long)plVar14 + 0x172) = 0;
              *plVar14 = (long)puVar12;
              plVar14[0x56] = 0xfffffffe0;
              plVar14[0x58] = (long)(plVar14 + 0x57);
              puVar21 = puVar22 + 1;
              *puVar22 = plVar14;
              plVar14[0x59] = (long)FUN_001009e8;
              plVar14[0x6e] = 0;
              plVar14[0x5c] = lVar2;
              plVar14[0xad] = (long)&PTR_DAT_00104918;
              plVar14[0x6d] = (long)&usb_serial_bus_type;
              plVar14[0xae] = (long)FUN_00100948;
              device_initialize(plVar14 + 0x5c);
              puVar22 = puVar21;
            } while (puVar12 + (ulong)(uVar10 - 1) + 5 != puVar21);
          }
          if (uVar26 != 0) {
            local_108 = puVar12 + 4;
            lVar25 = 0;
            do {
              lVar11 = local_80[lVar25];
              lVar30 = *local_108;
              uVar10 = (uint)*(undefined8 *)(puVar12[1] + 0xc0);
              uVar9 = (uint)*(ushort *)(lVar11 + 4);
              if ((int)(uint)*(ushort *)(lVar11 + 4) <= (int)uVar10) {
                uVar9 = uVar10;
              }
              *(uint *)(lVar30 + 0x1c0) = uVar9;
              *(undefined1 *)(lVar30 + 0x1d0) = *(undefined1 *)(lVar11 + 2);
              plVar14 = (long *)(lVar30 + 0x1e8);
              iVar8 = 0;
              do {
                iVar1 = iVar8 + 1;
                set_bit(iVar8,lVar30 + 0x1f8);
                lVar15 = usb_alloc_urb(0,0x24000c0);
                *plVar14 = lVar15;
                if (lVar15 == 0) goto LAB_0010176c;
                lVar15 = __kmalloc((long)(int)uVar9,0x24000c0);
                plVar14[-2] = lVar15;
                if (lVar15 == 0) goto LAB_0010176c;
                bVar3 = *(byte *)(lVar11 + 2);
                lVar16 = *plVar14;
                iVar8 = *piVar24;
                uVar13 = *(undefined8 *)(puVar12[1] + 0x1c8);
                *(long *)(lVar16 + 0x68) = lVar15;
                *(int **)(lVar16 + 0x48) = piVar24;
                *(uint *)(lVar16 + 0x88) = uVar9;
                *(long *)(lVar16 + 0xb0) = lVar30;
                *(undefined8 *)(lVar16 + 0xb8) = uVar13;
                *(uint *)(lVar16 + 0x58) = (uint)bVar3 << 0xf | iVar8 << 8 | 0xc0000080;
                plVar14 = plVar14 + 1;
                iVar8 = iVar1;
              } while (iVar1 != 2);
              lVar25 = lVar25 + 1;
              local_108 = local_108 + 1;
              *(undefined8 *)(lVar30 + 0x1b8) = *(undefined8 *)(lVar30 + 0x1d8);
              *(undefined8 *)(lVar30 + 0x1c8) = *(undefined8 *)(lVar30 + 0x1e8);
            } while ((int)lVar25 < (int)uVar26);
          }
          if (local_124 != 0) {
            plVar14 = puVar12 + 4;
            lVar25 = 0;
            do {
              lVar30 = *plVar14;
              lVar11 = local_40[lVar25];
              iVar8 = __kfifo_alloc(lVar30 + 0x218,0x1000,1,0x24000c0);
              if (iVar8 != 0) goto LAB_0010176c;
              uVar9 = (uint)*(undefined8 *)(puVar12[1] + 200);
              if (uVar9 == 0) {
                uVar9 = (uint)*(ushort *)(lVar11 + 4);
              }
              *(uint *)(lVar30 + 0x208) = uVar9;
              *(undefined1 *)(lVar30 + 600) = *(undefined1 *)(lVar11 + 2);
              plVar27 = (long *)(lVar30 + 0x240);
              iVar8 = 0;
              do {
                iVar1 = iVar8 + 1;
                set_bit(iVar8,lVar30 + 0x250);
                lVar15 = usb_alloc_urb(0,0x24000c0);
                *plVar27 = lVar15;
                if (lVar15 == 0) goto LAB_0010176c;
                lVar15 = __kmalloc((long)(int)uVar9,0x24000c0);
                plVar27[-2] = lVar15;
                if (lVar15 == 0) goto LAB_0010176c;
                iVar8 = *piVar24;
                bVar3 = *(byte *)(lVar11 + 2);
                lVar16 = *plVar27;
                uVar13 = *(undefined8 *)(puVar12[1] + 0x1d0);
                *(long *)(lVar16 + 0x68) = lVar15;
                *(int **)(lVar16 + 0x48) = piVar24;
                *(uint *)(lVar16 + 0x88) = uVar9;
                *(long *)(lVar16 + 0xb0) = lVar30;
                *(undefined8 *)(lVar16 + 0xb8) = uVar13;
                *(uint *)(lVar16 + 0x58) = (uint)bVar3 << 0xf | iVar8 << 8 | 0xc0000000;
                plVar27 = plVar27 + 1;
                iVar8 = iVar1;
              } while (iVar1 != 2);
              lVar25 = lVar25 + 1;
              plVar14 = plVar14 + 1;
              *(undefined8 *)(lVar30 + 0x210) = *(undefined8 *)(lVar30 + 0x240);
              *(undefined8 *)(lVar30 + 0x200) = *(undefined8 *)(lVar30 + 0x230);
            } while ((int)lVar25 < (int)local_124);
          }
          lVar25 = puVar12[1];
          if ((*(long *)(lVar25 + 0x1b8) != 0) && (local_12c != 0)) {
            plVar14 = puVar12 + 4;
            lVar25 = 0;
            do {
              lVar15 = *plVar14;
              lVar30 = local_100[lVar25];
              lVar11 = usb_alloc_urb(0,0x24000c0);
              *(long *)(lVar15 + 0x188) = lVar11;
              if (lVar11 == 0) goto LAB_0010176c;
              uVar5 = *(ushort *)(lVar30 + 4);
              *(undefined1 *)(lVar15 + 400) = *(undefined1 *)(lVar30 + 2);
              lVar11 = __kmalloc(uVar5,0x24000c0);
              *(long *)(lVar15 + 0x180) = lVar11;
              if (lVar11 == 0) goto LAB_0010176c;
              bVar3 = *(byte *)(lVar30 + 2);
              bVar4 = *(byte *)(lVar30 + 6);
              uVar13 = *(undefined8 *)(puVar12[1] + 0x1b8);
              iVar8 = *piVar24;
              lVar30 = *(long *)(lVar15 + 0x188);
              *(int **)(lVar30 + 0x48) = piVar24;
              *(uint *)(lVar30 + 0x58) = (uint)bVar3 << 0xf | iVar8 << 8 | 0x40000080;
              *(long *)(lVar30 + 0x68) = lVar11;
              *(uint *)(lVar30 + 0x88) = (uint)uVar5;
              *(long *)(lVar30 + 0xb0) = lVar15;
              *(undefined8 *)(lVar30 + 0xb8) = uVar13;
              if (*(uint *)(lVar23 + -0x7c) == 3 || 4 < *(uint *)(lVar23 + -0x7c)) {
                uVar9 = (uint)bVar4;
                if (uVar9 == 0) {
                  uVar9 = 1;
                }
                if (0x10 < uVar9) {
                  uVar9 = 0x10;
                }
                *(int *)(lVar30 + 0xa8) = 1 << (ulong)(uVar9 - 1 & 0x1f);
              }
              else {
                *(uint *)(lVar30 + 0xa8) = (uint)bVar4;
              }
              lVar25 = lVar25 + 1;
              *(undefined4 *)(lVar30 + 0xa0) = 0xffffffff;
              plVar14 = plVar14 + 1;
            } while ((int)lVar25 < (int)local_12c);
            lVar25 = puVar12[1];
          }
          if ((*(long *)(lVar25 + 0x1c0) != 0) && (local_128 != 0)) {
            plVar14 = puVar12 + 4;
            lVar25 = 0;
            do {
              lVar15 = *plVar14;
              lVar30 = local_c0[lVar25];
              lVar11 = usb_alloc_urb(0,0x24000c0);
              *(long *)(lVar15 + 0x1a8) = lVar11;
              if (lVar11 == 0) goto LAB_0010176c;
              uVar5 = *(ushort *)(lVar30 + 4);
              *(uint *)(lVar15 + 0x1a0) = (uint)uVar5;
              *(undefined1 *)(lVar15 + 0x1b0) = *(undefined1 *)(lVar30 + 2);
              lVar11 = __kmalloc(uVar5,0x24000c0);
              *(long *)(lVar15 + 0x198) = lVar11;
              if (lVar11 == 0) goto LAB_0010176c;
              bVar3 = *(byte *)(lVar30 + 2);
              bVar4 = *(byte *)(lVar30 + 6);
              uVar13 = *(undefined8 *)(puVar12[1] + 0x1c0);
              iVar8 = *piVar24;
              lVar30 = *(long *)(lVar15 + 0x1a8);
              *(int **)(lVar30 + 0x48) = piVar24;
              *(uint *)(lVar30 + 0x58) = (uint)bVar3 << 0xf | iVar8 << 8 | 0x40000000;
              *(long *)(lVar30 + 0x68) = lVar11;
              *(uint *)(lVar30 + 0x88) = (uint)uVar5;
              *(long *)(lVar30 + 0xb0) = lVar15;
              *(undefined8 *)(lVar30 + 0xb8) = uVar13;
              if (*(uint *)(lVar23 + -0x7c) == 3 || 4 < *(uint *)(lVar23 + -0x7c)) {
                uVar9 = (uint)bVar4;
                if (uVar9 == 0) {
                  uVar9 = 1;
                }
                if (0x10 < uVar9) {
                  uVar9 = 0x10;
                }
                *(int *)(lVar30 + 0xa8) = 1 << (ulong)(uVar9 - 1 & 0x1f);
              }
              else {
                *(uint *)(lVar30 + 0xa8) = (uint)bVar4;
              }
              lVar25 = lVar25 + 1;
              plVar14 = plVar14 + 1;
              *(undefined4 *)(lVar30 + 0xa0) = 0xffffffff;
            } while ((int)lVar25 < (int)local_128);
          }
          *(undefined8 **)(param_1 + 0xd0) = puVar12;
          if ((code *)ppuVar20[0x18] == (code *)0x0) {
            *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) | 4;
          }
          else {
            iVar8 = (*(code *)ppuVar20[0x18])(puVar12);
            if (iVar8 < 0) goto LAB_0010176c;
            *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) | 4;
            if (iVar8 != 0) {
              *(undefined1 *)((long)puVar12 + 0x19) = 0;
              goto LAB_00101cfc;
            }
          }
          *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) | 1;
          lVar25 = *(long *)(puVar12[2] + 0x30);
          mutex_lock(&DAT_001048e0);
          if (local_130 != 0) {
            uVar9 = 0;
            plVar14 = puVar12 + 4;
            do {
              lVar11 = *plVar14;
              iVar8 = *(int *)(lVar25 + 0x2b8);
              if ((iVar8 == 0x4d572dee || iVar8 == 0x30042ecc) || iVar8 == 0x30102ecc) {
                iVar8 = idr_alloc(&DAT_00104e80,lVar11,0,9,0x24000c0);
              }
              else if (iVar8 == 0x34120000) {
                iVar8 = idr_alloc(&DAT_00104e80,lVar11,10,0xe,0x24000c0);
              }
              else {
                iVar8 = idr_alloc(&DAT_00104e80,lVar11,0xf,0x200,0x24000c0);
              }
              plVar14 = plVar14 + 1;
              if (iVar8 < 0) {
                if (uVar9 != 0) {
                  plVar14 = puVar12 + 4;
                  do {
                    plVar27 = plVar14 + 1;
                    idr_remove(&DAT_00104e80,*(undefined4 *)(*plVar14 + 0x174));
                    plVar14 = plVar27;
                  } while (plVar27 != puVar12 + (ulong)(uVar9 - 1) + 5);
                }
                mutex_unlock(&DAT_001048e0);
                dev_err(lVar2,"No more free serial minor numbers\n");
LAB_0010176c:
                usb_serial_put(puVar12);
                module_put(ppuVar20[4]);
                return -5;
              }
              *(int *)(lVar11 + 0x174) = iVar8;
              *(char *)(lVar11 + 0x178) = (char)uVar9;
              uVar9 = uVar9 + 1;
            } while (uVar9 != local_130);
          }
          *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) | 8;
          mutex_unlock(&DAT_001048e0);
          if (0 < (int)local_130) {
            plVar14 = puVar12 + 4;
            do {
              iVar8 = *(int *)(lVar23 + 0x2b8);
              lVar25 = *plVar14;
              if ((iVar8 == 0x4d572dee || iVar8 == 0x30042ecc) || iVar8 == 0x30102ecc) {
                dev_set_name(lVar25 + 0x2e0,"ttyGSM%d",*(undefined4 *)(lVar25 + 0x174));
              }
              else if (iVar8 == 0x34120000) {
                dev_set_name(lVar25 + 0x2e0,"ttyDMP%d",*(undefined4 *)(lVar25 + 0x174));
              }
              else {
                dev_set_name(lVar25 + 0x2e0,"ttyUSB%d",*(undefined4 *)(lVar25 + 0x174));
              }
              plVar14 = plVar14 + 1;
              if ((*(byte *)(lVar25 + 0x38c) >> 2 & 1) == 0) {
                *(byte *)(lVar25 + 0x38c) = *(byte *)(lVar25 + 0x38c) | 2;
              }
              iVar8 = device_add(lVar25 + 0x2e0);
              if (iVar8 != 0) {
                dev_err(lVar2,"Error registering port device, continuing\n");
              }
            } while (puVar12 + (ulong)(local_130 - 1) + 5 != plVar14);
          }
          *(byte *)(puVar12 + 3) = *(byte *)(puVar12 + 3) & 0xfe;
LAB_00101cfc:
          module_put(ppuVar20[4]);
          return 0;
        }
        break;
      }
      ppuVar20 = (undefined **)*ppuVar20;
    } while (ppuVar20 != &PTR_LOOP_00104908);
  }
  mutex_unlock(&DAT_001048e0);
  return -0x13;
}

