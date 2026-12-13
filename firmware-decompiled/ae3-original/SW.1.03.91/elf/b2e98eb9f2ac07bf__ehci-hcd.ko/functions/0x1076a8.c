// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_001076a8
// address: 0x1076a8
// body: available
// range: 0x1076a8-0x1077b3 inclusive
// range: 0x1077b8-0x1077cb inclusive
// range: 0x1077d0-0x10792b inclusive
// range: 0x107930-0x107a1b inclusive
// range: 0x107a20-0x107ceb inclusive
// range: 0x107cf0-0x107da3 inclusive
// range: 0x107da8-0x107db3 inclusive
// range: 0x107db8-0x107dd3 inclusive
// range: 0x107dd8-0x107deb inclusive
// range: 0x107df0-0x1081a3 inclusive
// range: 0x1081a8-0x1081e3 inclusive
// range: 0x1081e8-0x10836f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_001076a8(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  uint *puVar17;
  uint *puVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  long lVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined8 *******local_20;
  undefined8 *******local_18;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  lVar1 = param_1 + 0x228;
  _mcount();
  uVar27 = *(uint *)(param_2 + 0x58) >> 0x1e;
  local_20 = &local_20;
  local_18 = &local_20;
  if (uVar27 == 1) {
    lVar10 = FUN_00105e40(lVar1,param_2,&local_20,param_3);
    if (lVar10 == 0) {
      return -0xc;
    }
    uVar5 = *(undefined1 *)(*(long *)(param_2 + 0x50) + 2);
    uVar11 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
    if ((*(ulong *)(param_1 + 0x120) & 1) != 0) {
      iVar8 = usb_hcd_link_urb_to_ep(param_1,param_2);
      if (iVar8 == 0) {
        local_10 = &local_10;
        local_8 = local_10;
        lVar10 = FUN_00106b70(lVar1,param_2,local_10,uVar5,*(long *)(param_2 + 0x50) + 0x28);
        if (lVar10 == 0) {
          iVar8 = -0xc;
        }
        else if ((*(char *)(lVar10 + 0x84) != '\x03') ||
                (iVar8 = FUN_00107360(lVar1,lVar10), iVar8 == 0)) {
          lVar10 = FUN_00106b70(lVar1,param_2,&local_20,uVar5,*(long *)(param_2 + 0x50) + 0x28);
          if (lVar10 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1082cc);
            (*pcVar7)();
          }
          if (*(char *)(lVar10 + 0x84) == '\x03') {
            FUN_00100ce0(lVar1,lVar10);
            FUN_001052a8(lVar1,lVar10);
          }
          else if ((*(char *)(lVar10 + 0x84) == '\x01') &&
                  (lVar1 = lVar10 + 0x40, lVar1 != *(long *)(lVar10 + 0x40))) {
            lVar25 = *(long *)(lVar10 + 0x40);
            plVar12 = *(long **)(lVar10 + 0x48);
            *(long **)(lVar25 + 8) = plVar12;
            *plVar12 = lVar25;
            *(long *)(lVar10 + 0x40) = lVar1;
            *(long *)(lVar10 + 0x48) = lVar1;
          }
          *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
          _raw_spin_unlock_irqrestore(param_1 + 0x2fc,uVar11);
          return 0;
        }
        usb_hcd_unlink_urb_from_ep(param_1,param_2);
      }
      goto LAB_00107b30;
    }
  }
  else {
    if (uVar27 == 0) {
      if (*(int *)(*(long *)(param_2 + 0x48) + 0x1c) != 3) {
        lVar10 = FUN_001062a8(lVar1,param_2);
        if (lVar10 != 0) {
          if (*(uint *)(param_2 + 0xa8) != (uint)*(ushort *)(lVar10 + 0x54)) {
            return -0x16;
          }
          plVar12 = (long *)FUN_00100e70(*(undefined4 *)(param_2 + 0xa4),param_3);
          if (plVar12 != (long *)0x0) {
            uVar13 = 0;
            lVar25 = *(long *)(param_2 + 0x70);
            *(uint *)(plVar12 + 2) = *(int *)(param_2 + 0xa4) * (uint)*(ushort *)(lVar10 + 0x54);
            uVar27 = *(uint *)(param_2 + 0xa4);
            if (uVar27 != 0) {
              do {
                uVar29 = (int)uVar13 + 1;
                uVar28 = 0x80;
                lVar19 = param_2 + uVar13 * 0x10;
                uVar24 = *(uint *)(lVar19 + 0xc4) & 0x3ff;
                uVar26 = (ulong)*(uint *)(lVar19 + 0xc0) + lVar25;
                if ((uVar29 == uVar27) && (uVar28 = 0x80, (*(uint *)(param_2 + 100) & 0x80) == 0)) {
                  uVar28 = 0x80000080;
                }
                uVar27 = uVar24 + (int)uVar26 & 0xfffff000;
                plVar12[uVar13 * 3 + 3] = uVar26;
                *(uint *)(plVar12 + uVar13 * 3 + 4) = uVar28 | uVar24 << 0x10;
                *(uint *)(plVar12 + uVar13 * 3 + 5) = uVar27;
                if ((ulong)uVar27 != (uVar26 & 0xfffffffffffff000)) {
                  *(undefined1 *)((long)plVar12 + uVar13 * 0x18 + 0x24) = 1;
                }
                if (-1 < *(char *)(lVar10 + 8)) {
                  uVar24 = (uVar24 + 0xbb) / 0xbc;
                  uVar27 = uVar24 | 8;
                  if (uVar24 < 2) {
                    uVar27 = uVar24;
                  }
                  *(uint *)(plVar12 + uVar13 * 3 + 5) = *(uint *)(plVar12 + uVar13 * 3 + 5) | uVar27
                  ;
                }
                uVar27 = *(uint *)(param_2 + 0xa4);
                uVar13 = (ulong)uVar29;
              } while (uVar29 < uVar27);
            }
            lVar25 = param_1 + 0x2fc;
            uVar11 = _raw_spin_lock_irqsave(lVar25);
            if (0 < *(int *)(param_2 + 0xa4)) {
              iVar8 = 0;
              do {
                if (lVar10 + 0x20 == *(long *)(lVar10 + 0x20)) {
LAB_001079b4:
                  _raw_spin_unlock_irqrestore(lVar25,uVar11);
                  plVar15 = (long *)dma_pool_alloc(*(undefined8 *)(param_1 + 0x4b8),param_3,
                                                   &local_10);
                  uVar11 = _raw_spin_lock_irqsave(lVar25);
                  if (plVar15 == (long *)0x0) {
                    FUN_00100e10(lVar10,plVar12);
                    _raw_spin_unlock_irqrestore(lVar25,uVar11);
                    return -0xc;
                  }
                }
                else {
                  plVar14 = *(long **)(lVar10 + 0x20);
                  plVar15 = plVar14 + -9;
                  if ((int)plVar14[2] == *(int *)(param_1 + 0x3b0)) goto LAB_001079b4;
                  lVar19 = *plVar14;
                  plVar3 = (long *)plVar14[1];
                  *(long **)(lVar19 + 8) = plVar3;
                  *plVar3 = lVar19;
                  *plVar14 = -0x2152ffffffffff00;
                  plVar14[1] = (long)&DAT_dead000000000200;
                  local_10 = (undefined8 *******)plVar14[-4];
                }
                plVar15[10] = 0;
                plVar15[0xb] = 0;
                plVar15[4] = 0;
                plVar15[5] = 0;
                iVar8 = iVar8 + 1;
                plVar15[8] = 0;
                plVar15[9] = 0;
                *plVar15 = 0;
                plVar15[1] = 0;
                plVar15[2] = 0;
                plVar15[3] = 0;
                plVar15[6] = 0;
                plVar15[7] = 0;
                *(undefined4 *)(plVar15 + 0xb) = 29999;
                plVar15[5] = (long)local_10;
                lVar19 = *plVar12;
                *(long **)(lVar19 + 8) = plVar15 + 9;
                plVar15[9] = lVar19;
                plVar15[10] = (long)plVar12;
                *plVar12 = (long)(plVar15 + 9);
              } while (iVar8 < *(int *)(param_2 + 0xa4));
            }
            *(long **)(param_2 + 8) = plVar12;
            *(undefined4 *)(param_2 + 0xac) = 0;
            _raw_spin_unlock_irqrestore(lVar25,uVar11);
            uVar11 = _raw_spin_lock_irqsave(lVar25);
            if ((*(ulong *)(param_1 + 0x120) & 1) == 0) {
              iVar8 = -0x6c;
            }
            else {
              iVar8 = usb_hcd_link_urb_to_ep(param_1,param_2);
              if (iVar8 == 0) {
                iVar8 = FUN_00103fd0(lVar1,param_2,lVar10);
                if (iVar8 == 0) {
                  iVar4 = *(int *)(param_1 + 0x350);
                  uVar27 = *(uint *)(lVar10 + 0x60);
                  puVar20 = *(undefined8 **)(param_2 + 8);
                  if (lVar10 + 0x10 == *(long *)(lVar10 + 0x10)) {
                    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + *(int *)(lVar10 + 0x6c);
                  }
                  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
                  uVar29 = *(uint *)((long)puVar20 + 0x14);
                  if ((int)uVar29 < *(int *)(param_2 + 0xa4)) {
                    puVar16 = (undefined8 *)*puVar20;
                    while( true ) {
                      if (puVar20 == puVar16) {
                    /* WARNING: Does not return */
                        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x107cec);
                        (*pcVar7)();
                      }
                      plVar14 = (long *)*puVar20;
                      lVar19 = *plVar14;
                      plVar12 = (long *)plVar14[1];
                      *(long **)(lVar19 + 8) = plVar12;
                      *plVar12 = lVar19;
                      puVar16 = *(undefined8 **)(lVar10 + 0x18);
                      *(long **)(lVar10 + 0x18) = plVar14;
                      *plVar14 = lVar10 + 0x10;
                      plVar14[1] = (long)puVar16;
                      *puVar16 = plVar14;
                      *(undefined4 *)(plVar14 + -9) = 1;
                      plVar14[-2] = param_2;
                      plVar14[-1] = lVar10;
                      *(undefined4 *)((long)plVar14 + -0x44) = *(undefined4 *)(lVar10 + 0x7c);
                      *(undefined4 *)(plVar14 + -8) = *(undefined4 *)(lVar10 + 100);
                      uVar9 = *(undefined4 *)(puVar20 + (ulong)uVar29 * 3 + 4);
                      *(undefined4 *)(plVar14 + -6) = 1;
                      *(undefined4 *)((long)plVar14 + -0x3c) = uVar9;
                      lVar19 = puVar20[(ulong)uVar29 * 3 + 3];
                      *(int *)(plVar14 + -7) = (int)lVar19;
                      uVar9 = (undefined4)((ulong)lVar19 >> 0x20);
                      *(undefined4 *)((long)plVar14 + -0x2c) = uVar9;
                      *(undefined4 *)((long)plVar14 + -0x34) =
                           *(undefined4 *)(puVar20 + (ulong)uVar29 * 3 + 5);
                      if (*(char *)((long)puVar20 + (ulong)uVar29 * 0x18 + 0x24) != '\0') {
                        uVar9 = (undefined4)((ulong)(lVar19 + 0x1000) >> 0x20);
                      }
                      *(undefined4 *)(plVar14 + -5) = uVar9;
                      *(uint *)((long)plVar14 + 0x14) = uVar29;
                      uVar24 = *(int *)(param_1 + 0x350) - 1U & uVar27 >> 3;
                      uVar13 = (ulong)uVar24;
                      plVar14[-3] = *(long *)(*(long *)(param_1 + 0x380) + uVar13 * 8);
                      *(undefined4 *)(plVar14 + -9) =
                           *(undefined4 *)(*(long *)(param_1 + 0x358) + uVar13 * 4);
                      *(long **)(*(long *)(param_1 + 0x380) + uVar13 * 8) = plVar14 + -9;
                      *(uint *)(plVar14 + 2) = uVar24;
                      DataSynchronizationBarrier(3,2,0);
                      uVar29 = uVar29 + 1;
                      *(uint *)(*(long *)(param_1 + 0x358) + uVar13 * 4) = (uint)plVar14[-4] | 4;
                      uVar27 = uVar27 + *(ushort *)(lVar10 + 0x68);
                      if (*(int *)(param_2 + 0xa4) <= (int)uVar29) break;
                      puVar16 = (undefined8 *)*puVar20;
                    }
                  }
                  *(uint *)(lVar10 + 0x60) = iVar4 * 8 - 1U & uVar27;
                  FUN_00100e10(lVar10);
                  *(long *)(param_2 + 8) = lVar10;
                  iVar4 = *(int *)(param_1 + 0x3c0);
                  *(int *)(param_1 + 0x3bc) = *(int *)(param_1 + 0x3bc) + 1;
                  *(int *)(param_1 + 0x3c0) = iVar4 + 1;
                  if (iVar4 == 0) {
                    FUN_00105240(lVar1);
                  }
                }
                else if (iVar8 < 1) {
                  usb_hcd_unlink_urb_from_ep(param_1,param_2);
                }
                else {
                  iVar8 = 0;
                  FUN_00100c50(lVar1,param_2,0);
                }
              }
            }
            _raw_spin_unlock_irqrestore(lVar25,uVar11);
            return iVar8;
          }
        }
        return -0xc;
      }
      lVar10 = FUN_001062a8(lVar1,param_2);
      if (lVar10 == 0) {
        return -0xc;
      }
      if (*(uint *)(param_2 + 0xa8) != (uint)*(ushort *)(lVar10 + 0x68)) {
        return -0x16;
      }
      plVar12 = (long *)FUN_00100e70(*(undefined4 *)(param_2 + 0xa4),param_3);
      if (plVar12 == (long *)0x0) {
        return -0xc;
      }
      uVar13 = 0;
      lVar25 = *(long *)(param_2 + 0x70);
      iVar8 = (uint)*(ushort *)(lVar10 + 0x68) * *(int *)(param_2 + 0xa4);
      *(int *)(plVar12 + 2) = iVar8;
      while( true ) {
        uVar27 = *(uint *)(param_2 + 0xa4);
        if (uVar27 <= (uint)uVar13) break;
        uVar29 = (uint)uVar13 + 1;
        lVar19 = param_2 + uVar13 * 0x10;
        uVar2 = *(uint *)(lVar19 + 0xc4);
        uVar26 = (ulong)*(uint *)(lVar19 + 0xc0) + lVar25;
        uVar24 = (uint)uVar26 & 0xfff;
        uVar6 = uVar24 | 0x80000000;
        uVar28 = uVar6;
        if ((uVar29 == uVar27) &&
           (uVar28 = uVar24 | 0x80008000, (*(uint *)(param_2 + 100) & 0x80) != 0)) {
          uVar28 = uVar6;
        }
        plVar12[uVar13 * 3 + 3] = uVar26 & 0xfffffffffffff000;
        *(uint *)(plVar12 + uVar13 * 3 + 4) = uVar28 | uVar2 << 0x10;
        if ((uVar26 & 0xfffffffffffff000) == (uVar26 + uVar2 & 0xfffffffffffff000)) {
          uVar13 = (ulong)uVar29;
        }
        else {
          *(undefined1 *)((long)plVar12 + uVar13 * 0x18 + 0x24) = 1;
          uVar13 = (ulong)uVar29;
        }
      }
      if (*(int *)(param_2 + 0xa8) < 8) {
        uVar11 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
        uVar27 = (iVar8 + 7U >> 3) + 1;
      }
      else {
        uVar11 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
        if (uVar27 == 0) goto LAB_00107f54;
      }
      lVar25 = param_1 + 0x2fc;
      uVar29 = 0;
      do {
        if (lVar10 + 0x20 == *(long *)(lVar10 + 0x20)) {
LAB_00107ed0:
          _raw_spin_unlock_irqrestore(lVar25,uVar11);
          plVar15 = (long *)dma_pool_alloc(*(undefined8 *)(param_1 + 0x4b0),param_3,&local_10);
          uVar11 = _raw_spin_lock_irqsave(lVar25);
          if (plVar15 == (long *)0x0) {
            FUN_00100e10(lVar10,plVar12);
            _raw_spin_unlock_irqrestore(lVar25,uVar11);
            return -0xc;
          }
        }
        else {
          plVar14 = *(long **)(lVar10 + 0x20);
          plVar15 = plVar14 + -0x10;
          if ((int)plVar14[2] == *(int *)(param_1 + 0x3b0)) goto LAB_00107ed0;
          lVar19 = *plVar14;
          plVar3 = (long *)plVar14[1];
          *(long **)(lVar19 + 8) = plVar3;
          *plVar3 = lVar19;
          *plVar14 = -0x2152ffffffffff00;
          plVar14[1] = (long)&DAT_dead000000000200;
          local_10 = (undefined8 *******)plVar14[-4];
        }
        plVar15[0x10] = 0;
        plVar15[0x11] = 0;
        plVar15[0xc] = 0;
        plVar15[0xd] = 0;
        uVar29 = uVar29 + 1;
        plVar15[0x12] = 0;
        plVar15[0x13] = 0;
        *plVar15 = 0;
        plVar15[1] = 0;
        plVar15[2] = 0;
        plVar15[3] = 0;
        plVar15[4] = 0;
        plVar15[5] = 0;
        plVar15[6] = 0;
        plVar15[7] = 0;
        plVar15[8] = 0;
        plVar15[9] = 0;
        plVar15[10] = 0;
        plVar15[0xb] = 0;
        plVar15[0xe] = 0;
        plVar15[0xf] = 0;
        plVar15[0x14] = 0;
        plVar15[0x15] = 0;
        plVar15[0x16] = 0;
        plVar15[0x17] = 0;
        *(undefined4 *)(plVar15 + 0x12) = 29999;
        plVar15[0xc] = (long)local_10;
        lVar19 = *plVar12;
        *(long **)(lVar19 + 8) = plVar15 + 0x10;
        plVar15[0x10] = lVar19;
        plVar15[0x11] = (long)plVar12;
        *plVar12 = (long)(plVar15 + 0x10);
      } while (uVar29 != uVar27);
LAB_00107f54:
      lVar25 = param_1 + 0x2fc;
      _raw_spin_unlock_irqrestore(lVar25,uVar11);
      *(long **)(param_2 + 8) = plVar12;
      *(undefined4 *)(param_2 + 0xac) = 0;
      uVar11 = _raw_spin_lock_irqsave(lVar25);
      if ((*(ulong *)(param_1 + 0x120) & 1) == 0) {
        iVar8 = -0x6c;
      }
      else {
        iVar8 = usb_hcd_link_urb_to_ep(param_1,param_2);
        if (iVar8 == 0) {
          iVar8 = FUN_00103fd0(lVar1,param_2,lVar10);
          if (iVar8 == 0) {
            puVar20 = *(undefined8 **)(param_2 + 8);
            uVar27 = *(int *)(param_1 + 0x350) * 8 - 1;
            uVar13 = (ulong)(uVar27 & *(uint *)(lVar10 + 0x60));
            if (lVar10 + 0x10 == *(long *)(lVar10 + 0x10)) {
              *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + *(int *)(lVar10 + 0x6c);
            }
            puVar23 = (uint *)0x0;
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
            uVar26 = (ulong)*(uint *)((long)puVar20 + 0x14);
            uVar29 = *(uint *)(param_2 + 0xa4);
            while( true ) {
              uVar24 = (uint)uVar26;
              if ((int)uVar29 <= (int)uVar24) break;
              if (puVar23 == (uint *)0x0) {
                plVar14 = (long *)*puVar20;
                puVar23 = (uint *)(plVar14 + -0x10);
                lVar19 = *plVar14;
                plVar12 = (long *)plVar14[1];
                *(long **)(lVar19 + 8) = plVar12;
                *plVar12 = lVar19;
                puVar16 = *(undefined8 **)(lVar10 + 0x18);
                *(long **)(lVar10 + 0x18) = plVar14;
                *plVar14 = lVar10 + 0x10;
                plVar14[1] = (long)puVar16;
                *puVar16 = plVar14;
                *(undefined4 *)(plVar14 + -0x10) = 1;
                plVar14[-2] = param_2;
                plVar14[-1] = lVar10;
                *(undefined4 *)((long)plVar14 + -0x5c) = *(undefined4 *)(lVar10 + 0x70);
                *(undefined4 *)(plVar14 + -0xb) = *(undefined4 *)(lVar10 + 0x74);
                *(undefined4 *)((long)plVar14 + -0x54) = *(undefined4 *)(lVar10 + 0x78);
                plVar12 = plVar14 + 3;
                do {
                  plVar15 = (long *)((long)plVar12 + 4);
                  *(undefined4 *)plVar12 = 0xffffffff;
                  plVar12 = plVar15;
                } while (plVar14 + 7 != plVar15);
              }
              uVar29 = puVar23[0x25];
              uVar28 = (uint)(uVar13 >> 3);
              puVar23[(uVar13 & 7) + 0x26] = uVar24;
              puVar23[(uVar13 & 7) + 1] = *(uint *)(puVar20 + uVar26 * 3 + 4) | uVar29 << 0xc;
              puVar23[(ulong)uVar29 + 9] =
                   puVar23[(ulong)uVar29 + 9] | (uint)puVar20[uVar26 * 3 + 3];
              puVar23[(ulong)uVar29 + 0x10] =
                   puVar23[(ulong)uVar29 + 0x10] | *(uint *)((long)puVar20 + uVar26 * 0x18 + 0x1c);
              if (*(char *)((long)puVar20 + uVar26 * 0x18 + 0x24) != '\0') {
                uVar29 = uVar29 + 1;
                lVar19 = puVar20[uVar26 * 3 + 3];
                puVar23[0x25] = uVar29;
                puVar23[(ulong)uVar29 + 9] = puVar23[(ulong)uVar29 + 9] | (uint)(lVar19 + 0x1000);
                puVar23[(ulong)uVar29 + 0x10] =
                     puVar23[(ulong)uVar29 + 0x10] | (uint)((ulong)(lVar19 + 0x1000) >> 0x20);
              }
              uVar26 = (ulong)(uVar24 + 1);
              uVar29 = uVar27 & (uint)*(ushort *)(lVar10 + 0x68) + (int)uVar13;
              uVar13 = (ulong)uVar29;
              if ((uVar28 != uVar29 >> 3) ||
                 (uVar29 = *(uint *)(param_2 + 0xa4), uVar24 + 1 == uVar29)) {
                uVar28 = *(int *)(param_1 + 0x350) - 1U & uVar28;
                uVar21 = (ulong)uVar28;
                puVar22 = (uint *)(*(long *)(param_1 + 0x380) + uVar21 * 8);
                puVar18 = (uint *)(*(long *)(param_1 + 0x358) + uVar21 * 4);
                puVar17 = *(uint **)(*(long *)(param_1 + 0x380) + uVar21 * 8);
                if (puVar17 == (uint *)0x0) {
                  puVar17 = (uint *)0x0;
                }
                else {
                  uVar29 = *(uint *)(*(long *)(param_1 + 0x358) + uVar21 * 4) & 6;
                  if (uVar29 != 2) {
                    puVar18 = puVar17;
                    if (uVar29 == 2) goto LAB_001080f0;
                    do {
                      if (uVar29 == 6) {
                        puVar22 = puVar18 + 4;
                        goto LAB_001080cc;
                      }
                      if (uVar29 == 0) {
                        puVar22 = puVar18 + 0x1a;
                        goto LAB_001080cc;
                      }
                      puVar22 = puVar18 + 0xc;
                      if (uVar29 != 2) goto LAB_001080cc;
                      while( true ) {
                        puVar18 = *(uint **)puVar18;
LAB_001080cc:
                        puVar17 = *(uint **)puVar22;
                        if ((puVar17 == (uint *)0x0) || (uVar29 = *puVar18 & 6, uVar29 == 2))
                        goto LAB_0010810c;
                        puVar18 = puVar17;
                        if (uVar29 != 2) break;
LAB_001080f0:
                        puVar22 = puVar18 + 4;
                      }
                    } while( true );
                  }
                }
LAB_0010810c:
                *(uint **)(puVar23 + 0x1a) = puVar17;
                *puVar23 = *puVar18;
                *(uint **)puVar22 = puVar23;
                puVar23[0x24] = uVar28;
                DataSynchronizationBarrier(3,2,0);
                puVar22 = puVar23 + 0x18;
                puVar23 = (uint *)0x0;
                *puVar18 = (uint)*(long *)puVar22;
                uVar29 = *(uint *)(param_2 + 0xa4);
              }
            }
            *(int *)(lVar10 + 0x60) = (int)uVar13;
            FUN_00100e10(lVar10);
            *(long *)(param_2 + 8) = lVar10;
            iVar4 = *(int *)(param_1 + 0x3c0);
            *(int *)(param_1 + 0x3bc) = *(int *)(param_1 + 0x3bc) + 1;
            *(int *)(param_1 + 0x3c0) = iVar4 + 1;
            if (iVar4 == 0) {
              FUN_00105240(lVar1);
            }
          }
          else if (iVar8 < 1) {
            usb_hcd_unlink_urb_from_ep(param_1,param_2);
          }
          else {
            iVar8 = 0;
            FUN_00100c50(lVar1,param_2,0);
          }
        }
      }
      _raw_spin_unlock_irqrestore(lVar25,uVar11);
      return iVar8;
    }
    if ((uVar27 == 2) && (0x4000 < *(uint *)(param_2 + 0x88))) {
      return -0x5a;
    }
    lVar10 = FUN_00105e40(lVar1,param_2,&local_20,param_3);
    if (lVar10 == 0) {
      return -0xc;
    }
    uVar5 = *(undefined1 *)(*(long *)(param_2 + 0x50) + 2);
    uVar11 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
    if ((*(ulong *)(param_1 + 0x120) & 1) != 0) {
      iVar8 = usb_hcd_link_urb_to_ep(param_1,param_2);
      if (iVar8 == 0) {
        lVar10 = FUN_00106b70(lVar1,param_2,&local_20,uVar5,*(long *)(param_2 + 0x50) + 0x28);
        if (lVar10 != 0) {
          if (*(char *)(lVar10 + 0x84) == '\x03') {
            FUN_001055a0(lVar1,lVar10);
          }
          _raw_spin_unlock_irqrestore(param_1 + 0x2fc,uVar11);
          return 0;
        }
        iVar8 = -0xc;
        usb_hcd_unlink_urb_from_ep(param_1,param_2);
      }
      goto LAB_00107b30;
    }
  }
  iVar8 = -0x6c;
LAB_00107b30:
  _raw_spin_unlock_irqrestore(param_1 + 0x2fc,uVar11);
  FUN_00101eb8(param_1 + 0x4a8,&local_20);
  return iVar8;
}

