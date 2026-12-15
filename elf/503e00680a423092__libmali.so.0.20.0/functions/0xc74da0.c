// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00c74da0
// address: 0xc74da0
// body: available
// range: 0xc74da0-0xc7570f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c74da0(long param_1,long param_2)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long *plVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  long *plVar21;
  long lVar22;
  uint local_18 [4];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar18 = *(undefined8 **)(param_2 + -0x30);
  lVar17 = *(long *)(param_2 + -0x18);
  if ((((*(ushort *)(param_2 + 0x12) >> 7 & 7) < 2) && ((*(ushort *)(param_2 + 0x12) & 1) == 0)) &&
     (cVar4 = FUN_00f0e9bc(lVar17), cVar4 == '\0')) {
    plVar15 = *(long **)(param_2 + -0x30);
    cVar4 = (char)plVar15[2];
    if (cVar4 == 'H') {
      plVar15 = (long *)plVar15[-3];
      cVar4 = FUN_00eced74(param_2);
      if ((cVar4 == '\0') || (cVar4 = FUN_00c6f778(*plVar15), cVar4 != '\0')) {
        FUN_00c6fc98(param_1 + 0x10,param_2,plVar15);
        goto LAB_00c74f9c;
      }
      cVar4 = (char)plVar15[2];
    }
    plVar21 = (long *)0x0;
    while (cVar4 == 'X') {
      lVar11 = plVar15[-3];
      if ((((*(char *)(lVar11 + 0x10) != 'T') ||
           ((plVar8 = *(long **)(lVar11 + -0x30), plVar21 != (long *)0x0 &&
            (bVar3 = plVar8 != plVar21, plVar8 = plVar21, bVar3)))) ||
          (lVar11 = *(long *)(lVar11 + -0x18), *(char *)(lVar11 + 0x10) != '\r')) ||
         ((int)plVar15[8] != 1)) goto LAB_00c74ddc;
      puVar19 = *(undefined8 **)(lVar11 + 0x18);
      if (0x40 < *(uint *)(lVar11 + 0x20)) {
        puVar19 = (undefined8 *)*puVar19;
      }
      if ((undefined8 *)(ulong)*(uint *)plVar15[7] != puVar19) goto LAB_00c74ddc;
      plVar15 = (long *)plVar15[-6];
      plVar21 = plVar8;
      cVar4 = (char)plVar15[2];
    }
    if ((cVar4 == '\t') && (plVar21 != (long *)0x0)) {
      uVar10 = *(undefined8 *)(param_1 + 0x40);
      lVar22 = *plVar21;
      lVar14 = *plVar15;
      lVar11 = FUN_005c7e10(uVar10,lVar22);
      lVar12 = FUN_005c7e10(uVar10,lVar14);
      if ((lVar11 + 7U & 0xfffffffffffffff8) == (lVar12 + 7U & 0xfffffffffffffff8)) {
        if (*(char *)(lVar14 + 8) == '\x0e') {
          if (*(long *)(lVar14 + 0x20) == *(long *)(lVar22 + 0x20)) {
LAB_00c74f6c:
            cVar4 = FUN_00eced74(param_2);
            if ((cVar4 == '\0') || (cVar4 = FUN_00c6f778(*plVar21), cVar4 != '\0')) {
              FUN_00c6fc98(param_1 + 0x10,param_2,plVar21);
              goto LAB_00c74f9c;
            }
          }
        }
        else if ((ulong)*(uint *)(lVar14 + 0xc) == *(ulong *)(lVar22 + 0x20)) {
          plVar8 = *(long **)(lVar14 + 0x10);
          plVar15 = plVar8 + *(uint *)(lVar14 + 0xc);
          if (plVar8 == plVar15) goto LAB_00c74f6c;
          lVar12 = *plVar8;
          lVar11 = *(long *)(lVar22 + 0x18);
          while (lVar12 == lVar11) {
            plVar8 = plVar8 + 1;
            if (plVar15 == plVar8) goto LAB_00c74f6c;
            lVar11 = *plVar8;
          }
        }
      }
    }
  }
LAB_00c74ddc:
  uVar5 = FUN_00ea1aec(*(undefined8 *)(param_1 + 0x40),*puVar18);
  uVar6 = FUN_00cd1088(lVar17,uVar5,*(undefined8 *)(param_1 + 0x40),param_2,
                       *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x38));
  uVar7 = (1 << ((ulong)(*(ushort *)(param_2 + 0x12) >> 1) & 0x1f)) >> 1;
  if (uVar7 == 0) {
    uVar7 = FUN_00ea1a00(*(undefined8 *)(param_1 + 0x40),*puVar18);
    if (uVar7 < uVar6) goto LAB_00c7545c;
    FUN_00ed2c88(param_2,uVar7);
  }
  else if (uVar7 < uVar6) {
LAB_00c7545c:
    FUN_00ed2c88(param_2,uVar6);
  }
  cVar4 = FUN_00c74210(param_1,param_2);
  if (cVar4 != '\0') goto LAB_00c74f9c;
  bVar1 = *(byte *)(*(long *)(param_2 + -0x18) + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 == 5) {
      uVar7 = (uint)*(ushort *)(*(long *)(param_2 + -0x18) + 0x12);
      goto LAB_00c7508c;
    }
  }
  else {
    uVar7 = bVar1 - 0x18;
LAB_00c7508c:
    if ((uVar7 == 0x30) && (plVar15 = *(long **)(param_2 + -0x30), (char)plVar15[2] == '7')) {
      if ((*(byte *)((long)plVar15 + 0x17) >> 6 & 1) == 0) {
        plVar21 = plVar15 + ((ulong)*(uint *)((long)plVar15 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar21 = (long *)plVar15[-1];
      }
      lVar11 = *plVar21;
      bVar1 = *(byte *)(lVar11 + 0x10);
      if (bVar1 < 0x18) {
        if (bVar1 != 5) goto LAB_00c74e54;
        uVar7 = (uint)*(ushort *)(lVar11 + 0x12);
      }
      else {
        uVar7 = bVar1 - 0x18;
      }
      if (uVar7 == 0x30) {
        if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
          puVar19 = (undefined8 *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          puVar19 = *(undefined8 **)(lVar11 + -8);
        }
        plVar21 = (long *)*puVar19;
        if (((plVar21 != (long *)0x0) && (*(char *)(*plVar15 + 8) == '\v')) &&
           (cVar4 = FUN_00c6f80c(plVar21), cVar4 != '\0')) {
          lVar11 = plVar15[1];
          while( true ) {
            if (lVar11 == 0) {
              FUN_007a2238(*(undefined8 *)(param_1 + 0x10),plVar15);
              local_8 = 1;
              local_7 = 1;
              uVar10 = FUN_00c70058(param_1,plVar15,**(undefined8 **)(*plVar21 + 0x10),local_18);
              for (lVar17 = plVar15[1]; lVar17 != 0; lVar17 = *(long *)(lVar17 + 8)) {
                uVar9 = FUN_00f0b6b8(lVar17);
                FUN_007a2238(*(undefined8 *)(param_1 + 0x10),uVar9);
                FUN_00c6fc98(param_1 + 0x10,uVar9,uVar10);
              }
              lVar17 = param_1 + 8;
              uVar10 = FUN_00e939c8(*plVar15);
              FUN_00c717ec(lVar17,plVar15,uVar10);
              FUN_00c71c78(lVar17,param_1 + 0x88,plVar15);
              lVar17 = FUN_00c71c78(lVar17,param_1 + 0x88,param_2);
              return lVar17;
            }
            lVar12 = FUN_00f0b6b8(lVar11);
            if ((*(char *)(lVar12 + 0x10) != '8') ||
               ((plVar8 = *(long **)(lVar12 + -0x18), plVar8 != (long *)0x0 && (plVar15 == plVar8)))
               ) break;
            if ((char)plVar8[2] == 'H') {
              plVar8 = (long *)plVar8[-3];
            }
            if ((plVar21 == plVar8) || (cVar4 = FUN_00f0e9bc(), cVar4 != '\0')) break;
            lVar11 = *(long *)(lVar11 + 8);
          }
        }
      }
    }
  }
LAB_00c74e54:
  if ((*(char *)(lVar17 + 0x10) == '9') &&
     (cVar4 = FUN_00c707c0(param_1,lVar17,param_2,local_18), cVar4 != '\0')) {
    lVar11 = FUN_00ecfc3c(lVar17);
    uVar10 = FUN_00e985c8(**(undefined8 **)
                            (lVar17 + (ulong)local_18[0] * 0x18 +
                                      ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18),0,0);
    if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
      lVar12 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar12 = *(long *)(lVar11 + -8);
    }
    FUN_00780f44(lVar12 + (ulong)local_18[0] * 0x18,uVar10);
    FUN_00ecdbfc(lVar11,lVar17);
    FUN_00780f44(param_2 + -0x18,lVar11);
    FUN_00c16ffc(*(undefined8 *)(param_1 + 8),lVar11);
    return param_2;
  }
  if (1 < (*(ushort *)(param_2 + 0x12) >> 7 & 7)) {
    return 0;
  }
  if ((*(ushort *)(param_2 + 0x12) & 1) != 0) {
    return 0;
  }
  if (((*(long *)(lVar17 + 8) == 0) || (*(long *)(*(long *)(lVar17 + 8) + 8) != 0)) ||
     ((*(char *)(lVar17 + 0x10) != '6' &&
      ((((*(char *)(lVar17 + 0x10) != '9' ||
         (lVar11 = *(long *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18),
         *(char *)(lVar11 + 0x10) != '6')) || (lVar11 = *(long *)(lVar11 + 8), lVar11 == 0)) ||
       (*(long *)(lVar11 + 8) != 0)))))) {
    puVar19 = (undefined8 *)(param_2 + 0x18);
    puVar13 = *(undefined8 **)(*(long *)(param_2 + 0x28) + 0x30);
    if (puVar19 != puVar13) {
      iVar20 = 6;
      puVar16 = puVar19;
      do {
        puVar16 = (undefined8 *)*puVar16;
        if (puVar16 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xc75484);
          (*pcVar2)();
        }
        cVar4 = *(char *)(puVar16 + -1);
        if (cVar4 == 'O') {
          lVar11 = puVar16[-6];
          if (((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) ||
             (((*(byte *)(lVar11 + 0x21) >> 5 & 1) == 0 || (3 < *(int *)(lVar11 + 0x24) - 0x22U))))
          goto LAB_00c75510;
          iVar20 = iVar20 + 1;
        }
        else {
          if (cVar4 == 'H') {
            if (*(char *)(puVar16[-3] + 8) == '\x0f') {
              iVar20 = iVar20 + 1;
              goto LAB_00c754e4;
            }
LAB_00c75510:
            puVar13 = puVar16 + -3;
            if ((cVar4 == '7') && (puVar13 != (undefined8 *)0x0)) {
              if ((puVar18 == puVar13) && (cVar4 = FUN_00c6f7a0(puVar18[-3],lVar17), cVar4 != '\0'))
              goto LAB_00c74f9c;
              break;
            }
          }
          else {
            if (cVar4 != '8') goto LAB_00c75510;
            puVar13 = puVar16 + -3;
            if (puVar13 != (undefined8 *)0x0) {
              if ((((*(ushort *)((long)puVar16 + -6) >> 7 & 7) < 2) &&
                  ((*(ushort *)((long)puVar16 + -6) & 1) == 0)) &&
                 (cVar4 = FUN_00c6f7a0(puVar16[-6],*(undefined8 *)(param_2 + -0x18)), cVar4 != '\0')
                 ) {
                do {
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(0x13bbff8,0x10);
                  if (bVar3) {
                    cVar4 = ExclusiveMonitorsStatus();
                    DAT_013bbff8 = DAT_013bbff8 + 1;
                  }
                } while (cVar4 != '\0');
                if (DAT_013bbffc == '\0') {
                  FUN_01002ae4(&PTR_s_instcombine_013bbfe0);
                }
                puVar16 = (undefined8 *)puVar16[1];
                FUN_00c71c78(param_1 + 8,param_1 + 0x88,puVar13);
                puVar13 = *(undefined8 **)(*(long *)(param_2 + 0x28) + 0x30);
                goto LAB_00c754e4;
              }
              break;
            }
            puVar13 = (undefined8 *)0x0;
          }
          cVar4 = FUN_00eceafc(puVar13);
          if (((cVar4 != '\0') || (cVar4 = FUN_00ecea08(puVar13), cVar4 != '\0')) ||
             (cVar4 = FUN_00ecedf0(puVar13), cVar4 != '\0')) break;
          puVar13 = *(undefined8 **)(*(long *)(param_2 + 0x28) + 0x30);
        }
LAB_00c754e4:
        iVar20 = iVar20 + -1;
        if ((iVar20 == 0) || (puVar16 == puVar13)) break;
      } while( true );
    }
    uVar10 = FUN_00ecdb68(param_2);
    lVar17 = **(long **)(param_2 + -0x18);
    if (*(char *)(lVar17 + 8) == '\x10') {
      lVar17 = **(long **)(lVar17 + 0x10);
    }
    cVar4 = FUN_00ec7e44(uVar10,*(uint *)(lVar17 + 8) >> 8);
    if (cVar4 == '\0') {
      lVar17 = *(long *)(param_2 + -0x18);
      cVar4 = *(char *)(lVar17 + 0x10);
      if (cVar4 == '9') {
        cVar4 = *(char *)(*(long *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18)
                         + 0x10);
      }
      if (cVar4 == '\x0f') {
        uVar10 = FUN_00ecdb68(param_2);
        lVar17 = **(long **)(param_2 + -0x18);
        if (*(char *)(lVar17 + 8) == '\x10') {
          lVar17 = **(long **)(lVar17 + 0x10);
        }
        cVar4 = FUN_00ec7e44(uVar10,*(uint *)(lVar17 + 8) >> 8);
        if (cVar4 == '\0') {
          if (*(char *)(puVar18 + 2) == '\t') {
            return 0;
          }
          uVar10 = FUN_00e939c8(*puVar18);
          FUN_00780f44(param_2 + -0x30,uVar10);
          if (*(byte *)(puVar18 + 2) < 0x18) {
            return 0;
          }
          FUN_00c16ffc(*(undefined8 *)(param_1 + 8),puVar18);
          return 0;
        }
      }
    }
    if (*(char *)(puVar18 + 2) != '\t') {
      do {
        while( true ) {
          puVar19 = (undefined8 *)puVar19[1];
          if (puVar19 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xc75500);
            (*pcVar2)();
          }
          cVar4 = *(char *)(puVar19 + -1);
          if (cVar4 == 'O') break;
          if (cVar4 != 'H') {
            if (cVar4 != '\x1a') {
              return 0;
            }
            if (puVar19 == (undefined8 *)&DAT_00000018) {
              return 0;
            }
            if ((*(uint *)((long)puVar19 + -4) & 0xfffffff) == 1) {
              FUN_00c72040(param_1,param_2);
              return 0;
            }
            return 0;
          }
          if (*(char *)(puVar19[-3] + 8) != '\x0f') {
            return 0;
          }
        }
        lVar17 = puVar19[-6];
        if (lVar17 == 0) {
          return 0;
        }
        if (*(char *)(lVar17 + 0x10) != '\0') {
          return 0;
        }
        if ((*(byte *)(lVar17 + 0x21) >> 5 & 1) == 0) {
          return 0;
        }
      } while (*(int *)(lVar17 + 0x24) - 0x22U < 4);
      return 0;
    }
  }
LAB_00c74f9c:
  lVar17 = FUN_00c71c78(param_1 + 8,param_1 + 0x88,param_2);
  return lVar17;
}

