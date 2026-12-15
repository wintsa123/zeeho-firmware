// 功能：功能未能确认；可见对 LZCOUNT、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00c1f504
// address: 0xc1f504
// body: available
// range: 0xc1f504-0xc1fe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00c1f504(long param_1)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  uint uVar19;
  long *plVar20;
  long lVar21;
  undefined1 auVar22 [16];
  long *local_20;
  uint local_18;
  undefined4 local_14;
  long local_10;
  uint local_8;
  
LAB_00c1f53c:
  while( true ) {
    plVar17 = *(long **)(param_1 + 8);
    uVar2 = *(uint *)(plVar17 + 1);
    if (uVar2 == 0) break;
    lVar15 = plVar17[0x102];
    plVar20 = *(long **)(*plVar17 + (ulong)uVar2 * 8 + -8);
    *(uint *)(plVar17 + 1) = uVar2 - 1;
    if ((int)plVar17[0x104] == 0) goto LAB_00c1f5ac;
    uVar2 = (int)plVar17[0x104] - 1;
    uVar9 = (ulong)(((uint)((ulong)plVar20 >> 4) & 0xfffffff ^ (uint)plVar20 >> 9) & uVar2);
    lVar10 = uVar9 * 0x10;
    if (plVar20 == *(long **)(lVar15 + lVar10)) {
LAB_00c1f590:
      *(undefined8 *)(lVar15 + lVar10) = 0xfffffffffffffff0;
      *(int *)(plVar17 + 0x103) = (int)plVar17[0x103] + -1;
      *(int *)((long)plVar17 + 0x81c) = *(int *)((long)plVar17 + 0x81c) + 1;
      goto LAB_00c1f5ac;
    }
    if (*(long **)(lVar15 + lVar10) == (long *)&DAT_fffffffffffffff8) goto LAB_00c1f5ac;
    iVar7 = 1;
    do {
      uVar19 = (int)uVar9 + iVar7;
      iVar7 = iVar7 + 1;
      uVar9 = (ulong)(uVar19 & uVar2);
      lVar10 = uVar9 * 0x10;
      if (plVar20 == *(long **)(lVar15 + lVar10)) goto LAB_00c1f590;
    } while (*(long **)(lVar15 + lVar10) != (long *)&DAT_fffffffffffffff8);
    if (plVar20 != (long *)0x0) goto LAB_00c1f5b0;
  }
  iVar7 = (int)plVar17[0x103];
  if (iVar7 == 0) {
    if (*(int *)((long)plVar17 + 0x81c) != 0) {
      uVar2 = *(uint *)(plVar17 + 0x104);
      uVar9 = (ulong)uVar2;
      if ((uVar2 == 0) || (uVar2 < 0x41)) goto LAB_00c1f9b0;
      operator_delete((void *)plVar17[0x102]);
      *(undefined4 *)(plVar17 + 0x104) = 0;
      plVar17[0x102] = 0;
      *(undefined4 *)(plVar17 + 0x103) = 0;
      *(undefined4 *)((long)plVar17 + 0x81c) = 0;
    }
  }
  else {
    uVar2 = *(uint *)(plVar17 + 0x104);
    uVar9 = (ulong)uVar2;
    if ((uVar2 <= (uint)(iVar7 * 4)) || (uVar2 < 0x41)) {
LAB_00c1f9b0:
      puVar11 = (undefined8 *)plVar17[0x102];
      puVar16 = puVar11 + uVar9 * 2;
      for (; puVar11 != puVar16; puVar11 = puVar11 + 2) {
        *puVar11 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(plVar17 + 0x103) = 0;
      *(undefined4 *)((long)plVar17 + 0x81c) = 0;
      return *(undefined1 *)(param_1 + 0x88);
    }
    if ((iVar7 + -1 == 0) ||
       (uVar19 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar7 + -1) & 0x1f), (int)uVar19 < 0x41)) {
      uVar19 = 0x40;
    }
    else if (uVar2 == uVar19) {
      puVar16 = (undefined8 *)plVar17[0x102];
      *(undefined4 *)(plVar17 + 0x103) = 0;
      puVar11 = puVar16 + uVar9 * 2;
      *(undefined4 *)((long)plVar17 + 0x81c) = 0;
      for (; puVar16 != puVar11; puVar16 = puVar16 + 2) {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00c1f6a4;
    }
    operator_delete((void *)plVar17[0x102]);
    uVar2 = (uVar19 << 2) / 3 + 1;
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    lVar15 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
    *(int *)(plVar17 + 0x104) = (int)lVar15;
    puVar16 = operator_new(lVar15 * 0x10);
    *(undefined4 *)(plVar17 + 0x103) = 0;
    plVar17[0x102] = (long)puVar16;
    *(undefined4 *)((long)plVar17 + 0x81c) = 0;
    puVar11 = puVar16 + (ulong)*(uint *)(plVar17 + 0x104) * 2;
    for (; puVar16 != puVar11; puVar16 = puVar16 + 2) {
      if (puVar16 != (undefined8 *)0x0) {
        *puVar16 = 0xfffffffffffffff8;
      }
    }
  }
LAB_00c1f6a4:
  return *(undefined1 *)(param_1 + 0x88);
LAB_00c1f5ac:
  if (plVar20 == (long *)0x0) goto LAB_00c1f53c;
LAB_00c1f5b0:
  cVar6 = FUN_00cd1074(plVar20,*(undefined8 *)(param_1 + 0x30));
  if (cVar6 != '\0') {
    FUN_00c17188(param_1 + 8,param_1 + 0x88,plVar20);
    do {
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13bbf38,0x10);
      if (bVar4) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bbf38 = DAT_013bbf38 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bbf3c == '\0') {
      FUN_01002ae4();
    }
    goto LAB_00c1fb50;
  }
  if ((plVar20[1] != 0) &&
     ((((*(uint *)((long)plVar20 + 0x14) & 0xfffffff) == 0 ||
       (lVar15 = FUN_00c11a44(plVar20), *(byte *)(lVar15 + 0x10) < 0x11)) &&
      (lVar15 = FUN_00d84104(plVar20,*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x30)
                            ), lVar15 != 0)))) {
    FUN_00c17650(param_1 + 8,plVar20,lVar15);
    do {
      cVar6 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x13bbef8,0x10);
      if (bVar4) {
        cVar6 = ExclusiveMonitorsStatus();
        DAT_013bbef8 = DAT_013bbef8 + 1;
      }
    } while (cVar6 != '\0');
    if (DAT_013bbefc == '\0') {
      FUN_01002ae4();
    }
    cVar6 = FUN_00cd1074(plVar20,*(undefined8 *)(param_1 + 0x30));
    if (cVar6 != '\0') {
      FUN_00c17188(param_1 + 8,param_1 + 0x88,plVar20);
    }
    goto LAB_00c1fb50;
  }
  lVar15 = *plVar20;
  if ((*(char *)(param_1 + 0x19) != '\0') && (plVar20[1] != 0)) {
    cVar6 = *(char *)(lVar15 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar15 + 0x10) + 8);
    }
    if (cVar6 == '\v') {
      FUN_00e50a14(&local_20,plVar20,*(undefined8 *)(param_1 + 0x40),0,
                   *(undefined8 *)(param_1 + 0x28),plVar20,*(undefined8 *)(param_1 + 0x38),0,1);
      uVar2 = local_18;
      if (local_18 < 0x41) {
        iVar7 = __popcountdi2(local_20);
      }
      else {
        iVar7 = FUN_00fda1f4(&local_20);
      }
      if (local_8 < 0x41) {
        iVar8 = __popcountdi2(local_10);
      }
      else {
        iVar8 = FUN_00fda1f4(&local_10);
      }
      if (uVar2 == iVar8 + iVar7) {
        uVar18 = FUN_00e9919c(lVar15,&local_10);
        FUN_00c17650(param_1 + 8,plVar20,uVar18);
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bbef8,0x10);
          if (bVar4) {
            cVar6 = ExclusiveMonitorsStatus();
            DAT_013bbef8 = DAT_013bbef8 + 1;
          }
        } while (cVar6 != '\0');
        if (DAT_013bbefc == '\0') {
          FUN_01002ae4();
        }
        cVar6 = FUN_00cd1074(plVar20,*(undefined8 *)(param_1 + 0x30));
        if (cVar6 != '\0') {
          FUN_00c17188(param_1 + 8,param_1 + 0x88,plVar20);
        }
        *(undefined1 *)(param_1 + 0x88) = 1;
        FUN_007a2304(&local_20);
        goto LAB_00c1f53c;
      }
      FUN_007a2304(&local_20);
    }
  }
  if (((DAT_013f34a0 != '\0') && (lVar15 = plVar20[1], lVar15 != 0)) && (*(long *)(lVar15 + 8) == 0)
     ) {
    lVar21 = plVar20[5];
    lVar10 = FUN_00f0b6b8(lVar15);
    if (*(char *)(lVar10 + 0x10) == 'N') {
      lVar15 = FUN_00c12204(lVar10,lVar15);
    }
    else {
      lVar15 = *(long *)(lVar10 + 0x28);
    }
    if (((lVar15 != lVar21) && (lVar10 = FUN_00e7d0bc(lVar21), lVar10 != 0)) &&
       (iVar7 = FUN_00ecef9c(), iVar7 != 0)) {
      iVar8 = 0;
      do {
        lVar21 = FUN_00ecf01c(lVar10,iVar8);
        if (lVar15 == lVar21) {
          lVar10 = FUN_00e7d608();
          if (lVar10 == 0) break;
          lVar10 = plVar20[5];
          if (*(byte *)(plVar20 + 2) == 0x4e) break;
          uVar2 = *(byte *)(plVar20 + 2) - 0x18;
          if (uVar2 < 0x34) {
            if ((0x31 < uVar2) || (uVar2 == 10)) break;
          }
          else if (uVar2 == 0x41) break;
          cVar6 = FUN_00eceafc(plVar20);
          if ((cVar6 == '\0') && (cVar6 = FUN_00ecedf0(plVar20), cVar6 == '\0')) {
            bVar3 = *(byte *)(plVar20 + 2);
            if (((9 < bVar3 - 0x19) &&
                ((bVar3 != 0x36 && (lVar21 = FUN_00e7d0bc(lVar15), *(char *)(lVar21 + 0x10) != '\"')
                 ))) && ((bVar3 != 0x4f ||
                         ((cVar6 = FUN_00e784cc(plVar20 + 7,0xffffffff,8), cVar6 == '\0' &&
                          (cVar6 = FUN_00ed17cc(plVar20,8), cVar6 == '\0')))))) {
              cVar6 = FUN_00ecea08(plVar20);
              if (cVar6 == '\0') goto LAB_00c1f8c8;
              lVar21 = plVar20[5];
              plVar17 = plVar20 + 3;
              goto joined_r0x00c1f8a4;
            }
          }
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar7);
    }
  }
LAB_00c1fa04:
  FUN_007a2238(*(undefined8 *)(param_1 + 0x10),plVar20);
  uVar18 = *(undefined8 *)(param_1 + 0x10);
  local_20 = (long *)plVar20[6];
  if (local_20 != (long *)0x0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  FUN_008c080c(uVar18,&local_20);
  if (local_20 != (long *)0x0) {
    FUN_00ef1b74(&local_20);
  }
  plVar17 = (long *)FUN_00c1f368(param_1,plVar20);
  if (plVar17 == (long *)0x0) goto LAB_00c1f53c;
  FUN_007a21bc(&PTR_s_instcombine_013bbf80);
  if (plVar17 == plVar20) {
    cVar6 = FUN_00cd1074(plVar20,*(undefined8 *)(param_1 + 0x30));
    if (cVar6 == '\0') {
      FUN_00c18d2c(*(undefined8 *)(param_1 + 8),plVar20);
      FUN_00c16ffc(*(undefined8 *)(param_1 + 8),plVar20);
    }
    else {
      FUN_00c17188(param_1 + 8,param_1 + 0x88,plVar20);
    }
  }
  else {
    if ((long *)plVar20[6] != (long *)0x0) {
      local_20 = (long *)plVar20[6];
      FUN_00620e6c(&local_20);
      FUN_008c080c(plVar17 + 6,&local_20);
      if (local_20 != (long *)0x0) {
        FUN_00ef1b74(&local_20);
      }
    }
    FUN_00f11284(plVar20,plVar17);
    FUN_00f11628(plVar17,plVar20);
    lVar15 = plVar17[1];
    uVar18 = *(undefined8 *)(param_1 + 8);
    if (lVar15 != 0) {
      do {
        uVar12 = FUN_00f0b6b8(lVar15);
        FUN_00c16ffc(uVar18,uVar12);
        lVar15 = *(long *)(lVar15 + 8);
      } while (lVar15 != 0);
      uVar18 = *(undefined8 *)(param_1 + 8);
    }
    plVar13 = plVar20 + 3;
    FUN_00c16ffc(uVar18,plVar17);
    lVar15 = plVar20[5];
    if ((char)plVar17[2] != 'N') {
      if (plVar13 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xc1fb64);
        (*pcVar5)();
      }
      if ((char)plVar20[2] == 'N') {
        plVar13 = (long *)FUN_00e7d2d4(lVar15);
      }
    }
    plVar1 = plVar17 + 3;
    FUN_00e7cee0(lVar15 + 0x28,plVar17);
    lVar15 = *plVar13;
    *plVar1 = lVar15;
    plVar17[4] = (long)plVar13;
    *(long **)(lVar15 + 8) = plVar1;
    *plVar13 = (long)plVar1;
    FUN_00c17188(param_1 + 8,param_1 + 0x88,plVar20);
  }
LAB_00c1fb50:
  *(undefined1 *)(param_1 + 0x88) = 1;
  goto LAB_00c1f53c;
joined_r0x00c1f8a4:
  if (plVar17 == (long *)(lVar21 + 0x28)) goto LAB_00c1f8c8;
  if (plVar17 == (long *)0x0) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar13 = plVar17 + -3;
  }
  cVar6 = FUN_00eceafc(plVar13);
  if (cVar6 != '\0') goto LAB_00c1fa04;
  plVar17 = (long *)plVar17[1];
  goto joined_r0x00c1f8a4;
LAB_00c1f8c8:
  lVar15 = FUN_00e7d2d4(lVar15);
  if (lVar15 == 0) {
    lVar21 = -0x18;
    lVar15 = 0;
    lVar14 = 0;
  }
  else {
    lVar14 = lVar15 + -0x18;
    lVar21 = lVar14;
  }
  FUN_00ecdcbc(plVar20,lVar14);
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x13bbed8,0x10);
    if (bVar4) {
      cVar6 = ExclusiveMonitorsStatus();
      DAT_013bbed8 = DAT_013bbed8 + 1;
    }
  } while (cVar6 != '\0');
  if (DAT_013bbedc == '\0') {
    FUN_01002ae4(&PTR_s_instcombine_013bbec0);
  }
  local_20 = &local_10;
  local_18 = 0;
  local_14 = 1;
  FUN_00cd1740(&local_20,plVar20);
  plVar17 = local_20 + local_18;
  if (local_20 != plVar17) {
    plVar13 = local_20;
    if (lVar15 == 0) {
      lVar21 = 0;
    }
    do {
      if (lVar10 == *(long *)(*plVar13 + 0x28)) {
        FUN_00ecdcbc(*plVar13,lVar21);
      }
      plVar13 = plVar13 + 1;
    } while (plVar17 != plVar13);
  }
  if (local_20 != &local_10) {
    free(local_20);
  }
  *(undefined1 *)(param_1 + 0x88) = 1;
  auVar22 = FUN_009b6bf4(plVar20);
  plVar17 = auVar22._0_8_;
  if (plVar17 != auVar22._8_8_) {
    do {
      if (0x17 < *(byte *)(*plVar17 + 0x10)) {
        FUN_00c16ffc(*(undefined8 *)(param_1 + 8));
      }
      plVar17 = plVar17 + 3;
    } while (auVar22._8_8_ != plVar17);
  }
  goto LAB_00c1fa04;
}

