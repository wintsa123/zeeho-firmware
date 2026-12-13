// 功能：功能未能确认；可见对 _mcount、mmc_set_bus_mode 的调用。
// rea decompile_all
// name: FUN_00107c00
// address: 0x107c00
// body: available
// range: 0x107c00-0x107e63 inclusive
// range: 0x107e68-0x107ee3 inclusive
// range: 0x107ee8-0x107f2b inclusive
// range: 0x107f30-0x107f33 inclusive
// range: 0x107f38-0x107f43 inclusive
// range: 0x107f48-0x108023 inclusive
// range: 0x108028-0x1080ab inclusive
// range: 0x1080b0-0x1080eb inclusive
// range: 0x1080f0-0x1081db inclusive
// range: 0x1081e0-0x1083cb inclusive
// range: 0x1083d0-0x10840b inclusive
// range: 0x108410-0x10842b inclusive
// range: 0x108430-0x108563 inclusive
// range: 0x108568-0x10860b inclusive
// range: 0x108610-0x10917f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00107c00(long param_1,uint param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  ulong uVar14;
  byte bVar15;
  long lVar16;
  byte bVar17;
  code *pcVar18;
  long lVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  long *plVar23;
  long lVar24;
  bool bVar25;
  char *pcVar26;
  uint local_1c;
  long local_18;
  long local_10;
  long lStack_8;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(0x800,0x107f2c);
    (*pcVar18)();
  }
  if ((*(byte *)(param_1 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar18 = (code *)SoftwareBreakpoint(0x800,0x107f34);
    (*pcVar18)();
  }
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
    mmc_set_bus_mode(param_1,1);
  }
  mmc_go_idle(param_1);
  plVar13 = (long *)mmc_send_op_cond(param_1,param_2 | 0x40000000,&local_1c);
  if ((int)plVar13 != 0) {
    return plVar13;
  }
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
LAB_00107c68:
    plVar13 = (long *)mmc_all_send_cid(param_1,&local_10);
  }
  else {
    plVar13 = (long *)mmc_spi_set_crc(param_1,use_spi_crc);
    if ((int)plVar13 != 0) {
      return plVar13;
    }
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) goto LAB_00107c68;
    plVar13 = (long *)mmc_send_cid(param_1,&local_10);
  }
  if ((int)plVar13 != 0) {
    return plVar13;
  }
  if (param_3 == (long *)0x0) {
    plVar13 = (long *)mmc_alloc_card(param_1,&DAT_00119c38);
    if ((long *)0xfffffffffffff000 < plVar13) {
      return plVar13;
    }
    *(uint *)(plVar13 + 0x57) = param_2;
    *(undefined4 *)((long)plVar13 + 700) = 1;
    *(undefined4 *)(plVar13 + 0x58) = 0;
    plVar13[0x5c] = local_10;
    plVar13[0x5d] = lStack_8;
  }
  else {
    iVar10 = memcmp(&local_10,param_3 + 0x5c,0x10);
    if (iVar10 != 0) {
      return (long *)0xfffffffe;
    }
    plVar13 = param_3;
  }
  pcVar18 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x38);
  if (pcVar18 != (code *)0x0) {
    (*pcVar18)(param_1,plVar13);
  }
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
    uVar12 = mmc_set_relative_addr(plVar13);
    plVar23 = (long *)(ulong)uVar12;
    if (uVar12 == 0) {
      mmc_set_bus_mode(param_1,2);
      goto LAB_00107cb8;
    }
  }
  else {
LAB_00107cb8:
    if (param_3 == (long *)0x0) {
      uVar12 = mmc_send_csd(plVar13,plVar13 + 0x5e);
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 != 0) goto LAB_00107ec0;
      uVar12 = *(uint *)(plVar13 + 0x5e);
      *(byte *)((long)plVar13 + 0x364) = (byte)(uVar12 >> 0x1e);
      if (uVar12 >> 0x1e == 0) {
        lVar24 = *(long *)(*plVar13 + 0x58);
        if (lVar24 == 0) {
          lVar24 = *(long *)(*plVar13 + 0x18);
        }
        plVar23 = (long *)0xffffffea;
        printk(&DAT_00116e38,lVar24,0);
        goto LAB_00107ec0;
      }
      iVar10 = *(int *)(&DAT_001141e0 + ((ulong)(uVar12 >> 0x10) & 7) * 4);
      uVar11 = uVar12 >> 0x1a & 0xf;
      bVar17 = (&DAT_00114240)[(ulong)(uVar12 >> 3) & 0xf];
      iVar1 = *(int *)(&DAT_00114200 + ((ulong)(uVar12 >> 0x13) & 0xf) * 4);
      iVar3 = *(int *)(&DAT_00114250 + ((ulong)uVar12 & 7) * 4);
      *(char *)((long)plVar13 + 0x365) = (char)uVar11;
      *(uint *)((long)plVar13 + 0x36c) = (iVar10 * iVar1 + 9U) / 10;
      *(uint *)(plVar13 + 0x6f) = (uint)bVar17 * iVar3;
      *(ushort *)(plVar13 + 0x6d) = ((ushort)(uVar12 >> 8) & 0xff) * 100;
      uVar12 = *(uint *)((long)plVar13 + 0x2f4);
      *(ushort *)((long)plVar13 + 0x366) = (ushort)(uVar12 >> 0x14);
      uVar2 = *(uint *)(plVar13 + 0x5f);
      *(uint *)(plVar13 + 0x71) =
           ((uint)(CONCAT44(uVar12,uVar2) >> 0x1e) & 0xfff) + 1 << (ulong)((uVar2 >> 0xf & 7) + 2);
      *(uint *)(plVar13 + 0x70) = uVar12 >> 0x10 & 0xf;
      bVar7 = (byte)(uVar12 >> 0xf) & 1 | (byte)((uVar12 >> 0xd & 1) << 1);
      bVar17 = *(byte *)((long)plVar13 + 0x38c) & 0xe0;
      bVar8 = (byte)((uVar12 >> 0xe & 1) << 3);
      bVar15 = (byte)((uVar12 >> 0xc & 1) << 4);
      *(byte *)((long)plVar13 + 0x38c) =
           bVar17 | *(byte *)((long)plVar13 + 0x38c) & 4 | bVar8 | bVar7 | bVar15;
      uVar12 = *(uint *)((long)plVar13 + 0x2fc);
      *(uint *)((long)plVar13 + 0x374) = uVar12 >> 0x1a & 7;
      uVar21 = uVar12 >> 0x16 & 0xf;
      *(uint *)((long)plVar13 + 900) = uVar21;
      *(byte *)((long)plVar13 + 0x38c) =
           bVar17 | bVar8 | bVar15 | bVar7 | (byte)((uVar12 >> 0x15 & 1) << 2);
      if (8 < uVar21) {
        iVar10 = (uVar2 >> 5 & 0x1f) + 1;
        *(uint *)((long)plVar13 + 0x37c) =
             iVar10 + (uVar2 >> 10 & 0x1f) * iVar10 << (ulong)(uVar21 - 9 & 0x1f);
      }
      switch(uVar11) {
      case 0:
      case 1:
        uVar12 = *(uint *)(plVar13 + 0x5d);
        uVar2 = *(uint *)((long)plVar13 + 0x2ec);
        uVar20 = *(undefined4 *)((long)plVar13 + 0x2e4);
        *(byte *)((long)plVar13 + 0x362) = (byte)(uVar2 >> 0xc) & 0xf;
        *(char *)((long)plVar13 + 0x34c) = (char)*(uint *)(plVar13 + 0x5c);
        *(char *)((long)plVar13 + 0x34d) = (char)((uint)uVar20 >> 0x18);
        *(char *)(plVar13 + 0x6a) = (char)uVar20;
        *(uint *)(plVar13 + 0x69) = *(uint *)(plVar13 + 0x5c) >> 8;
        *(byte *)(plVar13 + 0x6c) = (byte)(uVar12 >> 0xc) & 0xf;
        *(char *)((long)plVar13 + 0x351) = (char)(uVar12 >> 0x18);
        *(byte *)((long)plVar13 + 0x361) = (byte)(uVar12 >> 8) & 0xf;
        *(char *)((long)plVar13 + 0x352) = (char)(uVar12 >> 0x10);
        *(ushort *)((long)plVar13 + 0x35e) = ((ushort)(uVar2 >> 8) & 0xf) + 0x7cd;
        *(uint *)(plVar13 + 0x6b) = (uint)(CONCAT44(uVar12,uVar2) >> 0x10) & 0xffffff;
        *(char *)((long)plVar13 + 0x34e) = (char)((uint)uVar20 >> 0x10);
        *(char *)((long)plVar13 + 0x34f) = (char)((uint)uVar20 >> 8);
        break;
      case 2:
      case 3:
      case 4:
        uVar12 = *(uint *)(plVar13 + 0x5c);
        uVar20 = *(undefined4 *)((long)plVar13 + 0x2e4);
        lVar24 = plVar13[0x5d];
        uVar2 = *(uint *)((long)plVar13 + 0x2ec);
        *(char *)((long)plVar13 + 0x34c) = (char)uVar12;
        *(char *)(plVar13 + 0x6a) = (char)uVar20;
        *(short *)((long)plVar13 + 0x35c) = (short)(uVar12 >> 8);
        *(uint *)(plVar13 + 0x69) = uVar12 >> 0x18;
        *(int *)(plVar13 + 0x6b) = (int)(CONCAT44((int)lVar24,uVar2) >> 0x10);
        *(char *)((long)plVar13 + 0x34e) = (char)((uint)uVar20 >> 0x10);
        *(byte *)((long)plVar13 + 0x362) = (byte)(uVar2 >> 0xc) & 0xf;
        *(ushort *)((long)plVar13 + 0x35e) = ((ushort)(uVar2 >> 8) & 0xf) + 0x7cd;
        *(char *)((long)plVar13 + 0x34d) = (char)((uint)uVar20 >> 0x18);
        *(char *)((long)plVar13 + 0x34f) = (char)((uint)uVar20 >> 8);
        *(char *)((long)plVar13 + 0x351) = (char)((ulong)lVar24 >> 0x18);
        *(char *)((long)plVar13 + 0x354) = (char)((ulong)lVar24 >> 0x10);
        break;
      default:
        lVar24 = *(long *)(*plVar13 + 0x58);
        if (lVar24 == 0) {
          lVar24 = *(long *)(*plVar13 + 0x18);
        }
        plVar23 = (long *)0xffffffea;
        printk(&DAT_00116e68,lVar24);
        goto LAB_00107ec0;
      }
    }
    if (((*(byte *)((long)plVar13 + 0x38c) >> 4 & 1) != 0) && (*(int *)(param_1 + 0x500) != 0)) {
      mmc_set_dsr(param_1);
    }
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
      uVar12 = mmc_select_card(plVar13);
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 != 0) goto LAB_00107eb8;
    }
    if (param_3 == (long *)0x0) {
      iVar10 = mmc_can_ext_csd(plVar13);
      if (iVar10 != 0) {
        uVar12 = mmc_get_ext_csd(plVar13,&local_18);
        lVar24 = local_18;
        plVar23 = (long *)(ulong)uVar12;
        if (uVar12 == 0) {
          bVar9 = *(char *)((long)plVar13 + 0x364) == '\x03';
          bVar17 = *(byte *)(local_18 + 0xc2);
          *(byte *)((long)plVar13 + 0x40f) = bVar17;
          bVar25 = bVar9 && 2 < bVar17;
          lVar19 = *plVar13;
          if (bVar9 && 2 < bVar17) {
            lVar24 = *(long *)(lVar19 + 0x58);
            if (lVar24 == 0) {
              lVar24 = *(long *)(lVar19 + 0x18);
            }
            plVar23 = (long *)0xffffffea;
            printk(&DAT_00116f20,lVar24);
            kfree(local_18);
            goto LAB_00107ec0;
          }
          lVar19 = mmc_of_find_child_device(lVar19,0);
          if ((lVar19 == 0) || (iVar10 = of_device_is_compatible(lVar19,"mmc-card"), iVar10 == 0)) {
            bVar9 = false;
          }
          else {
            lVar19 = of_find_property(lVar19,"broken-hpi",0);
            bVar9 = lVar19 != 0;
          }
          *(undefined1 *)(plVar13 + 0x72) = *(undefined1 *)(lVar24 + 0xc0);
          mmc_fixup_device(plVar13,&DAT_00114270);
          bVar17 = *(byte *)(plVar13 + 0x72);
          *(undefined1 *)((long)plVar13 + 0x425) = *(undefined1 *)(lVar24 + 0xd4);
          *(undefined1 *)((long)plVar13 + 0x426) = *(undefined1 *)(lVar24 + 0xd5);
          *(undefined1 *)((long)plVar13 + 0x427) = *(undefined1 *)(lVar24 + 0xd6);
          *(undefined1 *)(plVar13 + 0x85) = *(undefined1 *)(lVar24 + 0xd7);
          if ((1 < bVar17) &&
             (uVar12 = *(uint *)(lVar24 + 0xd4), *(uint *)(plVar13 + 0x77) = uVar12,
             0x400000 < uVar12)) {
            *(uint *)((long)plVar13 + 0x2c4) = *(uint *)((long)plVar13 + 0x2c4) | 4;
          }
          cVar5 = *(char *)(lVar24 + 0xb8);
          lVar19 = *plVar13;
          *(char *)((long)plVar13 + 0x40e) = cVar5;
          bVar15 = *(byte *)(lVar24 + 0xc4);
          *(byte *)(plVar13 + 0x82) = bVar15;
          uVar12 = *(uint *)(lVar19 + 0x314);
          uVar2 = *(uint *)(lVar19 + 0x318);
          if ((uVar12 >> 1 & 1) == 0) {
            uVar11 = 0;
            uVar20 = 0;
          }
          else {
            uVar11 = bVar15 & 1;
            uVar20 = 26000000;
            if ((bVar15 & 1) == 0) {
              uVar20 = 0;
            }
            if ((bVar15 >> 1 & 1) != 0) {
              uVar11 = uVar11 | 2;
              uVar20 = 52000000;
            }
          }
          if (((uVar12 >> 0xb & 1) != 0) && ((bVar15 >> 2 & 1) != 0)) {
            uVar11 = uVar11 | 4;
            uVar20 = 52000000;
          }
          if (((uVar12 >> 0xc & 1) != 0) && ((bVar15 >> 3 & 1) != 0)) {
            uVar11 = uVar11 | 8;
            uVar20 = 52000000;
          }
          uVar22 = 0;
          if (((uVar2 >> 5 & 1) != 0) && ((bVar15 >> 4 & 1) != 0)) {
            uVar11 = uVar11 | 0x10;
            uVar22 = 200000000;
          }
          if (((uVar2 >> 6 & 1) != 0) && ((bVar15 >> 5 & 1) != 0)) {
            uVar11 = uVar11 | 0x20;
            uVar22 = 200000000;
          }
          if (((uVar2 >> 0xf & 1) != 0) && ((bVar15 >> 6 & 1) != 0)) {
            uVar11 = uVar11 | 0x40;
            uVar22 = 200000000;
          }
          if (((uVar2 >> 0x10 & 1) != 0) && ((char)bVar15 < '\0')) {
            uVar11 = uVar11 | 0x80;
            uVar22 = 200000000;
          }
          uVar12 = uVar11;
          if (((uVar2 & 0x100000) != 0 && cVar5 != '\0') &&
             (uVar12 = uVar11 | 0x100, (uVar11 & 0xc0) == 0)) {
            uVar12 = uVar11;
          }
          *(undefined4 *)(plVar13 + 0x76) = uVar20;
          *(undefined4 *)((long)plVar13 + 0x3b4) = uVar22;
          *(uint *)((long)plVar13 + 0x4cc) = uVar12;
          *(undefined1 *)((long)plVar13 + 0x417) = *(undefined1 *)(lVar24 + 0xd9);
          *(undefined1 *)((long)plVar13 + 0x419) = *(undefined1 *)(lVar24 + 0xdf);
          *(undefined1 *)((long)plVar13 + 0x41a) = *(undefined1 *)(lVar24 + 0xe0);
          if (2 < bVar17) {
            cVar5 = *(char *)(lVar24 + 0xd9);
            *(undefined1 *)((long)plVar13 + 0x395) = *(undefined1 *)(lVar24 + 0xb3);
            iVar10 = (uint)*(byte *)(lVar24 + 199) * 10;
            if (iVar10 - 1U < 299) {
              iVar10 = 300;
            }
            *(int *)((long)plVar13 + 0x39c) = iVar10;
            if ((byte)(cVar5 - 1U) < 0x17) {
              *(int *)(plVar13 + 0x74) = 1 << (ulong)(*(byte *)(lVar24 + 0xd9) & 0x1f);
            }
            *(undefined1 *)((long)plVar13 + 0x391) = *(undefined1 *)(lVar24 + 0xaf);
            *(uint *)(plVar13 + 0x78) = (uint)*(byte *)(lVar24 + 0xdf) * 300;
            *(uint *)((long)plVar13 + 0x3bc) = (uint)*(byte *)(lVar24 + 0xe0) << 10;
            *(undefined1 *)((long)plVar13 + 0x393) = *(undefined1 *)(lVar24 + 0xde);
            bVar15 = *(byte *)(lVar24 + 0xe2);
            if ((bVar15 != 0) && ((*(uint *)(lVar19 + 0x318) & 1) == 0)) {
              iVar10 = 0;
              while( true ) {
                uVar12 = *(uint *)((long)plVar13 + 0x5dc);
                iVar1 = iVar10 + 1;
                *(uint *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4e0) = (uint)bVar15 << 0x11;
                *(int *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4e4) = iVar1;
                sprintf((char *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4e8),"boot%d",iVar10);
                uVar12 = *(uint *)((long)plVar13 + 0x5dc);
                *(undefined1 *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4fc) = 1;
                *(undefined4 *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x500) = 2;
                *(uint *)((long)plVar13 + 0x5dc) = uVar12 + 1;
                if (iVar1 == 2) break;
                bVar15 = *(byte *)(lVar24 + 0xe2);
                iVar10 = iVar1;
              }
              bVar17 = *(byte *)(plVar13 + 0x72);
            }
          }
          *(undefined1 *)(plVar13 + 0x83) = *(undefined1 *)(lVar24 + 0xdd);
          *(undefined1 *)((long)plVar13 + 0x41b) = *(undefined1 *)(lVar24 + 0xe5);
          *(undefined1 *)((long)plVar13 + 0x41c) = *(undefined1 *)(lVar24 + 0xe6);
          *(undefined1 *)((long)plVar13 + 0x41d) = *(undefined1 *)(lVar24 + 0xe7);
          *(undefined1 *)((long)plVar13 + 0x41e) = *(undefined1 *)(lVar24 + 0xe8);
          *(undefined1 *)((long)plVar13 + 0x40b) = *(undefined1 *)(lVar24 + 0xa0);
          *(undefined1 *)((long)plVar13 + 0x411) = *(undefined1 *)(lVar24 + 0xc5);
          if (3 < bVar17) {
            if ((*(byte *)(lVar24 + 0x9b) & 1) == 0) {
              *(undefined1 *)(plVar13 + 0x7a) = 0;
            }
            else {
              *(undefined1 *)(plVar13 + 0x7a) = 1;
            }
            plVar13[0x7b] = -0x16;
            *(undefined4 *)(plVar13 + 0x7c) = 0xffffffea;
            bVar17 = *(byte *)(lVar24 + 0xa0);
            if (((bVar17 >> 1 & 1) != 0) && ((*(byte *)(lVar24 + 0x9c) & 1) != 0)) {
              if ((char)plVar13[0x7a] == '\0') {
                lVar19 = *(long *)(*plVar13 + 0x58);
                if (lVar19 == 0) {
                  lVar19 = *(long *)(*plVar13 + 0x18);
                }
                printk(&DAT_00116f80,lVar19);
                bVar17 = *(byte *)(lVar24 + 0xa0);
              }
              else {
                bVar17 = *(byte *)(lVar24 + 0xe0);
                lVar19 = (ulong)*(byte *)(lVar24 + 0x8a) * 0x10000 +
                         (ulong)*(byte *)(lVar24 + 0x8b) * 0x1000000 +
                         (ulong)*(ushort *)(lVar24 + 0x88);
                bVar15 = *(byte *)(lVar24 + 0xdd);
                plVar13[0x7b] = lVar19;
                if ((*(uint *)((long)plVar13 + 0x2c4) >> 2 & 1) != 0) {
                  plVar13[0x7b] = lVar19 * 0x200;
                }
                *(uint *)(plVar13 + 0x7c) =
                     ((uint)*(byte *)(lVar24 + 0x8d) * 0x100 +
                      (uint)*(byte *)(lVar24 + 0x8e) * 0x10000 + (uint)*(byte *)(lVar24 + 0x8c)) *
                     (uint)bVar17 * (uint)bVar15 * 0x200;
                bVar17 = *(byte *)(lVar24 + 0xa0);
              }
            }
            if ((bVar17 & 1) != 0) {
              bVar17 = *(byte *)(lVar24 + 0xe0);
              pcVar26 = (char *)(lVar24 + 0x8f);
              bVar15 = *(byte *)(lVar24 + 0xdd);
              uVar12 = 0;
              do {
                if (((*pcVar26 != '\0') || (pcVar26[1] != '\0')) || (pcVar26[2] != '\0')) {
                  if ((char)plVar13[0x7a] == '\0') {
                    lVar19 = *(long *)(*plVar13 + 0x58);
                    if (lVar19 == 0) {
                      lVar19 = *(long *)(*plVar13 + 0x18);
                    }
                    printk(&DAT_00116fc0,lVar19);
                    break;
                  }
                  uVar2 = *(uint *)((long)plVar13 + 0x5dc);
                  *(uint *)((long)plVar13 + (ulong)uVar2 * 0x24 + 0x4e0) =
                       (uint)CONCAT11(pcVar26[1],*pcVar26) * (uint)bVar17 * (uint)bVar15 * 0x80000;
                  *(uint *)((long)plVar13 + (ulong)uVar2 * 0x24 + 0x4e4) = uVar12 + 4;
                  sprintf((char *)((long)plVar13 + (ulong)uVar2 * 0x24 + 0x4e8),"gp%d",(ulong)uVar12
                         );
                  uVar2 = *(uint *)((long)plVar13 + 0x5dc);
                  *(undefined1 *)((long)plVar13 + (ulong)uVar2 * 0x24 + 0x4fc) = 0;
                  *(undefined4 *)((long)plVar13 + (ulong)uVar2 * 0x24 + 0x500) = 4;
                  *(uint *)((long)plVar13 + 0x5dc) = uVar2 + 1;
                }
                uVar12 = uVar12 + 1;
                pcVar26 = pcVar26 + 3;
              } while (uVar12 != 4);
            }
            bVar17 = *(byte *)(plVar13 + 0x72);
            *(uint *)((long)plVar13 + 0x3c4) = (uint)*(byte *)(lVar24 + 0xe5);
            *(uint *)(plVar13 + 0x79) = (uint)*(byte *)(lVar24 + 0xe6);
            *(undefined1 *)((long)plVar13 + 0x392) = *(undefined1 *)(lVar24 + 0xe7);
            *(uint *)((long)plVar13 + 0x3cc) = (uint)*(byte *)(lVar24 + 0xe8) * 300;
            bVar15 = *(byte *)(lVar24 + 0xad);
            *(undefined1 *)(plVar13 + 0x80) = 1;
            *(uint *)((long)plVar13 + 0x3fc) = (uint)bVar15;
            *(undefined1 *)((long)plVar13 + 0x413) = *(undefined1 *)(lVar24 + 200);
            *(undefined1 *)((long)plVar13 + 0x414) = *(undefined1 *)(lVar24 + 0xc9);
            *(undefined1 *)((long)plVar13 + 0x415) = *(undefined1 *)(lVar24 + 0xca);
            *(undefined1 *)((long)plVar13 + 0x416) = *(undefined1 *)(lVar24 + 0xcb);
            *(undefined1 *)((long)plVar13 + 0x41f) = *(undefined1 *)(lVar24 + 0xec);
            *(undefined1 *)(plVar13 + 0x84) = *(undefined1 *)(lVar24 + 0xed);
            *(undefined1 *)((long)plVar13 + 0x421) = *(undefined1 *)(lVar24 + 0xee);
            *(undefined1 *)((long)plVar13 + 0x422) = *(undefined1 *)(lVar24 + 0xef);
            *(undefined1 *)((long)plVar13 + 0x423) = *(undefined1 *)(lVar24 + 0xfd);
          }
          if (4 < bVar17) {
            if (*(ushort *)((long)plVar13 + 0x35e) < 0x7da) {
              *(ushort *)((long)plVar13 + 0x35e) = *(ushort *)((long)plVar13 + 0x35e) + 0x10;
            }
            if ((*(uint *)(plVar13 + 0x59) >> 0xd & 1) == 0) {
              if ((*(byte *)(lVar24 + 0x1f6) & 1) != 0) {
                *(undefined1 *)(plVar13 + 0x7e) = 1;
                *(byte *)((long)plVar13 + 0x3f1) = *(byte *)(lVar24 + 0xa3) & 1;
                *(undefined1 *)((long)plVar13 + 0x424) = *(undefined1 *)(lVar24 + 0xf6);
              }
              if ((!bVar9) && ((*(byte *)(lVar24 + 0x1f7) & 1) != 0)) {
                *(undefined1 *)((long)plVar13 + 0x3e9) = 1;
                if ((*(byte *)(lVar24 + 0x1f7) >> 1 & 1) == 0) {
                  *(undefined4 *)((long)plVar13 + 0x3ec) = 0xd;
                }
                else {
                  *(undefined4 *)((long)plVar13 + 0x3ec) = 0xc;
                }
                *(char *)((long)plVar13 + 0x412) = *(char *)(lVar24 + 0xc6) * '\n';
              }
            }
            *(undefined1 *)((long)plVar13 + 0x394) = *(undefined1 *)(lVar24 + 0xa6);
            *(undefined1 *)((long)plVar13 + 0x397) = *(undefined1 *)(lVar24 + 0xa2);
            *(undefined1 *)((long)plVar13 + 0x40c) = *(undefined1 *)(lVar24 + 0xa8);
            if ((*(byte *)(lVar24 + 0xa8) != 0) && ((*(uint *)(*plVar13 + 0x314) >> 0x1e & 1) != 0))
            {
              uVar12 = *(uint *)((long)plVar13 + 0x5dc);
              *(uint *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4e0) =
                   (uint)*(byte *)(lVar24 + 0xa8) << 0x11;
              *(undefined4 *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4e4) = 3;
              sprintf((char *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4e8),"rpmb",0);
              uVar12 = *(uint *)((long)plVar13 + 0x5dc);
              *(undefined1 *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x4fc) = 0;
              *(undefined4 *)((long)plVar13 + (ulong)uVar12 * 0x24 + 0x500) = 8;
              *(uint *)((long)plVar13 + 0x5dc) = uVar12 + 1;
              bVar17 = *(byte *)(plVar13 + 0x72);
            }
          }
          *(undefined1 *)((long)plVar13 + 0x40d) = *(undefined1 *)(lVar24 + 0xb5);
          if (*(char *)(lVar24 + 0xb5) == '\0') {
            *(undefined1 *)((long)plVar13 + 0x2dc) = 0;
          }
          else {
            *(undefined1 *)((long)plVar13 + 0x2dc) = 0xff;
          }
          *(undefined4 *)((long)plVar13 + 0x3a4) = 500;
          if (bVar17 < 6) {
            *(undefined4 *)((long)plVar13 + 0x3f4) = 0x200;
          }
          else {
            *(uint *)((long)plVar13 + 0x42c) = *(uint *)((long)plVar13 + 0x42c) | 1;
            *(uint *)((long)plVar13 + 0x3a4) = (uint)*(byte *)(lVar24 + 0xf8) * 10;
            *(uint *)(plVar13 + 0x75) = (uint)*(byte *)(lVar24 + 0xf7) * 10;
            *(undefined4 *)((long)plVar13 + 0x3e4) = *(undefined4 *)(lVar24 + 0xf9);
            if (*(char *)(lVar24 + 0x3d) == '\x01') {
              *(undefined4 *)((long)plVar13 + 0x3f4) = 0x1000;
            }
            else {
              *(undefined4 *)((long)plVar13 + 0x3f4) = 0x200;
            }
            if (((*(byte *)(lVar24 + 499) & 1) == 0) || (8 < *(byte *)(lVar24 + 0x1f2))) {
              *(undefined4 *)(plVar13 + 0x7f) = 0;
            }
            else {
              *(int *)(plVar13 + 0x7f) =
                   *(int *)((long)plVar13 + 0x3f4) << (ulong)(*(byte *)(lVar24 + 0x1f2) & 0x1f);
            }
            *(undefined1 *)(plVar13 + 0x73) = *(undefined1 *)(lVar24 + 500);
            *(undefined1 *)((long)plVar13 + 0x399) = *(undefined1 *)(lVar24 + 0x1f5);
            if (6 < bVar17) {
              *(undefined8 *)((long)plVar13 + 0x402) = *(undefined8 *)(lVar24 + 0xfe);
              if ((*(byte *)(lVar24 + 0x1ed) & 1) != 0) {
                bVar25 = (bool)((*(byte *)(lVar24 + 0xa9) ^ 1) & 1);
              }
              *(bool *)((long)plVar13 + 0x401) = bVar25;
              *(undefined1 *)((long)plVar13 + 0x429) = *(undefined1 *)(lVar24 + 0x10b);
              *(undefined1 *)((long)plVar13 + 0x42a) = *(undefined1 *)(lVar24 + 0x10c);
              *(undefined1 *)((long)plVar13 + 0x42b) = *(undefined1 *)(lVar24 + 0x10d);
            }
          }
          kfree(local_18);
        }
        else {
          if ((uVar12 + 0x26 & 0xffffffef) != 0 && uVar12 != 0xfffffff2) goto LAB_00107ec0;
          lVar24 = *plVar13;
          lVar19 = *(long *)(lVar24 + 0x58);
          if ((int)plVar13[0x71] == 0x200000) {
            if (lVar19 == 0) {
              lVar19 = *(long *)(lVar24 + 0x18);
            }
            printk(&DAT_00116e90,lVar19);
            goto LAB_00107ec0;
          }
          if (lVar19 == 0) {
            lVar19 = *(long *)(lVar24 + 0x18);
          }
          printk(&DAT_00116ee8,lVar19);
        }
      }
      if ((local_1c >> 0x1e & 1) != 0) {
        *(uint *)((long)plVar13 + 0x2c4) = *(uint *)((long)plVar13 + 0x2c4) | 4;
      }
      if ((*(byte *)((long)plVar13 + 0x391) & 1) == 0) {
        *(undefined4 *)((long)plVar13 + 0x2cc) = *(undefined4 *)((long)plVar13 + 0x37c);
      }
      else {
        *(undefined4 *)((long)plVar13 + 0x2cc) = *(undefined4 *)((long)plVar13 + 0x3bc);
      }
      mmc_init_erase(plVar13);
    }
    if (((char)plVar13[0x7a] != '\0') ||
       ((2 < *(byte *)(plVar13 + 0x72) && ((*(uint *)(param_1 + 0x318) >> 9 & 1) != 0)))) {
      uVar12 = mmc_switch(plVar13,1,0xffffffaf,1,*(undefined4 *)((long)plVar13 + 0x3a4));
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 != 0 && uVar12 != 0xffffffb6) goto LAB_00107eb8;
      if (uVar12 == 0) {
        *(undefined1 *)((long)plVar13 + 0x391) = 1;
        *(undefined4 *)((long)plVar13 + 0x2cc) = *(undefined4 *)((long)plVar13 + 0x3bc);
        mmc_init_erase(plVar13);
      }
      else {
        plVar13[0x7b] = -0x16;
        *(undefined4 *)(plVar13 + 0x7c) = 0xffffffea;
      }
    }
    if ((*(byte *)((long)plVar13 + 0x395) & 7) != 0) {
      bVar17 = *(byte *)((long)plVar13 + 0x395) & 0xf8;
      *(byte *)((long)plVar13 + 0x395) = bVar17;
      uVar12 = mmc_switch(plVar13,1,0xffffffb3,bVar17,*(undefined4 *)((long)plVar13 + 0x39c));
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 != 0 && uVar12 != 0xffffffb6) goto LAB_00107eb8;
    }
    if (((*(uint *)(param_1 + 0x318) >> 2 & 1) != 0) && (5 < *(byte *)(plVar13 + 0x72))) {
      uVar12 = mmc_switch(plVar13,1,0x22,1,*(undefined4 *)((long)plVar13 + 0x3a4));
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 != 0 && uVar12 != 0xffffffb6) goto LAB_00107eb8;
      if (uVar12 == 0) {
        *(undefined1 *)((long)plVar13 + 0x3ac) = 1;
      }
    }
    iVar10 = mmc_can_ext_csd(plVar13);
    if (iVar10 != 0) {
      uVar12 = *(uint *)((long)plVar13 + 0x4cc);
      if ((uVar12 >> 8 & 1) == 0) {
        if ((uVar12 & 0x30) == 0) {
          if ((uVar12 & 3) == 0) goto LAB_00107d54;
          uVar14 = FUN_001071b0(plVar13);
          plVar23 = (long *)(uVar14 & 0xffffffff);
        }
        else {
          lVar24 = *plVar13;
          uVar4 = *(undefined1 *)(lVar24 + 0x34b);
          if ((uVar12 >> 5 & 1) == 0) {
            if ((uVar12 >> 4 & 1) == 0) {
              plVar23 = (long *)0xffffffea;
              goto LAB_00107eb8;
            }
LAB_00108620:
            uVar12 = __mmc_set_signal_voltage(lVar24,1);
            plVar23 = (long *)(ulong)uVar12;
            if (uVar12 != 0) goto LAB_00107d44;
          }
          else {
            uVar12 = __mmc_set_signal_voltage(lVar24,2);
            plVar23 = (long *)(ulong)uVar12;
            if (uVar12 != 0) {
              if ((*(uint *)((long)plVar13 + 0x4cc) >> 4 & 1) == 0) goto LAB_00107d44;
              goto LAB_00108620;
            }
          }
          FUN_001078b0(plVar13);
          uVar12 = FUN_00107908(plVar13);
          if ((int)uVar12 < 1) {
LAB_00108610:
            if (uVar12 == 0) goto LAB_00107d54;
          }
          else {
            uVar12 = __mmc_switch(plVar13,1,0xffffffb9,(*(uint *)(plVar13 + 0x9a) & 0xf) << 4 | 2,
                                  *(undefined4 *)((long)plVar13 + 0x3a4),1,0);
            if (uVar12 == 0) {
              uVar6 = *(undefined1 *)(lVar24 + 0x34a);
              mmc_set_timing(lVar24,9);
              uVar12 = FUN_00106eb8(plVar13);
              if (uVar12 != 0xffffffb6) goto LAB_00108610;
              mmc_set_timing(lVar24,uVar6);
            }
          }
          iVar10 = __mmc_set_signal_voltage(lVar24,uVar4);
          if (iVar10 != 0) {
            uVar12 = 0xfffffffb;
          }
          plVar23 = (long *)(ulong)uVar12;
          lVar24 = *(long *)(*plVar13 + 0x58);
          if (lVar24 == 0) {
            lVar24 = *(long *)(*plVar13 + 0x18);
          }
          printk(&DAT_00116d38,lVar24,"mmc_select_hs200",plVar23);
        }
      }
      else {
        lVar24 = *plVar13;
        if ((*(uint *)(lVar24 + 0x314) >> 6 & 1) == 0) {
          plVar23 = (long *)0xfffffdf4;
        }
        else {
          plVar23 = (long *)0xffffffea;
          if ((uVar12 >> 7 & 1) == 0) {
joined_r0x00109154:
            if ((uVar12 >> 6 & 1) != 0) {
              uVar12 = __mmc_set_signal_voltage(lVar24,1);
              plVar23 = (long *)(ulong)uVar12;
              if (uVar12 == 0) goto LAB_00108104;
            }
          }
          else {
            uVar12 = __mmc_set_signal_voltage(lVar24,2);
            plVar23 = (long *)(ulong)uVar12;
            if (uVar12 != 0) {
              uVar12 = *(uint *)((long)plVar13 + 0x4cc);
              goto joined_r0x00109154;
            }
LAB_00108104:
            uVar12 = FUN_00107908(plVar13);
            plVar23 = (long *)(ulong)uVar12;
            if (-1 < (int)uVar12) {
              uVar12 = FUN_001071b0(plVar13);
              plVar23 = (long *)(ulong)uVar12;
              if (uVar12 == 0) {
                mmc_set_clock(lVar24,(int)plVar13[0x76]);
                uVar12 = FUN_00106eb8(plVar13);
                plVar23 = (long *)(ulong)uVar12;
                if (uVar12 == 0) {
                  uVar12 = mmc_switch(plVar13,1,0xffffffb7,0xffffff86,
                                      *(undefined4 *)((long)plVar13 + 0x3a4));
                  plVar23 = (long *)(ulong)uVar12;
                  if (uVar12 == 0) {
                    FUN_001078b0(plVar13);
                    uVar12 = __mmc_switch(plVar13,1,0xffffffb9,
                                          (*(uint *)(plVar13 + 0x9a) & 0xf) << 4 | 3,
                                          *(undefined4 *)((long)plVar13 + 0x3a4),1,0);
                    plVar23 = (long *)(ulong)uVar12;
                    if (uVar12 == 0) {
                      mmc_set_timing(lVar24,10);
                      *(undefined1 *)(lVar24 + 0x34d) = 1;
                      pcVar18 = *(code **)(*(long *)(lVar24 + 0x2c0) + 0x60);
                      if (pcVar18 != (code *)0x0) {
                        (*pcVar18)(lVar24,lVar24 + 0x340);
                      }
                      uVar12 = FUN_00106eb8(plVar13);
                      plVar23 = (long *)(ulong)uVar12;
                      if (uVar12 == 0) goto LAB_00107d54;
                    }
                    else {
                      lVar19 = *(long *)(lVar24 + 0x58);
                      if (lVar19 == 0) {
                        lVar19 = *(long *)(lVar24 + 0x18);
                      }
                      printk(&DAT_00117048,lVar19,plVar23);
                    }
                  }
                  else {
                    lVar19 = *(long *)(lVar24 + 0x58);
                    if (lVar19 == 0) {
                      lVar19 = *(long *)(lVar24 + 0x18);
                    }
                    printk(&DAT_00117010,lVar19,plVar23);
                  }
                }
              }
            }
          }
          lVar24 = *plVar13;
        }
        lVar19 = *(long *)(lVar24 + 0x58);
        if (lVar19 == 0) {
          lVar19 = *(long *)(lVar24 + 0x18);
        }
        printk(&DAT_00116d38,lVar19,"mmc_select_hs400es",plVar23);
      }
LAB_00107d44:
      if ((int)plVar23 != 0 && (int)plVar23 != -0x4a) goto LAB_00107eb8;
    }
LAB_00107d54:
    FUN_00106df0(plVar13);
    lVar24 = *plVar13;
    if (*(char *)(lVar24 + 0x34a) == '\t') {
      if ((((*(uint *)((long)plVar13 + 0x4cc) & 0xc0) != 0) && (*(char *)(lVar24 + 0x349) == '\x03')
          ) && (pcVar18 = *(code **)(*(long *)(lVar24 + 0x2c0) + 0x58), pcVar18 != (code *)0x0)) {
        (*pcVar18)(lVar24,lVar24 + 0x340);
      }
      uVar12 = mmc_execute_tuning(plVar13);
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 == 0) {
        uVar12 = FUN_00106fd8(plVar13);
        plVar23 = (long *)(ulong)uVar12;
        if (uVar12 == 0) goto LAB_00108478;
      }
    }
    else {
      if (*(char *)(lVar24 + 0x34d) == '\0') {
        iVar10 = FUN_00107908(plVar13);
        if (iVar10 < 1) {
LAB_00108478:
          lVar24 = *plVar13;
        }
        else {
          lVar24 = *plVar13;
          if ((((byte)(*(char *)(lVar24 + 0x34a) - 1U) < 2) &&
              ((*(uint *)((long)plVar13 + 0x4cc) & 0xc) != 0)) &&
             (bVar17 = *(byte *)(lVar24 + 0x349), bVar17 != 0)) {
            uVar12 = mmc_switch(plVar13,1,0xffffffb7,(bVar17 == 3) + '\x05',
                                *(undefined4 *)((long)plVar13 + 0x3a4));
            plVar23 = (long *)(ulong)uVar12;
            if (uVar12 != 0) {
              lVar19 = *(long *)(lVar24 + 0x58);
              if (lVar19 == 0) {
                lVar19 = *(long *)(lVar24 + 0x18);
              }
              printk(&DAT_00117070,lVar19,1 << (ulong)(bVar17 & 0x1f));
              goto LAB_00107eb8;
            }
            uVar12 = *(uint *)((long)plVar13 + 0x4cc);
            if ((uVar12 >> 3 & 1) == 0) {
LAB_00107fd0:
              if (((uVar12 >> 2 & 1) == 0) ||
                 (iVar10 = __mmc_set_signal_voltage(lVar24,1), iVar10 != 0)) {
                uVar12 = __mmc_set_signal_voltage(lVar24,0);
                plVar23 = (long *)(ulong)uVar12;
                if (uVar12 != 0) goto LAB_00107eb8;
              }
            }
            else {
              iVar10 = __mmc_set_signal_voltage(lVar24,2);
              if (iVar10 != 0) {
                uVar12 = *(uint *)((long)plVar13 + 0x4cc);
                goto LAB_00107fd0;
              }
            }
            mmc_set_timing(lVar24,8);
            lVar24 = *plVar13;
          }
        }
      }
      iVar10 = mmc_can_ext_csd(plVar13);
      if ((iVar10 != 0) && (bVar17 = *(byte *)(lVar24 + 0x349), bVar17 != 0)) {
        uVar12 = *(uint *)((long)plVar13 + 0x4cc) & 0xc;
        if (uVar12 == 0) {
          bVar15 = (bVar17 == 3) + 1;
        }
        else {
          bVar15 = (bVar17 == 3) + 5;
        }
        lVar19 = *plVar13;
        iVar10 = 1 << (ulong)(*(ushort *)(lVar19 + 0x344) & 0x1f);
        if (iVar10 == 0x40000) {
LAB_001084e0:
          uVar2 = *(uint *)(lVar19 + 0x340);
          if (uVar2 < 0x18cba81) {
            uVar11 = (uint)*(byte *)((long)plVar13 + 0x416);
LAB_00107de8:
            uVar2 = uVar11 & 0xf;
            if ((bVar15 & 6) != 0) goto LAB_00108004;
          }
          else {
            if (uVar2 < 0x3197501) {
              if (bVar15 < 3) {
                uVar11 = (uint)*(byte *)((long)plVar13 + 0x415);
              }
              else {
                uVar11 = (uint)*(byte *)((long)plVar13 + 0x422);
              }
              goto LAB_00107de8;
            }
            if (200000000 < uVar2) {
              uVar11 = 0;
              goto LAB_00107de8;
            }
            if (bVar15 != 6) {
              uVar11 = (uint)*(byte *)(plVar13 + 0x84);
              goto LAB_00107de8;
            }
            uVar11 = (uint)*(byte *)((long)plVar13 + 0x423);
LAB_00108004:
            uVar2 = uVar11 >> 4;
          }
          if ((uVar2 == 0) ||
             (iVar10 = mmc_switch(plVar13,1,0xffffffbb,uVar2,*(undefined4 *)((long)plVar13 + 0x3a4))
             , iVar10 == 0)) goto LAB_00107df8;
        }
        else {
          if (0x40000 < iVar10) {
            if (iVar10 != 0x200000) {
              if (iVar10 < 0x200001) {
                if ((iVar10 == 0x80000) || (iVar10 == 0x100000)) goto LAB_001084e0;
              }
              else if ((iVar10 == 0x400000) || (iVar10 == 0x800000)) goto LAB_001084e0;
              goto LAB_0010849c;
            }
            goto LAB_001084e0;
          }
          if (iVar10 == 0x8000) goto LAB_001084e0;
          if (iVar10 < 0x8001) {
            if (iVar10 != 0x80) goto LAB_0010849c;
            uVar2 = *(uint *)(lVar19 + 0x340);
            if (uVar2 < 0x18cba81) {
              uVar11 = (uint)*(byte *)((long)plVar13 + 0x414);
            }
            else if (uVar2 < 0x3197501) {
              if (bVar15 < 3) {
                uVar11 = (uint)*(byte *)((long)plVar13 + 0x413);
              }
              else {
                uVar11 = (uint)*(byte *)((long)plVar13 + 0x421);
              }
            }
            else {
              uVar11 = 0;
              if (uVar2 < 0xbebc201) {
                uVar11 = (uint)*(byte *)((long)plVar13 + 0x41f);
              }
            }
            goto LAB_00107de8;
          }
          if ((iVar10 == 0x10000) || (iVar10 == 0x20000)) goto LAB_001084e0;
LAB_0010849c:
          lVar16 = *(long *)(lVar19 + 0x58);
          if (lVar16 == 0) {
            lVar16 = *(long *)(lVar19 + 0x18);
          }
          printk(&DAT_001170a0,lVar16);
        }
        lVar19 = *(long *)(lVar24 + 0x58);
        if (lVar19 == 0) {
          lVar19 = *(long *)(lVar24 + 0x18);
        }
        printk(&DAT_001170d8,lVar19,1 << (ulong)(bVar17 & 0x1f),uVar12);
      }
LAB_00107df8:
      if (*(char *)((long)plVar13 + 0x3e9) != '\0') {
        uVar12 = mmc_switch(plVar13,1,0xffffffa1,1,*(undefined4 *)((long)plVar13 + 0x3a4));
        plVar23 = (long *)(ulong)uVar12;
        if (uVar12 != 0 && uVar12 != 0xffffffb6) goto LAB_00107eb8;
        if (uVar12 == 0) {
          *(undefined1 *)(plVar13 + 0x7d) = 1;
        }
        else {
          lVar24 = *(long *)(*plVar13 + 0x58);
          if (lVar24 == 0) {
            lVar24 = *(long *)(*plVar13 + 0x18);
          }
          printk(&DAT_00117118,lVar24);
          *(undefined1 *)(plVar13 + 0x7d) = 0;
        }
      }
      if ((((*(uint *)(plVar13 + 0x59) >> 0xd & 1) == 0) &&
          ((*(uint *)(param_1 + 0x318) >> 1 & 1) != 0)) && (*(int *)((long)plVar13 + 0x3e4) != 0)) {
        uVar12 = *(uint *)((long)plVar13 + 0x3a4);
        if (uVar12 < 0x640) {
          uVar12 = 0x640;
        }
        uVar12 = mmc_switch(plVar13,1,0x21,1,uVar12);
        plVar23 = (long *)(ulong)uVar12;
        if (uVar12 != 0 && uVar12 != 0xffffffb6) goto LAB_00107eb8;
        if (uVar12 == 0) {
          *(undefined1 *)((long)plVar13 + 0x396) = 1;
        }
        else {
          lVar24 = *(long *)(*plVar13 + 0x58);
          if (lVar24 == 0) {
            lVar24 = *(long *)(*plVar13 + 0x18);
          }
          printk(&DAT_00117138,lVar24,uVar12);
          *(undefined1 *)((long)plVar13 + 0x396) = 0;
        }
      }
      if (((*(byte *)(plVar13 + 0x73) < 3) || (*(byte *)((long)plVar13 + 0x399) < 5)) ||
         ((*(uint *)(param_1 + 0x318) & 0x3000) == 0)) {
LAB_00107e3c:
        if (param_3 == (long *)0x0) {
          *(long **)(param_1 + 0x3a0) = plVar13;
          return (long *)0x0;
        }
        return (long *)0x0;
      }
      uVar12 = mmc_switch(plVar13,1,0x38,8,*(undefined4 *)((long)plVar13 + 0x3a4));
      plVar23 = (long *)(ulong)uVar12;
      if (uVar12 == 0 || uVar12 == 0xffffffb6) {
        if (uVar12 == 0) {
          *(undefined1 *)((long)plVar13 + 0x39a) = 1;
        }
        else {
          lVar24 = *(long *)(*plVar13 + 0x58);
          if (lVar24 == 0) {
            lVar24 = *(long *)(*plVar13 + 0x18);
          }
          printk(&DAT_00117170,lVar24);
          *(undefined1 *)((long)plVar13 + 0x39a) = 0;
        }
        goto LAB_00107e3c;
      }
    }
  }
LAB_00107eb8:
  if (param_3 != (long *)0x0) {
    return plVar23;
  }
LAB_00107ec0:
  mmc_remove_card(plVar13);
  return plVar23;
}

