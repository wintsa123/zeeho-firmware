// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800847e1a8
// address: 0xffffff800847e1a8
// body: available
// range: 0xffffff800847e1a8-0xffffff800847e2c3 inclusive
// range: 0xffffff800847e2c8-0xffffff800847e343 inclusive
// range: 0xffffff800847e348-0xffffff800847e3a3 inclusive
// range: 0xffffff800847e3a8-0xffffff800847e4b3 inclusive
// range: 0xffffff800847e4b8-0xffffff800847e523 inclusive
// range: 0xffffff800847e528-0xffffff800847e59b inclusive
// range: 0xffffff800847e5a0-0xffffff800847e67b inclusive
// range: 0xffffff800847e680-0xffffff800847e6eb inclusive
// range: 0xffffff800847e6f0-0xffffff800847e81b inclusive
// range: 0xffffff800847e820-0xffffff800847e85f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800847e1a8(ulong *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  int iVar13;
  ulong *local_68;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  if ((_DAT_ffffff8008ad4fa0 == 0) && (uVar7 = FUN_ffffff800847e118(), (int)uVar7 < 0)) {
    return uVar7;
  }
  if ((param_1 == (ulong *)0x0) || (piVar11 = (int *)param_1[1], piVar11 == (int *)0x0)) {
    return 0xffffffea;
  }
  if (*piVar11 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  else {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
    } while (piVar11[iVar5] != 0);
    *(int *)(param_1 + 0x5c) = iVar5;
    if (0x20 < iVar5) {
      FUN_ffffff8008371618(param_1 + 3,s_exceed_the_maximum_number_of_sup_ffffff80087dc330);
      return 0xffffffea;
    }
  }
  param_1[0x55] = (ulong)FUN_ffffff800847e860;
  param_1[0x53] = _DAT_ffffff8008ad4fa0;
  if ((*param_1 == 0) || (0xfffffffffffff000 < *param_1)) {
    Hint_Prefetch(0xffffff8008a665e0,2,0,1);
    do {
      iVar5 = DAT_ffffff8008a665e0 + 1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008a665e0,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_ffffff8008a665e0 = iVar5;
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    FUN_ffffff80083701e0(param_1 + 3,s_extcon_lu_ffffff80087dc388,(long)iVar5);
    uVar7 = *(ulong *)(param_1[3] + 0x50);
    if (uVar7 == 0) {
      uVar7 = *(ulong *)(param_1[3] + 0x10);
      *param_1 = uVar7;
    }
    else {
      *param_1 = uVar7;
    }
  }
  else {
    FUN_ffffff80083701e0();
    uVar7 = *param_1;
  }
  local_68 = param_1 + 3;
  if ((uVar7 == 0) || (0xfffffffffffff000 < uVar7)) {
    FUN_ffffff8008371618(local_68,s_extcon_device_name_is_null_ffffff80087dc398);
    return 0xffffffea;
  }
  if ((int)param_1[0x5c] == 0) {
LAB_ffffff800847e260:
    uVar6 = FUN_ffffff8008372390(local_68);
joined_r0xffffff800847e73c:
    if (uVar6 == 0) {
      if (_DAT_ffffff8008ad4f98 != 0) {
        FUN_ffffff8008376f68(_DAT_ffffff8008ad4f98,local_68,0);
      }
      *(undefined2 *)((long)param_1 + 0x2e4) = 0;
      *(undefined2 *)((long)param_1 + 0x2e6) = 0;
      uVar7 = FUN_ffffff80083798c8(local_68,(long)(int)param_1[0x5c] << 3,0x24080c0);
      param_1[0x59] = uVar7;
      if (uVar7 != 0) {
        if (0 < (int)param_1[0x5c]) {
          iVar5 = 0;
          while( true ) {
            *(undefined8 *)(uVar7 + (long)iVar5 * 8) = 0;
            iVar5 = iVar5 + 1;
            if ((int)param_1[0x5c] <= iVar5) break;
            uVar7 = param_1[0x59];
          }
        }
        param_1[0x17] = (ulong)param_1;
        *(undefined4 *)(param_1 + 0x5d) = 0;
        FUN_ffffff8008681820(&DAT_ffffff8008a66598);
        uVar7 = (ulong)DAT_ffffff8008a665c0;
        plVar1 = (long *)((long)DAT_ffffff8008a665c0 + 8);
        DAT_ffffff8008a665c0 = param_1 + 0x5a;
        *plVar1 = (long)(param_1 + 0x5a);
        param_1[0x5a] = uVar7;
        param_1[0x5b] = (ulong)&DAT_ffffff8008a665c0;
        FUN_ffffff8008681908(&DAT_ffffff8008a66598);
        return 0;
      }
      uVar7 = 0xfffffff4;
    }
    else {
      uVar7 = (ulong)uVar6;
      FUN_ffffff80083704c8(local_68);
    }
    if ((int)param_1[0x5c] == 0) {
      return uVar7;
    }
    FUN_ffffff8008151e68(param_1[0x5f]);
LAB_ffffff800847e75c:
    if ((int)param_1[0x5c] == 0) {
      return uVar7;
    }
    if ((int *)param_1[2] == (int *)0x0) {
      if ((int)param_1[0x5c] < 1) goto LAB_ffffff800847e48c;
    }
    else {
      iVar5 = 0;
      lVar10 = 0;
      iVar13 = *(int *)param_1[2];
      while (iVar13 != 0) {
        iVar5 = iVar5 + 1;
        FUN_ffffff8008151e68(*(undefined8 *)(param_1[0x6b] + lVar10 * 0x20));
        lVar10 = (long)iVar5;
        iVar13 = *(int *)(param_1[2] + lVar10 * 4);
      }
      FUN_ffffff8008151e68(param_1[0x6b]);
      FUN_ffffff8008151e68(param_1[0x6a]);
      iVar5 = (int)param_1[0x5c];
LAB_ffffff800847e648:
      if (iVar5 < 1) goto LAB_ffffff800847e484;
    }
    iVar13 = 0;
    do {
      lVar10 = (long)iVar13;
      iVar13 = iVar13 + 1;
      FUN_ffffff8008151e68(*(undefined8 *)(param_1[100] + lVar10 * 0xd0 + 0x10));
      iVar5 = (int)param_1[0x5c];
    } while (iVar13 < iVar5);
  }
  else {
    uVar7 = FUN_ffffff8008150d68((long)(int)param_1[0x5c] * 0xd0,0x24080c0);
    param_1[100] = uVar7;
    if (uVar7 == 0) {
      return 0xfffffff4;
    }
    iVar5 = (int)param_1[0x5c];
    if (iVar5 < 1) {
LAB_ffffff800847e508:
      if (iVar5 == 0) goto LAB_ffffff800847e260;
      piVar11 = (int *)param_1[2];
      if (piVar11 == (int *)0x0) {
LAB_ffffff800847e69c:
        uVar7 = FUN_ffffff8008150d68
                          (-(ulong)(iVar5 + 2U >> 0x1f) & 0xfffffff800000000 |
                           (ulong)(iVar5 + 2U) << 3,0x24080c0);
        param_1[0x5f] = uVar7;
        if (uVar7 != 0) {
          uVar12 = param_1[0xd];
          if (uVar12 == 0) {
            uVar12 = param_1[5];
          }
          param_1[0x5e] = uVar12;
          param_1[0x62] = (ulong)FUN_ffffff800847ce40;
          iVar5 = 0;
          if (0 < (int)param_1[0x5c]) {
            while( true ) {
              *(ulong *)(uVar7 + (long)iVar5 * 8) = param_1[100] + (long)iVar5 * 0xd0 + 0x10;
              iVar5 = iVar5 + 1;
              if ((int)param_1[0x5c] <= iVar5) break;
              uVar7 = param_1[0x5f];
            }
          }
          if (param_1[2] != 0) {
            *(ulong **)(param_1[0x5f] + (long)iVar5 * 8) = param_1 + 0x65;
          }
          param_1[0xe] = (ulong)(param_1 + 0x5e);
          uVar6 = FUN_ffffff8008372390(local_68);
          goto joined_r0xffffff800847e73c;
        }
        uVar7 = 0xfffffff4;
        goto LAB_ffffff800847e75c;
      }
      if (*piVar11 == 0) {
        lVar10 = 0;
        uVar7 = 8;
      }
      else {
        iVar5 = 0;
        do {
          iVar13 = iVar5;
          iVar5 = iVar13 + 1;
          lVar10 = (long)iVar5;
        } while (piVar11[lVar10] != 0);
        uVar6 = iVar13 + 2;
        uVar7 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
      }
      uVar7 = FUN_ffffff8008150d68(uVar7,0x24080c0);
      param_1[0x6a] = uVar7;
      if (uVar7 != 0) {
        uVar7 = FUN_ffffff8008150d68(lVar10 << 5,0x24080c0);
        param_1[0x6b] = uVar7;
        if (uVar7 != 0) {
          if (*(int *)param_1[2] != 0) {
            lVar10 = 0;
            iVar5 = 0;
LAB_ffffff800847e5e0:
            FUN_ffffff800827cc18(auStack_50,&LAB_ffffff80087e1b68);
            lVar8 = FUN_ffffff8008270990(auStack_50);
            lVar8 = FUN_ffffff8008150d68(lVar8 + 1,0x24080c0);
            if (lVar8 != 0) goto LAB_ffffff800847e5a0;
            uVar6 = iVar5 - 1;
            if (-1 < (int)uVar6) {
              do {
                uVar7 = (ulong)uVar6;
                uVar4 = uVar6 >> 0x1f;
                uVar6 = uVar6 - 1;
                FUN_ffffff8008151e68
                          (*(undefined8 *)
                            (param_1[0x6b] + (-(ulong)uVar4 & 0xffffffe000000000 | uVar7 << 5)));
              } while (uVar6 != 0xffffffff);
            }
            FUN_ffffff8008151e68(param_1[0x6b]);
            goto LAB_ffffff800847e638;
          }
LAB_ffffff800847e680:
          iVar5 = (int)param_1[0x5c];
          param_1[0x65] = (ulong)s_mutually_exclusive_ffffff80087dc370;
          param_1[0x68] = param_1[0x6a];
          if (iVar5 == 0) goto LAB_ffffff800847e260;
          goto LAB_ffffff800847e69c;
        }
LAB_ffffff800847e638:
        FUN_ffffff8008151e68(param_1[0x6a]);
      }
      iVar5 = (int)param_1[0x5c];
      uVar7 = 0xfffffff4;
      goto LAB_ffffff800847e648;
    }
    iVar13 = 0;
    while( true ) {
      FUN_ffffff800827cb48(auStack_50,10,s_cable__d_ffffff80087dc360,iVar13);
      lVar10 = uVar7 + (long)iVar13 * 0xd0;
      lVar8 = FUN_ffffff8008270990(auStack_50);
      lVar8 = FUN_ffffff8008150d68(lVar8 + 1,0x24080c0);
      if (lVar8 == 0) break;
      FUN_ffffff8008278568(lVar8,auStack_50);
      *(ulong **)(uVar7 + (long)iVar13 * 0xd0) = param_1;
      *(undefined1 **)(lVar10 + 0x38) = &LAB_ffffff80087a1218;
      *(int *)(lVar10 + 8) = iVar13;
      *(undefined2 *)(lVar10 + 0x40) = 0x124;
      iVar13 = iVar13 + 1;
      *(undefined2 *)(lVar10 + 0x60) = 0x124;
      *(long *)(lVar10 + 0x10) = lVar8;
      *(long *)(lVar10 + 0x28) = lVar10 + 0x78;
      *(char **)(lVar10 + 0x58) = s_input_bias_pull_to_pin_specific_s_ffffff80087a8528 + 0x20;
      *(code **)(lVar10 + 0x68) = FUN_ffffff800847d1c0;
      *(long *)(lVar10 + 0x78) = lVar10 + 0x38;
      *(long *)(lVar10 + 0x80) = lVar10 + 0x58;
      *(undefined8 *)(lVar10 + 0x88) = 0;
      *(code **)(lVar10 + 0x48) = FUN_ffffff800847d218;
      iVar5 = (int)param_1[0x5c];
      if (iVar5 <= iVar13) goto LAB_ffffff800847e508;
      uVar7 = param_1[100];
    }
    iVar13 = iVar13 + -1;
    if (-1 < iVar13) {
      do {
        lVar10 = (long)iVar13;
        iVar13 = iVar13 + -1;
        FUN_ffffff8008151e68(*(undefined8 *)(param_1[100] + lVar10 * 0xd0 + 0x10));
      } while (iVar13 != -1);
    }
    iVar5 = (int)param_1[0x5c];
    uVar7 = 0xfffffff4;
  }
LAB_ffffff800847e484:
  if (iVar5 == 0) {
    return uVar7;
  }
LAB_ffffff800847e48c:
  FUN_ffffff8008151e68(param_1[100]);
  return uVar7;
LAB_ffffff800847e5a0:
  FUN_ffffff8008278568(lVar8,auStack_50);
  iVar5 = iVar5 + 1;
  lVar9 = lVar10 * 0x20;
  *(long *)(param_1[0x6b] + lVar9) = lVar8;
  *(undefined2 *)(param_1[0x6b] + lVar9 + 8) = 0;
  *(ulong *)(param_1[0x6a] + lVar10 * 8) = param_1[0x6b] + lVar9;
  lVar10 = (long)iVar5;
  if (*(int *)(param_1[2] + lVar10 * 4) == 0) goto LAB_ffffff800847e680;
  goto LAB_ffffff800847e5e0;
}

