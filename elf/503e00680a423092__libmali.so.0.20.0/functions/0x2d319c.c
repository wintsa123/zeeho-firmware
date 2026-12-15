// 功能：功能未能确认；可见执行内存屏障、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_002d319c
// address: 0x2d319c
// body: available
// range: 0x2d319c-0x2d319f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d319c(long param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  void *__s;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  void *__s_00;
  byte bVar19;
  long lVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  uint uVar23;
  long lVar24;
  undefined8 *puStack_8;
  
  puStack_8 = (undefined8 *)0x0;
  lVar20 = *(long *)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0x38);
  puVar22 = *(undefined8 **)(param_1 + 0x18);
  uVar12 = (uint)*(byte *)(param_1 + 0x5a0);
  uVar16 = (uint)*(byte *)(lVar20 + 0x74);
  uVar10 = *(ushort *)(param_1 + 0x5a2) * uVar12 * (uint)*(byte *)(param_1 + 0x5a1);
  uVar17 = *(ushort *)(lVar20 + 0x76) * uVar16 * (uint)*(byte *)(lVar20 + 0x75);
  if (uVar16 == uVar12) {
    lVar13 = lVar20;
    if (uVar10 < uVar17) {
      __s_00 = (void *)0x0;
LAB_002d359c:
      lVar13 = *(long *)(param_1 + 0x5b0);
      uVar18 = -(ulong)(uVar17 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar17 << 3;
      uVar14 = FUN_002f9fe0(0);
      __s = (void *)FUN_003a45c0(puVar22[1],uVar18);
      uVar21 = 2;
      if (iVar9 - 1U < 8) {
        uVar21 = *(undefined4 *)(&DAT_010951f0 + (ulong)(iVar9 - 1U) * 4);
      }
      iVar9 = FUN_00390b60(&puStack_8,*puVar22,uVar21,&DAT_010951e0,uVar14,
                           *(undefined1 *)(lVar20 + 0x74),*(undefined2 *)(lVar20 + 0x76));
      if ((__s == (void *)0x0) || (iVar9 != 0)) {
        if (__s_00 != (void *)0x0) {
          if (uVar16 != uVar12) {
LAB_002d37d0:
            uVar10 = 0;
            do {
              uVar17 = uVar10 + *(byte *)(param_1 + 0x5a0);
              uVar10 = uVar10 + 1;
              lVar20 = *(long *)((long)__s_00 + (ulong)uVar17 * 8);
              if (lVar20 != 0) {
                FUN_00348280(lVar20);
                FUN_003a4360(*(undefined8 *)((long)__s_00 + (ulong)uVar17 * 8));
              }
            } while (uVar10 < uVar16 - uVar12);
          }
          FUN_003a4640(__s_00);
        }
LAB_002d3808:
        if (puStack_8 != (undefined8 *)0x0) {
          piVar2 = (int *)(puStack_8 + 1);
          do {
            iVar9 = *piVar2;
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puStack_8)();
          }
        }
        FUN_003a4640(__s);
        return 0;
      }
      memset(__s,0,uVar18);
      if (lVar13 != 0) {
        uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
        if (*(ushort *)(param_1 + 0x5a2) != 0) {
          uVar16 = (uint)*(byte *)(param_1 + 0x5a0);
          uVar17 = 0;
          do {
            if (uVar16 != 0) {
              uVar12 = (uint)*(byte *)(param_1 + 0x5a1);
              uVar10 = 0;
              do {
                bVar19 = *(byte *)(lVar20 + 0x75);
                bVar8 = *(byte *)(lVar20 + 0x74);
                iVar9 = uVar16 * uVar12;
                iVar11 = uVar12 * uVar10;
                if (uVar12 != 0) {
                  uVar16 = 0;
                  do {
                    uVar12 = uVar16 + iVar11 + iVar9 * uVar17;
                    uVar23 = uVar16 + uVar17 * (uint)bVar8 * (uint)bVar19 + uVar10 * bVar19;
                    uVar16 = uVar16 + 1;
                    *(undefined8 *)((long)__s + (ulong)uVar23 * 8) =
                         *(undefined8 *)(lVar13 + (ulong)uVar12 * 8);
                    uVar12 = (uint)*(byte *)(param_1 + 0x5a1);
                  } while (uVar16 < uVar12);
                  uVar16 = (uint)*(byte *)(param_1 + 0x5a0);
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar16);
              uVar10 = (uint)*(ushort *)(param_1 + 0x5a2);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar10);
        }
        FUN_003a4640(lVar13);
      }
      *(void **)(param_1 + 0x5b0) = __s;
      puVar22 = *(undefined8 **)(param_1 + 0x40);
      *(undefined1 *)(param_1 + 0x5a0) = *(undefined1 *)(lVar20 + 0x74);
      *(undefined1 *)(param_1 + 0x5a1) = *(undefined1 *)(lVar20 + 0x75);
      *(undefined2 *)(param_1 + 0x5a2) = *(undefined2 *)(lVar20 + 0x76);
      if (puVar22 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar22 + 1);
        do {
          iVar9 = *piVar2;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar22)();
        }
      }
      *(undefined8 **)(param_1 + 0x40) = puStack_8;
      FUN_003910c0(puStack_8,*(long *)(param_1 + 0x20) + 0x80);
      FUN_002d2b60(param_1,1);
      if (__s_00 != (void *)0x0) goto LAB_002d370c;
      goto LAB_002d371c;
    }
  }
  else {
    __s_00 = (void *)FUN_003a45c0(puVar22[1],(ulong)*(byte *)(lVar20 + 0x74) << 3);
    if (__s_00 == (void *)0x0) {
      __s = (void *)0x0;
      goto LAB_002d3808;
    }
    memset(__s_00,0,(ulong)*(byte *)(lVar20 + 0x74) << 3);
    if (((iVar9 == 1) || (iVar9 == 4)) || (iVar9 - 6U < 2)) {
      uVar23 = 0;
      do {
        uVar3 = uVar23 + *(byte *)(param_1 + 0x5a0);
        uVar23 = uVar23 + 1;
        lVar13 = FUN_002bb740(puVar22);
        *(long *)((long)__s_00 + (ulong)uVar3 * 8) = lVar13;
        puVar1 = (undefined8 *)((long)__s_00 + (ulong)uVar3 * 8);
        if (lVar13 == 0) {
LAB_002d37cc:
          __s = (void *)0x0;
          goto LAB_002d37d0;
        }
        iVar11 = FUN_00346540(lVar13,*puVar22);
        if (iVar11 != 0) {
          FUN_003a4360(*puVar1);
          *puVar1 = 0;
          goto LAB_002d37cc;
        }
        FUN_00346660(param_1 + 0x60,*puVar1);
      } while (uVar16 - uVar12 != uVar23);
    }
    uVar18 = 0;
    if (*(char *)(param_1 + 0x5a0) != '\0') {
      do {
        *(undefined8 *)((long)__s_00 + uVar18 * 8) =
             *(undefined8 *)(*(long *)(param_1 + 0x5c0) + uVar18 * 8);
        uVar23 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar23;
      } while (uVar23 < *(byte *)(param_1 + 0x5a0));
    }
    if (uVar10 < uVar17) goto LAB_002d359c;
LAB_002d370c:
    if (*(long *)(param_1 + 0x5c0) != 0) {
      FUN_003a4640();
    }
    *(void **)(param_1 + 0x5c0) = __s_00;
LAB_002d371c:
    lVar13 = *(long *)(param_1 + 0x20);
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 7 | *(uint *)(lVar20 + 0x68) & 0xfffffff8;
  if (*(long *)(param_1 + 0x40) != 0) {
    iVar9 = *(int *)(lVar13 + 0x80);
    bVar4 = *(int *)(param_1 + 0x5f4) == iVar9;
    if (!bVar4) {
      *(int *)(param_1 + 0x5f4) = iVar9;
    }
    iVar9 = *(int *)(lVar13 + 0x84);
    bVar5 = *(int *)(param_1 + 0x5f8) == iVar9;
    if (!bVar5) {
      *(int *)(param_1 + 0x5f8) = iVar9;
    }
    iVar9 = *(int *)(lVar13 + 0x88);
    bVar6 = *(int *)(param_1 + 0x5fc) == iVar9;
    if (!bVar6) {
      *(int *)(param_1 + 0x5fc) = iVar9;
    }
    if (*(int *)(param_1 + 0x600) == *(int *)(lVar13 + 0x8c)) {
      if (bVar6 && (bVar5 && bVar4)) goto LAB_002d3290;
    }
    else {
      *(int *)(param_1 + 0x600) = *(int *)(lVar13 + 0x8c);
    }
    FUN_002d2b60(param_1,1);
  }
LAB_002d3290:
  *(undefined4 *)(param_1 + 0x5a4) = *(undefined4 *)(lVar20 + 0x90);
  *(undefined4 *)(param_1 + 0x5a8) = *(undefined4 *)(lVar20 + 0x94);
  uVar14 = *(undefined8 *)(lVar20 + 0xe4);
  *(undefined8 *)(param_1 + 0x5e4) = *(undefined8 *)(lVar20 + 0xdc);
  *(undefined8 *)(param_1 + 0x5ec) = uVar14;
  *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(lVar20 + 0x108);
  *(undefined4 *)(param_1 + 0x610) = *(undefined4 *)(lVar20 + 0x10c);
  *(undefined4 *)(param_1 + 0x614) = *(undefined4 *)(lVar20 + 0x110);
  *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(lVar20 + 0x114);
  puVar22 = (undefined8 *)FUN_00360b40(param_1 + 0x620);
  iVar9 = memcmp(puVar22,(undefined8 *)(lVar20 + 0x118),0x20);
  if (iVar9 != 0) {
    uVar14 = *(undefined8 *)(lVar20 + 0x120);
    *puVar22 = *(undefined8 *)(lVar20 + 0x118);
    puVar22[1] = uVar14;
    uVar14 = *(undefined8 *)(lVar20 + 0x130);
    puVar22[2] = *(undefined8 *)(lVar20 + 0x128);
    puVar22[3] = uVar14;
  }
  FUN_00360b60(param_1 + 0x620,iVar9 != 0);
  uVar14 = *(undefined8 *)(lVar20 + 0xa4);
  *(undefined8 *)(param_1 + 0x5d4) = *(undefined8 *)(lVar20 + 0x9c);
  *(undefined8 *)(param_1 + 0x5dc) = uVar14;
  lVar13 = *(long *)(param_1 + 0x5b8);
  if ((lVar13 != 0) && (*(char *)(param_1 + 0x5a0) != '\0')) {
    uVar18 = 0;
    while( true ) {
      puVar22 = *(undefined8 **)(lVar13 + uVar18 * 8);
      piVar2 = (int *)(puVar22 + 1);
      if (puVar22 != (undefined8 *)0x0) {
        do {
          iVar9 = *piVar2;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar9 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar22)();
        }
        lVar13 = *(long *)(param_1 + 0x5b8);
      }
      *(undefined8 *)(lVar13 + uVar18 * 8) = 0;
      uVar10 = (int)uVar18 + 1;
      uVar18 = (ulong)(byte)uVar10;
      if ((uint)*(byte *)(param_1 + 0x5a0) <= (uVar10 & 0xff)) break;
      lVar13 = *(long *)(param_1 + 0x5b8);
    }
  }
  lVar13 = *(long *)(param_1 + 0x20);
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (cVar7 = FUN_003913e0(*(long *)(param_1 + 0x40),*(uint *)(lVar13 + 0x68) >> 0xb & 1,
                           lVar13 + 0xac), cVar7 != '\0')) {
    FUN_002d2b60(param_1,1);
  }
  *(undefined4 *)(param_1 + 0x604) = *(undefined4 *)(lVar13 + 0xc4);
  *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(lVar13 + 200);
  uVar10 = (uint)*(ushort *)(lVar20 + 0x76) * (uint)*(byte *)(lVar20 + 0x74) *
           (uint)*(byte *)(lVar20 + 0x75);
  if (uVar10 != 0) {
    lVar13 = 0;
    bVar4 = true;
    bVar19 = 0;
    uVar21 = 0;
    uVar17 = 0;
    do {
      while (*(long *)(*(long *)(lVar20 + 0x78) + lVar13) == 0) {
LAB_002d3420:
        uVar17 = uVar17 + 1;
        lVar13 = lVar13 + 8;
        if (uVar10 == uVar17) goto LAB_002d34ec;
      }
      lVar24 = *(long *)(*(long *)(param_1 + 0x5b0) + lVar13);
      if (lVar24 == 0) {
        lVar24 = FUN_002d1300(param_1,uVar17);
        if (lVar24 == 0) {
          bVar19 = 1;
          bVar4 = false;
          uVar21 = 1;
          goto LAB_002d3420;
        }
        lVar24 = *(long *)(*(long *)(param_1 + 0x5b0) + lVar13);
      }
      uVar14 = 0;
      if (uVar17 < (uint)*(ushort *)(lVar20 + 0x76) * (uint)*(byte *)(lVar20 + 0x74) *
                   (uint)*(byte *)(lVar20 + 0x75)) {
        uVar14 = *(undefined8 *)(*(long *)(lVar20 + 0x78) + lVar13);
      }
      cVar7 = FUN_002bda20(lVar24,uVar14);
      if (cVar7 == '\0') {
        bVar8 = FUN_002d11e0(param_1,uVar17);
        bVar19 = bVar8 | bVar19;
        if (**(long **)(*(long *)(param_1 + 0x5b0) + lVar13) != 0) {
          FUN_003938e0();
        }
        goto LAB_002d3420;
      }
      FUN_0027e0a0(lVar24 + 0x40);
      FUN_002d11e0(param_1,uVar17);
      plVar15 = *(long **)(*(long *)(param_1 + 0x5b0) + lVar13);
      if (*plVar15 != 0) {
        cVar7 = FUN_003938e0();
        if (cVar7 != '\0') {
          bVar19 = 1;
          uVar21 = 1;
          goto LAB_002d3420;
        }
        plVar15 = *(long **)(*(long *)(param_1 + 0x5b0) + lVar13);
      }
      uVar17 = uVar17 + 1;
      bVar19 = 1;
      lVar13 = lVar13 + 8;
      uVar21 = 1;
      FUN_003481c0(plVar15[6]);
    } while (uVar10 != uVar17);
LAB_002d34ec:
    if (bVar19 != 0) {
      FUN_002d2b60(param_1,uVar21);
    }
    if (!bVar4) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  return 1;
}

