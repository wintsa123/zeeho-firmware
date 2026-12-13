// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00103800
// address: 0x103800
// body: available
// range: 0x103800-0x10394b inclusive
// range: 0x103950-0x1039a3 inclusive
// range: 0x1039a8-0x103a23 inclusive
// range: 0x103a28-0x103e63 inclusive
// range: 0x103e68-0x103f13 inclusive
// range: 0x103f18-0x1040bb inclusive
// range: 0x1040c0-0x104133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103800(long param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  long *plVar23;
  uint *puVar24;
  int iVar25;
  long *plVar26;
  long local_20;
  int local_14;
  undefined8 local_8;
  
  lVar2 = param_1 + 0x228;
  _mcount();
  uVar13 = *(uint *)(param_2 + 0x58);
  lVar15 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x50);
  iVar12 = *(int *)(param_2 + 0xa8);
  uVar14 = _raw_spin_lock_irqsave(lVar2);
  puVar24 = *(uint **)(lVar3 + 0x28);
  if (puVar24 == (uint *)0x0) {
    puVar24 = (uint *)dma_pool_alloc(*(undefined8 *)(param_1 + 0x370),0x2080020,&local_8);
    if (puVar24 == (uint *)0x0) {
LAB_00103f50:
      _raw_spin_unlock_irqrestore(lVar2,uVar14);
      return -0xc;
    }
    puVar24[0] = 0;
    puVar24[1] = 0;
    puVar24[2] = 0;
    puVar24[3] = 0;
    puVar24[4] = 0;
    puVar24[5] = 0;
    puVar24[6] = 0;
    puVar24[7] = 0;
    puVar24[8] = 0;
    puVar24[9] = 0;
    puVar24[10] = 0;
    puVar24[0xb] = 0;
    puVar24[0x10] = 0;
    puVar24[0x11] = 0;
    puVar24[0x12] = 0;
    puVar24[0x13] = 0;
    puVar24[0x14] = 0;
    puVar24[0x15] = 0;
    puVar24[0x16] = 0;
    puVar24[0x17] = 0;
    puVar24[0x18] = 0;
    puVar24[0x19] = 0;
    puVar24[0x1a] = 0;
    puVar24[0x1b] = 0;
    *(undefined8 *)(puVar24 + 4) = local_8;
    *(uint **)(puVar24 + 0xc) = puVar24 + 0xc;
    *(uint **)(puVar24 + 0xe) = puVar24 + 0xc;
    lVar17 = FUN_00103500(*(undefined8 *)(param_1 + 0x368),0x2080020);
    if (lVar17 == 0) {
      dma_pool_free(*(undefined8 *)(param_1 + 0x370),puVar24,*(undefined8 *)(puVar24 + 4));
      goto LAB_00103f50;
    }
    *(long *)(puVar24 + 6) = lVar17;
    uVar19 = uVar13 >> 0x1e;
    uVar18 = *(undefined8 *)(lVar17 + 0x38);
    *(undefined1 *)(puVar24 + 0x14) = 0;
    uVar9 = (uint)uVar18;
    puVar24[1] = uVar9;
    puVar24[2] = uVar9;
    cVar4 = *(char *)(lVar3 + 2);
    *(byte *)((long)puVar24 + 0x51) = (byte)(uVar13 >> 0x1e);
    uVar10 = (*(byte *)(lVar3 + 2) & 0x7f) << 7 |
             uVar13 >> 8 & 0x7f | (uint)*(ushort *)(lVar3 + 4) << 0x10;
    uVar9 = uVar10 | 0x2000;
    if (*(int *)(lVar15 + 0x1c) != 1) {
      uVar9 = uVar10;
    }
    if (uVar19 != 2) {
      uVar10 = 0x1000;
      if (-1 < cVar4) {
        uVar10 = 0x800;
      }
      uVar9 = uVar9 | uVar10;
      if (uVar19 != 3) {
        if (uVar19 == 0) {
          uVar9 = uVar9 | 0x8000;
        }
        else if (0x20 < iVar12) {
          iVar12 = 0x20;
        }
        *(short *)(puVar24 + 0x15) = (short)iVar12;
        lVar15 = usb_calc_bus_time(*(undefined4 *)(lVar15 + 0x1c),(uint)(int)cVar4 >> 0x1f,
                                   uVar19 == 0,*(undefined2 *)(lVar3 + 4));
        *(short *)((long)puVar24 + 0x56) = (short)(lVar15 / 1000);
      }
    }
    *puVar24 = uVar9;
    *(uint **)(lVar3 + 0x28) = puVar24;
  }
  _raw_spin_unlock_irqrestore(lVar2,uVar14);
  if (*(char *)((long)puVar24 + 0x51) == '\0') {
    iVar12 = *(int *)(param_2 + 0xa4);
LAB_00103908:
    lVar15 = ((long)iVar12 + 4) * 8;
LAB_00103918:
    plVar16 = (long *)__kmalloc(lVar15,param_3 | 0x8000);
    if (plVar16 == (long *)0x0) {
      return -0xc;
    }
    plVar26 = plVar16 + 2;
    *(short *)(plVar16 + 1) = (short)iVar12;
    *plVar16 = (long)puVar24;
    plVar16[2] = (long)plVar26;
    plVar16[3] = (long)plVar26;
    if (0 < iVar12) goto LAB_00103940;
  }
  else {
    uVar9 = *(uint *)(param_2 + 0x88);
    if (*(char *)((long)puVar24 + 0x51) == '\x02') {
      iVar12 = 2;
      if (0x1000 < uVar9) {
        return -0x5a;
      }
    }
    else {
      iVar12 = 0;
    }
    if ((int)uVar9 < 1 || *(int *)(param_2 + 0x80) < 1) {
      iVar8 = uVar9 + 0x1ffe;
      if (-1 < (int)(uVar9 + 0xfff)) {
        iVar8 = uVar9 + 0xfff;
      }
      iVar8 = iVar8 >> 0xc;
    }
    else {
      iVar25 = *(int *)(param_2 + 0x80) + -1;
      uVar19 = *(uint *)(*(long *)(param_2 + 0x78) + 0x18);
      if ((int)uVar9 < (int)uVar19) {
        uVar19 = uVar9;
      }
      iVar22 = uVar9 - uVar19;
      iVar8 = uVar19 + 0x1ffe;
      if (-1 < (int)(uVar19 + 0xfff)) {
        iVar8 = uVar19 + 0xfff;
      }
      iVar8 = iVar8 >> 0xc;
      if (iVar25 != 0 && 0 < iVar22) {
        do {
          lVar15 = sg_next();
          iVar25 = iVar25 + -1;
          iVar20 = *(int *)(lVar15 + 0x18);
          if (iVar22 < *(int *)(lVar15 + 0x18)) {
            iVar20 = iVar22;
          }
          iVar22 = iVar22 - iVar20;
          iVar6 = iVar20 + 0x1ffe;
          if (-1 < iVar20 + 0xfff) {
            iVar6 = iVar20 + 0xfff;
          }
          iVar8 = iVar8 + (iVar6 >> 0xc);
        } while (0 < iVar22 && iVar25 != 0);
      }
    }
    iVar12 = iVar12 + iVar8;
    if (iVar12 != 0) {
      if ((*(uint *)(param_2 + 100) >> 6 & 1) != 0) {
        lVar15 = *(long *)(param_2 + 0x48) + ((ulong)(uVar13 >> 0xf) & 0xf) * 8;
        if ((uVar13 >> 7 & 1) == 0) {
          lVar15 = *(long *)(lVar15 + 0x3f8);
        }
        else {
          lVar15 = *(long *)(lVar15 + 0x378);
        }
        if (lVar15 == 0) {
          uVar13 = 0;
        }
        else {
          uVar13 = (uint)*(ushort *)(lVar15 + 4);
        }
        uVar9 = 0;
        if (uVar13 != 0) {
          uVar9 = *(uint *)(param_2 + 0x88) / uVar13;
        }
        if (*(uint *)(param_2 + 0x88) == uVar9 * uVar13) {
          iVar12 = iVar12 + 1;
        }
      }
      goto LAB_00103908;
    }
    if ((param_3 & 1) != 0) {
      lVar15 = 0x28;
      iVar12 = 1;
      goto LAB_00103918;
    }
    plVar16 = (long *)kmem_cache_alloc_trace(_DAT_0010a2c0,param_3 | 0x8000,0x28);
    if (plVar16 == (long *)0x0) {
      return -0xc;
    }
    plVar26 = plVar16 + 2;
    iVar12 = 1;
    *plVar16 = (long)puVar24;
    *(undefined2 *)(plVar16 + 1) = 1;
    plVar16[2] = (long)plVar26;
    plVar16[3] = (long)plVar26;
LAB_00103940:
    iVar8 = 0;
    plVar23 = plVar16 + 4;
    do {
      lVar15 = FUN_00103500(*(undefined8 *)(param_1 + 0x368),param_3);
      *plVar23 = lVar15;
      if (lVar15 == 0) {
        *(short *)(plVar16 + 1) = (short)iVar8;
        FUN_001009a0(lVar2,plVar16);
        return -0xc;
      }
      iVar8 = iVar8 + 1;
      plVar23 = plVar23 + 1;
    } while (iVar8 != iVar12);
  }
  uVar14 = _raw_spin_lock_irqsave(lVar2);
  if ((*(ulong *)(param_1 + 0x120) & 1) == 0) {
    iVar8 = -0x13;
  }
  else {
    iVar8 = -0x13;
    if ((*(int *)(param_1 + 0x5a8) != 2) ||
       (iVar8 = usb_hcd_link_urb_to_ep(param_1,param_2), iVar8 != 0)) goto LAB_001039d0;
    if ((char)puVar24[0x14] == '\0') {
      iVar8 = FUN_00100600(lVar2,puVar24);
      if (iVar8 < 0) {
        usb_hcd_unlink_urb_from_ep(param_1,param_2);
        goto LAB_001039d0;
      }
      if (((*(int *)(param_1 + 0x650) == -0x100) && (param_1 + 0x598 == *(long *)(param_1 + 0x598)))
         && (((uint)*(undefined8 *)(param_1 + 0x648) >> 0xc & 1) == 0)) {
        lVar15 = _jiffies + 0x45;
        *(uint *)(param_1 + 0x650) = (uint)*(ushort *)(*(long *)(param_1 + 0x238) + 0x80);
        mod_timer(param_1 + 0x660,lVar15);
      }
      lVar15 = *(long *)(param_1 + 0x598);
      *(uint **)(lVar15 + 8) = puVar24 + 0x10;
      *(long *)(puVar24 + 0x10) = lVar15;
      *(long *)(puVar24 + 0x12) = param_1 + 0x598;
      *(uint **)(param_1 + 0x598) = puVar24 + 0x10;
      if (*(char *)((long)puVar24 + 0x51) == '\0') {
        uVar13 = (uint)(ushort)puVar24[0x15];
        if (uVar13 < 8) {
          uVar13 = 8;
        }
        uVar13 = (uint)*(byte *)((long)puVar24 + 0x52) |
                 *(int *)(*(long *)(param_1 + 0x238) + 0x80) + uVar13 & -(uint)(ushort)puVar24[0x15]
                 & 0xffff;
        *(uint *)(param_2 + 0xa0) = uVar13;
        *(short *)(puVar24 + 0x16) = (short)uVar13 + ((short)iVar12 + -1) * (short)puVar24[0x15];
      }
    }
    else if (*(char *)((long)puVar24 + 0x51) == '\0') {
      uVar5 = (ushort)puVar24[0x15];
      uVar10 = (uint)uVar5;
      uVar13 = uVar10 + (ushort)puVar24[0x16];
      uVar19 = uVar13 & 0xffff;
      uVar9 = *(int *)(*(long *)(param_1 + 0x238) + 0x80) + 1U & 0xffff;
      uVar13 = uVar13 & 0xffff;
      if ((uVar13 - uVar9 >> 0xf & 1) != 0) {
        uVar9 = uVar9 - uVar13;
        if ((*(uint *)(param_2 + 100) >> 1 & 1) == 0) {
          uVar13 = 0;
          if (uVar10 != 0) {
            uVar13 = (int)(uVar10 + (uVar9 & 0xffff) + -1) / (int)uVar10;
          }
          *(short *)((long)plVar16 + 10) = (short)uVar13;
          if ((uint)*(ushort *)(plVar16 + 1) <= (uVar13 & 0xffff)) {
            *(short *)((long)plVar16 + 10) = (short)uVar13 + 1;
          }
        }
        else {
          uVar19 = uVar19 + ((uVar5 - 1 & 0xffff) + uVar9 & -(uint)uVar5 & 0xffff) & 0xffff;
        }
      }
      *(uint *)(param_2 + 0xa0) = uVar19;
      *(ushort *)(puVar24 + 0x16) = (short)uVar19 + uVar5 * ((short)iVar12 + -1);
    }
    uVar13 = *(uint *)(param_2 + 0x58);
    *(long **)(param_2 + 8) = plVar16;
    bVar7 = (uVar13 & 0x80) == 0;
    uVar21 = (ulong)(uVar13 >> 0xf) & 0xf;
    iVar12 = *(int *)(param_2 + 0x88);
    lVar15 = *(long *)(param_2 + 0x48) + (ulong)bVar7 * 4;
    uVar9 = *(uint *)(lVar15 + 0x2c);
    if ((uVar9 >> uVar21 & 1) == 0) {
      uVar19 = 1 << uVar21;
      *(uint *)(lVar15 + 0x2c) = uVar9 & (uVar19 ^ 0xffffffff) | uVar19;
      *(uint *)(*plVar16 + 8) = *(uint *)(*plVar16 + 8) & 0xfffffffd;
    }
    lVar15 = *(long *)(param_1 + 0x588);
    *(long **)(lVar15 + 8) = plVar26;
    *(long **)(param_1 + 0x588) = plVar26;
    plVar16[2] = lVar15;
    local_14 = *(int *)(param_2 + 0x80);
    plVar16[3] = param_1 + 0x588;
    if (iVar12 < 1 || local_14 < 1) {
      if (iVar12 == 0) {
        iVar25 = 0;
        lVar15 = 0;
        local_20 = 0;
      }
      else {
        lVar15 = *(long *)(param_2 + 0x70);
        local_20 = 0;
        iVar25 = iVar12;
      }
    }
    else {
      local_20 = *(long *)(param_2 + 0x78);
      lVar15 = *(long *)(local_20 + 0x10);
      iVar25 = *(int *)(local_20 + 0x18);
      if (iVar12 < *(int *)(local_20 + 0x18)) {
        iVar25 = iVar12;
      }
    }
    switch(*(undefined1 *)(*plVar16 + 0x51)) {
    case 0:
      uVar13 = (uint)*(ushort *)((long)plVar16 + 10);
      if ((int)(uint)*(ushort *)((long)plVar16 + 10) < *(int *)(param_2 + 0xa4)) {
        do {
          lVar3 = param_2 + (long)(int)uVar13 * 0x10;
          uVar9 = uVar13 + 1;
          FUN_001002a8(lVar2,*(int *)(param_2 + 0xa0) + uVar13 * *(int *)(param_2 + 0xa8) & 0xffff |
                             0xf0010000,(ulong)*(uint *)(lVar3 + 0xc0) + lVar15,
                       *(undefined4 *)(lVar3 + 0xc4),param_2,uVar13);
          uVar13 = uVar9;
        } while ((int)uVar9 < *(int *)(param_2 + 0xa4));
      }
      iVar12 = *(int *)(param_1 + 0x78);
      *(int *)(param_1 + 0x78) = iVar12 + 1;
      if ((iVar12 != 0) || (*(int *)(param_1 + 0x74) != 0)) goto switchD_00103b7c_default;
      goto LAB_00103e3c;
    case 1:
      iVar22 = *(int *)(param_1 + 0x74);
      bVar7 = false;
      *(int *)(param_1 + 0x74) = iVar22 + 1;
      if (iVar22 == 0) {
        bVar7 = *(int *)(param_1 + 0x78) == 0;
      }
      break;
    case 2:
      FUN_001002a8(lVar2,0xf2000000,*(undefined8 *)(param_2 + 0x98),8,param_2,0);
      if (iVar12 < 1) {
        uVar18 = 1;
      }
      else {
        uVar11 = 0xf30c0000;
        if ((uVar13 & 0x80) != 0) {
          uVar11 = 0xf3140000;
        }
        FUN_001002a8(lVar2,uVar11,lVar15,iVar12,param_2,1);
        uVar18 = 2;
      }
      uVar11 = 0xf3080000;
      if (bVar7 || iVar12 == 0) {
        uVar11 = 0xf3100000;
      }
      FUN_001002a8(lVar2,uVar11,lVar15,0,param_2,uVar18);
      DataSynchronizationBarrier(3,2,0);
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x230) + 8) = 2;
      goto joined_r0x00103ff0;
    case 3:
      bVar7 = false;
      break;
    default:
      goto switchD_00103b7c_default;
    }
    uVar9 = 0xf0100000;
    if ((uVar13 & 0x80) == 0) {
      uVar9 = 0xf0080000;
    }
    iVar22 = 0;
    while( true ) {
      do {
        iVar20 = iVar25;
        if (0x1000 < iVar25) {
          iVar20 = 0x1000;
        }
        iVar6 = iVar12 - iVar20;
        if ((iVar12 <= iVar20) || (local_14 == 1 && iVar25 <= iVar20)) {
          uVar13 = uVar9 | 0x40000;
          if ((*(uint *)(param_2 + 100) & 1) != 0) {
            uVar13 = uVar9;
          }
          uVar9 = uVar13;
        }
        iVar25 = iVar25 - iVar20;
        iVar1 = iVar22 + 1;
        FUN_001002a8(lVar2,uVar9,lVar15,iVar20,param_2,iVar22);
        lVar15 = lVar15 + iVar20;
        iVar12 = iVar6;
        iVar22 = iVar1;
      } while (0 < iVar25);
      local_14 = local_14 + -1;
      if (local_14 < 1 || iVar6 < 1) break;
      local_20 = sg_next(local_20);
      lVar15 = *(long *)(local_20 + 0x10);
      iVar25 = *(int *)(local_20 + 0x18);
      if (iVar6 < *(int *)(local_20 + 0x18)) {
        iVar25 = iVar6;
      }
    }
    if (((*(uint *)(param_2 + 100) >> 6 & 1) != 0) && (iVar1 < (int)(uint)*(ushort *)(plVar16 + 1)))
    {
      FUN_001002a8(lVar2,uVar9,0,0,param_2,iVar1);
    }
    if (*(char *)(*plVar16 + 0x51) == '\x03') {
      DataSynchronizationBarrier(3,2,0);
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 0x230) + 8) = 4;
    }
    if (bVar7) {
LAB_00103e3c:
      DataSynchronizationBarrier(3,2,0);
      uVar13 = *(uint *)(param_1 + 0x630) | 0xc;
      *(uint *)(param_1 + 0x630) = uVar13;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 0x230) + 4) = uVar13;
switchD_00103b7c_default:
    }
joined_r0x00103ff0:
    if (iVar8 == 0) goto LAB_001039dc;
  }
LAB_001039d0:
  FUN_001009a0(lVar2,plVar16);
LAB_001039dc:
  _raw_spin_unlock_irqrestore(lVar2,uVar14);
  return iVar8;
}

