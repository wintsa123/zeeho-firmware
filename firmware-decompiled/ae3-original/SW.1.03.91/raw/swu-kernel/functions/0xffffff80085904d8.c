// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085904d8
// address: 0xffffff80085904d8
// body: available
// range: 0xffffff80085904d8-0xffffff800859099b inclusive
// range: 0xffffff80085909a0-0xffffff8008590a93 inclusive
// range: 0xffffff8008590a98-0xffffff8008590aab inclusive
// range: 0xffffff8008590ab0-0xffffff8008590b23 inclusive
// range: 0xffffff8008590b28-0xffffff8008590b53 inclusive
// range: 0xffffff8008590b58-0xffffff8008590b5b inclusive
// range: 0xffffff8008590b60-0xffffff8008590b7b inclusive
// range: 0xffffff8008590b80-0xffffff8008590bb3 inclusive
// range: 0xffffff8008590bb8-0xffffff8008590bf3 inclusive
// range: 0xffffff8008590bf8-0xffffff8008590c4b inclusive
// range: 0xffffff8008590c50-0xffffff8008590cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085904d8
                (long *param_1,uint param_2,undefined4 *param_3,undefined2 param_4,ulong param_5)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  ulong local_68;
  int local_60;
  int local_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30 [6];
  
  FUN_ffffff8008014090();
  iVar9 = FUN_ffffff8008590150(param_1,param_2,param_3,local_30,param_4);
  uVar7 = DAT_ffffff80089b6a80;
  if (iVar9 < 1) {
    uVar25 = (ulong)iVar9;
    if (iVar9 == 0) {
      uVar25 = 0;
    }
    return uVar25;
  }
  uVar4 = *(ushort *)((long *)*param_1 + 0x15);
  uVar24 = (uint)uVar4;
  lVar14 = *(long *)*param_1;
  if (uVar4 == 2) {
    local_50 = CONCAT44(local_50._4_4_,param_3[10]);
    local_40 = CONCAT44(local_40._4_4_,param_3[0xb]);
  }
  else if (uVar4 == 10) {
    local_50 = *(undefined8 *)(param_3 + 0xe);
    uStack_48 = *(undefined8 *)(param_3 + 0x10);
    local_40 = *(undefined8 *)(param_3 + 10);
    uStack_38 = *(undefined8 *)(param_3 + 0xc);
  }
  else if (0x2a < uVar24) goto LAB_ffffff8008590ab8;
  FUN_ffffff8008086b80();
  if (*(long *)(&DAT_ffffff80089c35a8 + (long)(int)uVar24 * 8) == 0) {
    FUN_ffffff8008086d88();
LAB_ffffff8008590ab8:
    uVar20 = 0xffffffffffffffea;
    iVar10 = 0;
    uVar25 = 0xffffffffffffffea;
    local_68 = 0;
    goto LAB_ffffff8008590ac8;
  }
  iVar10 = (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (long)(int)uVar24 * 8) + 0x30))(param_3);
  FUN_ffffff8008086d88();
  if (iVar10 < 0) {
    uVar25 = (ulong)iVar10;
    iVar10 = 0;
    local_68 = 0;
    uVar20 = uVar25;
    goto LAB_ffffff8008590ac8;
  }
  piVar2 = (int *)(param_5 + 0x80);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = *piVar2 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  local_68 = 0;
  uVar25 = 0;
  local_60 = 0;
  local_5c = 0;
  iVar13 = 0;
  uVar20 = 0;
  iVar26 = 0;
  while (uVar27 = uVar25 & 0xffffffff, uVar24 < 0x2b) {
    FUN_ffffff8008086b80(local_60,iVar13);
    if (*(long *)(&DAT_ffffff80089c35a8 + (long)(int)uVar24 * 8) == 0) {
      FUN_ffffff8008086d88();
      break;
    }
    if (uVar24 == 2) {
      lVar16 = lVar14 + 0x1380;
    }
    else {
      if (uVar24 != 10) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008590b5c);
        (*pcVar8)();
      }
      lVar16 = lVar14 + 0x1480;
    }
    uVar15 = FUN_ffffff80084ec250(lVar16,0,0,0,0);
    if (uVar15 == 0) {
      FUN_ffffff8008086d88();
      iVar13 = -0x69;
LAB_ffffff8008590c40:
      uVar25 = (ulong)iVar13;
      goto LAB_ffffff8008590ba8;
    }
    FUN_ffffff8008270600(uVar15 + 0xa0,0,0x160);
    *(undefined **)(uVar15 + 0x188) = &DAT_ffffff8008708388;
    FUN_ffffff8008086d88();
    iVar13 = (int)uVar15;
    if (0xfffffffffffff000 < uVar15) goto LAB_ffffff8008590c40;
    lVar16 = local_30[uVar25];
    if (*(short *)(lVar16 + 0x80) == 0) {
      if (uVar24 == 2) {
        if (*(short *)(lVar16 + 0xd2) == 2) goto LAB_ffffff8008590b8c;
LAB_ffffff80085906a8:
        lVar16 = *(long *)(lVar16 + 0x2b0);
      }
      else {
        if ((uVar24 != 10) || (*(short *)(lVar16 + 0xd2) != 10)) goto LAB_ffffff80085906a8;
LAB_ffffff8008590b8c:
        lVar16 = *(long *)(lVar16 + 0x2a8);
      }
      if (lVar16 == 0) {
        uVar25 = 0xffffffffffffff9f;
        FUN_ffffff80084ec600(param_5);
        uVar20 = 0xffffffffffffff9f;
        goto LAB_ffffff8008590af8;
      }
      if (uVar20 != 0) goto LAB_ffffff80085906b4;
LAB_ffffff8008590b30:
      local_68 = uVar15;
    }
    else {
      lVar16 = *(long *)(lVar16 + 0x2a8);
      if (uVar20 == 0) goto LAB_ffffff8008590b30;
LAB_ffffff80085906b4:
      piVar2 = (int *)(uVar15 + 0x80);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      *(ulong *)(uVar20 + 0x10) = uVar15;
      *(ushort *)(uVar15 + 0x60) = *(ushort *)(uVar15 + 0x60) | 8;
    }
    uVar21 = *(ulong *)(uVar15 + 0x28);
    *(ulong *)(uVar15 + 0x180) = param_5;
    if (uVar21 == 0) goto LAB_ffffff8008590bf0;
    puVar17 = (undefined8 *)(uVar21 & 0xfffffffffffffffc);
    if ((uVar21 & 1) != 0) {
      puVar17 = (undefined8 *)(**(code **)(*(long *)(uVar15 + 0x20) + 0x28))(uVar15);
    }
    if (puVar17 != (undefined8 *)0x0) {
      puVar22 = (undefined8 *)(*(ulong *)(param_5 + 0x28) & 0xfffffffffffffffc);
      uVar18 = puVar22[1];
      *puVar17 = *puVar22;
      puVar17[1] = uVar18;
      uVar18 = puVar22[3];
      puVar17[2] = puVar22[2];
      puVar17[3] = uVar18;
      uVar18 = puVar22[5];
      puVar17[4] = puVar22[4];
      puVar17[5] = uVar18;
      uVar18 = puVar22[7];
      puVar17[6] = puVar22[6];
      puVar17[7] = uVar18;
    }
    puVar17 = (undefined8 *)local_30[uVar25];
    if (*(char *)((long)puVar17 + 0xcc) != '\0') {
      uVar4 = *(ushort *)((long)puVar17 + 0xd2);
      uVar24 = (uint)uVar4;
      uVar11 = *param_3;
      uVar18 = *puVar17;
      if ((*(byte *)(puVar17[0x54] + 0x11) >> 2 & 1) == 0) {
        puVar23 = (undefined8 *)((long)puVar17 + 0xd4);
        puVar22 = puVar17 + 8;
      }
      else {
        puVar22 = &local_40;
        puVar23 = (undefined8 *)puVar17[0x2d];
      }
      if ((*(byte *)(puVar17[0x54] + 0x11) >> 3 & 1) != 0) {
        puVar22 = (undefined8 *)puVar17[0x2d];
        puVar23 = &local_50;
      }
      if (uVar24 < 0x2b) {
        FUN_ffffff8008086b80();
        if (*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) != 0) {
          param_5 = (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) + 0x18))
                              (uVar18,iVar10,uVar11,puVar23,puVar22);
          FUN_ffffff8008086d88();
          if (param_5 < 0xfffffffffffff001) {
            if (puVar23 != &local_50) {
              local_50 = *puVar23;
              uStack_48 = puVar23[1];
            }
            if (puVar22 != &local_40) {
              local_40 = *puVar22;
              uStack_38 = puVar22[1];
            }
            goto LAB_ffffff8008590810;
          }
          uVar25 = (ulong)(int)param_5;
          uVar20 = uVar25;
          goto LAB_ffffff8008590af8;
        }
        FUN_ffffff8008086d88(uVar18,0,uVar11);
      }
      uVar25 = 0xffffffffffffff9f;
      uVar20 = 0xffffffffffffff9f;
      goto LAB_ffffff8008590af8;
    }
    piVar2 = (int *)(param_5 + 0x80);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
LAB_ffffff8008590810:
    lVar19 = local_30[uVar25];
    uVar25 = uVar25 + 1;
    *(long *)(uVar15 + 0x48) = lVar19;
    uVar11 = *(undefined4 *)(lVar19 + 0xa0);
    *(ushort *)(uVar15 + 0x60) = *(ushort *)(uVar15 + 0x60) | 1;
    *(undefined4 *)(uVar15 + 0x1a8) = uVar11;
    *(undefined8 *)(uVar15 + 0x88) = uVar7;
    *(undefined2 *)(uVar15 + 0x66) = 0xffff;
    *(code **)(uVar15 + 0x50) = FUN_ffffff800858cf88;
    uVar18 = *(undefined8 *)(*(long *)(lVar16 + 0x20) + 0x868);
    *(ulong *)(uVar15 + 0x98) = uVar20;
    *(undefined8 *)(uVar15 + 0x58) = uVar18;
    local_5c = local_5c + *(int *)(lVar19 + 0xe8);
    local_60 = local_60 + *(int *)(lVar19 + 0xe4);
    iVar13 = iVar26 + *(int *)(lVar19 + 0xe4);
    iVar3 = iVar13;
    if ((*(byte *)(*(long *)(lVar19 + 0x2a0) + 0x11) & 1) == 0) {
      iVar3 = iVar26;
    }
    uVar20 = uVar15;
    iVar26 = iVar3;
    if (iVar9 <= (int)uVar25) goto code_r0xffffff8008590898;
  }
  uVar25 = 0xffffffffffffffea;
LAB_ffffff8008590ba8:
  FUN_ffffff80084ec600(param_5);
  uVar20 = uVar25;
LAB_ffffff8008590af8:
  while( true ) {
    iVar10 = (int)uVar27;
    if (iVar9 <= iVar10) break;
LAB_ffffff8008590ac8:
    piVar2 = (int *)(local_30[iVar10] + 0x38);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar13 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = iVar13 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar13 + -1 == 0) {
      FUN_ffffff80085949e8();
    }
    uVar27 = (ulong)(iVar10 + 1);
  }
LAB_ffffff8008590a10:
  if ((local_68 != 0) && (*(short *)(local_68 + 0x66) < 1)) {
    if (*(int *)(local_68 + 0x80) == 0) {
      local_68 = FUN_ffffff80084ec8e8(local_68);
      if (local_68 == 0) goto LAB_ffffff8008590a24;
    }
    FUN_ffffff80084ec300(local_68);
  }
LAB_ffffff8008590a24:
  if (uVar20 < 0xfffffffffffff001) {
    *(uint *)(uVar25 + 0x1a0) = param_2;
    *(int *)(uVar25 + 0x1a4) = iVar9;
    FUN_ffffff8008270300
              (uVar25 + 400,param_1,
               -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3);
    *(undefined4 *)(uVar25 + 0x1ac) = *(undefined4 *)(*param_1 + 0x68);
    return uVar25;
  }
  return uVar25;
code_r0xffffff8008590898:
  *(ulong *)(uVar15 + 0x10) = param_5;
  *(ulong *)(local_68 + 0x38) = param_5;
  lVar14 = *(long *)(param_5 + 0x18);
  if (lVar14 != 0) {
    uVar4 = **(ushort **)(param_5 + 0x20);
    if (uVar4 < 0x2b) {
      FUN_ffffff8008086b80(*(ushort **)(param_5 + 0x20),iVar13);
      if (*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) != 0) {
        (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) + 0x38))
                  (local_68,param_5,iVar3);
      }
      FUN_ffffff8008086d88();
    }
    do {
      uVar11 = (**(code **)(*(long *)(*(long *)(uVar15 + 0x10) + 0x20) + 0x20))
                         (*(long *)(uVar15 + 0x10));
      *(undefined4 *)(uVar15 + 0x1b4) = uVar11;
      uVar24 = FUN_ffffff80085977b8(*(undefined8 *)(uVar15 + 0x48),uVar11);
      uVar12 = (**(code **)(*(long *)(*(long *)(uVar15 + 0x180) + 0x20) + 0x20))
                         (*(long *)(uVar15 + 0x180));
      *(uint *)(uVar15 + 0x1b0) = uVar12;
      uVar25 = *(ulong *)(uVar15 + 0x28);
      if (uVar12 < uVar24) {
        uVar24 = uVar12;
      }
      if (uVar25 == 0) {
LAB_ffffff8008590bf0:
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008590bf4);
        (*pcVar8)();
      }
      uVar20 = uVar25 & 0xfffffffffffffffc;
      if ((uVar25 & 1) != 0) {
        uVar20 = (**(code **)(*(long *)(uVar15 + 0x20) + 0x28))(uVar15);
      }
      if (uVar20 != 0) {
        *(uint *)(uVar20 + 4) = uVar24;
      }
      uVar15 = *(ulong *)(uVar15 + 0x98);
    } while (uVar15 != 0);
    uVar25 = param_5;
    if (local_68 != param_5) {
      uVar25 = local_68;
      do {
        uVar4 = **(ushort **)(uVar25 + 0x20);
        if (0x2a < uVar4) {
LAB_ffffff8008590a08:
          uVar25 = 0xffffffffffffffea;
          uVar20 = 0xffffffffffffffea;
          goto LAB_ffffff8008590a10;
        }
        FUN_ffffff8008086b80();
        if (*(long *)(&DAT_ffffff80089c35a8 + (long)(int)(uint)uVar4 * 8) == 0) {
          FUN_ffffff8008086d88();
          goto LAB_ffffff8008590a08;
        }
        iVar10 = (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (long)(int)(uint)uVar4 * 8) + 0x40))
                           (uVar25,lVar14,param_3);
        FUN_ffffff8008086d88();
        if (iVar10 != 0) {
          uVar25 = (ulong)iVar10;
          uVar20 = uVar25;
          goto LAB_ffffff8008590a10;
        }
        plVar1 = (long *)(uVar25 + 0x48);
        *(short *)(uVar25 + 0x68) = (short)local_60;
        *(short *)(uVar25 + 0x6a) = (short)local_5c;
        uVar25 = *(ulong *)(uVar25 + 0x10);
        local_60 = local_60 - *(int *)(*plVar1 + 0xe4);
        local_5c = local_5c - *(int *)(*plVar1 + 0xe8);
      } while (uVar25 != param_5);
      uVar25 = local_68;
    }
    uVar20 = uVar25;
    goto LAB_ffffff8008590a24;
  }
  uVar25 = 0xffffffffffffffed;
  uVar20 = 0xffffffffffffffed;
  goto LAB_ffffff8008590a10;
}

