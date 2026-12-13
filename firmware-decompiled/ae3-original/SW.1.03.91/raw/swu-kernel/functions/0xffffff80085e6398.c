// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e6398
// address: 0xffffff80085e6398
// body: available
// range: 0xffffff80085e6398-0xffffff80085e680b inclusive
// range: 0xffffff80085e6810-0xffffff80085e68af inclusive
// range: 0xffffff80085e68b4-0xffffff80085e68db inclusive
// range: 0xffffff80085e68e0-0xffffff80085e691b inclusive
// range: 0xffffff80085e6920-0xffffff80085e6c6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085e6398(long *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  int *piVar2;
  undefined2 *puVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  code *pcVar17;
  ulong uVar18;
  ulong uVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  ulong uVar27;
  ulong local_28;
  ushort local_18;
  undefined4 local_10 [2];
  long local_8;
  
  FUN_ffffff8008014090();
  if (((*(byte *)(param_1 + 0x11) & 7) == 5) ||
     (lVar25 = *(long *)(param_3 + 0x20), *(long *)(param_2 + 0x498) != *(long *)(lVar25 + 0x30)))
  goto LAB_ffffff80085e63f0;
  uVar6 = *(uint *)(param_1 + 0xf);
  lVar24 = param_1[0x19];
  uVar22 = uVar6;
  if (*(long *)(param_2 + 0x228) != 0) {
    if (*(short *)(lVar25 + 0x14a) == 2) {
      if ((*(byte *)(param_1 + 0x11) & 7) == 4) {
        FUN_ffffff80084cc610
                  (param_1,((int)param_1[0x18] + (uint)*(ushort *)((long)param_1 + 0xb4)) -
                           (int)lVar24);
        uVar22 = *(uint *)(param_1 + 0xf);
      }
    }
    else {
      FUN_ffffff80084d0e60
                (param_1,(int)lVar24 -
                         ((int)param_1[0x18] + (uint)*(ushort *)((long)param_1 + 0xb6)));
      uVar22 = *(uint *)(param_1 + 0xf);
    }
  }
  uVar10 = FUN_ffffff80085e17c0(param_1,lVar25,uVar22);
  if (uVar10 != 0) {
    bVar4 = *(byte *)((long)param_1 + 0x89) & 3;
    if (bVar4 == 3) {
      uVar11 = 9;
    }
    else if ((*(byte *)(param_1 + 0x11) & 7) == 4) {
      uVar11 = 1;
    }
    else if ((byte)(bVar4 - 1) < 2) {
      uVar11 = 0x81;
    }
    else {
      uVar11 = 0x81;
      if ((*(byte *)((long)param_1 + 0x8a) & 4) == 0) {
        uVar11 = 1;
      }
    }
    if (uVar10 < uVar22) {
      uVar22 = uVar10;
    }
    if (*(short *)(lVar25 + 0x14a) == 2) {
      bVar5 = false;
      uVar20 = ((short)*(undefined4 *)(lVar25 + 0x4b0) + 0xfU & 0xfff0) +
               (short)*(undefined4 *)(lVar25 + 0x4b4) + 0x10;
      local_18 = uVar20;
    }
    else {
      uVar21 = ((int)param_1[0x18] + (uint)*(ushort *)((long)param_1 + 0xb4)) - (int)param_1[0x19];
      uVar10 = uVar21;
      if (uVar21 < 0x10) {
        uVar10 = 0x10;
      }
      local_18 = ((short)*(undefined4 *)(lVar25 + 0x4b0) + 0xf + (short)uVar10 & 0xfff0U) +
                 (short)*(undefined4 *)(lVar25 + 0x4b4);
      bVar5 = (*(byte *)(lVar25 + 0x484) >> 2 & 1) != 0;
      if (bVar5) {
        local_18 = local_18 + 10;
      }
      uVar20 = local_18 - (short)uVar21;
    }
    uVar10 = (uint)uVar20;
    if (*(uint *)(lVar25 + 0x4ac) < 2) {
      uVar12 = *(uint *)(lVar25 + 0x2d0);
      uVar21 = uVar10 + uVar22;
      if (uVar12 < uVar21) {
        if ((*(int *)(lVar25 + 0x450) == 0) || (*(int *)(lVar25 + 0xec) <= *(int *)(lVar25 + 0xc0)))
        {
          plVar26 = (long *)0x0;
        }
        else {
          if (*(int *)((long)param_1 + 0xd4) == 1) {
            piVar2 = (int *)((long)param_1 + 0xd4);
            Hint_Prefetch(piVar2,2,0,1);
            do {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar8) {
                *piVar2 = *piVar2 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            lVar24 = param_1[0x19];
            plVar26 = param_1;
          }
          else {
            plVar26 = (long *)FUN_ffffff80084ca6c8(param_1,0x2080020);
          }
          if (plVar26 != (long *)0x0) {
            if ((code *)plVar26[0xc] == (code *)0x0) {
              if (plVar26[3] != 0) {
                    /* WARNING: Does not return */
                pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e6c10);
                (*pcVar17)();
              }
            }
            else {
              (*(code *)plVar26[0xc])(plVar26);
            }
            piVar2 = (int *)(lVar25 + 0xc0);
            plVar26[3] = lVar25;
            plVar26[0xc] = (long)FUN_ffffff80084c4300;
            lVar14 = plVar26[0x1a];
            Hint_Prefetch(piVar2,2,0,1);
            do {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar8) {
                *piVar2 = *piVar2 + (int)lVar14;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (*(long *)(*(long *)(lVar25 + 0x28) + 0xd0) != 0) {
              *(int *)(lVar25 + 0xd8) = *(int *)(lVar25 + 0xd8) - (int)plVar26[0x1a];
            }
          }
          uVar12 = *(uint *)(lVar25 + 0x2d0);
        }
        uVar22 = uVar12 - uVar10;
        if ((int)uVar22 < 0) {
          uVar22 = 0;
          bVar5 = false;
          uVar21 = (uint)uVar20;
        }
        else {
          uVar21 = uVar12;
        }
      }
      else {
        plVar26 = (long *)0x0;
      }
    }
    else {
      uVar12 = *(uint *)(lVar25 + 0x31c);
      plVar26 = (long *)0x0;
      uVar21 = uVar10 + uVar22;
      if (uVar12 < uVar10 + uVar22) {
        uVar10 = uVar12 - uVar10;
        if (DAT_ffffff80089c4af0 == '\0') {
          DAT_ffffff80089c4af0 = '\x01';
          FUN_ffffff80080fcfec(&DAT_ffffff80087ec160,uVar22,uVar10,(uint)uVar20);
        }
        if ((int)uVar10 < 0) {
          plVar26 = (long *)0x0;
          uVar22 = 0;
          bVar5 = false;
          uVar20 = (ushort)*(uint *)(lVar25 + 0x31c);
          uVar21 = *(uint *)(lVar25 + 0x31c) & 0xffff;
        }
        else {
          plVar26 = (long *)0x0;
          uVar22 = uVar10;
          uVar21 = uVar12;
        }
      }
    }
    lVar14 = lVar25 + 0xbc;
    FUN_ffffff8008683b40(lVar14);
    if (*(uint *)(lVar25 + 0x4ac) < 2) {
      uVar10 = *(uint *)(lVar25 + 0x2cc);
      uVar21 = 0;
      if (uVar10 != 0) {
        uVar21 = *(uint *)(lVar25 + 0x2c8) / uVar10;
      }
      uVar18 = *(long *)(*(long *)(lVar25 + 0x2c0) + (ulong)uVar21 * 8) +
               (ulong)((*(uint *)(lVar25 + 0x2c8) - uVar21 * uVar10) * *(int *)(lVar25 + 0x2d0));
      iVar13 = FUN_ffffff80085e3dc0(lVar25,uVar18);
      if (iVar13 != 0) goto LAB_ffffff80085e6844;
LAB_ffffff80085e68d4:
      if (uVar18 == 0) goto LAB_ffffff80085e6844;
    }
    else {
      if (*(uint *)(lVar25 + 0x4ac) != 2) {
        FUN_ffffff80080fcfec(s_TPACKET_version_not_supported_ffffff80087ec1a8);
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e68b0);
        (*pcVar17)();
      }
      lVar1 = lVar25 + 0x2f0;
      lVar23 = *(long *)(*(long *)(lVar25 + 0x2f0) + (ulong)*(ushort *)(lVar25 + 0x302) * 8);
      if (*(char *)(lVar25 + 0x300) != '\0') {
        if ((*(uint *)(lVar23 + 8) & 1) != 0) goto LAB_ffffff80085e6844;
        FUN_ffffff80085e1e48(lVar1,lVar23);
      }
      DataMemoryBarrier(2,3);
      uVar18 = *(ulong *)(lVar25 + 0x338);
      *(long **)(lVar25 + 0x340) = param_1;
      if (uVar18 + ((ulong)(uVar21 + 7) & 0xfffffff8) < (ulong)(lVar23 + *(int *)(lVar25 + 0x318)))
      {
        FUN_ffffff80085e3198(uVar18,lVar1,lVar23 + 0xc,lVar23 + 0x14);
        goto LAB_ffffff80085e68d4;
      }
      FUN_ffffff80085e4778(lVar1,lVar25,0);
      uVar18 = FUN_ffffff80085e1f28(lVar1,lVar25);
      if (uVar18 == 0) goto LAB_ffffff80085e6844;
      lVar23 = *(long *)(*(long *)(lVar25 + 0x2f0) + (ulong)*(ushort *)(lVar25 + 0x302) * 8);
      FUN_ffffff80085e3198(uVar18,lVar1,lVar23 + 0xc,lVar23 + 0x14,uVar21);
    }
    uVar10 = uVar11;
    if (*(uint *)(lVar25 + 0x4ac) < 2) {
      iVar13 = 0;
      if (*(int *)(lVar25 + 0x2d4) != *(int *)(lVar25 + 0x2c8)) {
        iVar13 = *(int *)(lVar25 + 0x2c8) + 1;
      }
      *(int *)(lVar25 + 0x2c8) = iVar13;
      uVar10 = uVar11 | 4;
      if (*(int *)(lVar25 + 0x2b4) == 0) {
        uVar10 = uVar11;
      }
    }
    if ((bVar5) &&
       (iVar13 = FUN_ffffff80085e1838(param_1,uVar18 + ((ulong)uVar20 - 10)), iVar13 != 0)) {
LAB_ffffff80085e6844:
      *(int *)(lVar25 + 0x2b4) = *(int *)(lVar25 + 0x2b4) + 1;
      FUN_ffffff8008683fb8(lVar14);
      (**(code **)(lVar25 + 0x268))(lVar25);
      FUN_ffffff80084c9b70(plVar26);
      if ((lVar24 != param_1[0x19]) && (*(int *)((long)param_1 + 0xd4) != 1)) {
        param_1[0x19] = lVar24;
        *(uint *)(param_1 + 0xf) = uVar6;
      }
      FUN_ffffff80084c9b70(param_1);
      return 0;
    }
    local_28 = (ulong)uVar20;
    *(int *)(lVar25 + 0x2b0) = *(int *)(lVar25 + 0x2b0) + 1;
    if (plVar26 != (long *)0x0) {
      puVar16 = *(undefined8 **)(lVar25 + 0xb0);
      uVar10 = uVar10 | 2;
      plVar26[1] = (long)puVar16;
      *plVar26 = lVar25 + 0xa8;
      *puVar16 = plVar26;
      *(long **)(lVar25 + 0xb0) = plVar26;
      *(int *)(lVar25 + 0xb8) = *(int *)(lVar25 + 0xb8) + 1;
    }
    FUN_ffffff8008683fb8(lVar14);
    FUN_ffffff80084ca788(param_1,0,uVar18 + local_28,uVar22);
    uVar11 = FUN_ffffff80085e1da0(param_1,local_10,*(undefined4 *)(lVar25 + 0x4b8));
    if (uVar11 == 0) {
      FUN_ffffff800809a750(local_10);
    }
    uVar11 = uVar11 | uVar10;
    iVar13 = *(int *)(lVar25 + 0x4ac);
    if (iVar13 == 1) {
      *(int *)(uVar18 + 4) = (int)param_1[0xf];
      *(uint *)(uVar18 + 8) = uVar22;
      *(ushort *)(uVar18 + 0xc) = uVar20;
      *(ushort *)(uVar18 + 0xe) = local_18;
      *(undefined4 *)(uVar18 + 0x10) = local_10[0];
      *(int *)(uVar18 + 0x14) = (int)local_8;
      if ((*(ushort *)((long)param_1 + 0x9e) >> 0xc & 1) == 0) {
        *(undefined2 *)(uVar18 + 0x18) = 0;
        *(undefined2 *)(uVar18 + 0x1a) = 0;
      }
      else {
        *(ushort *)(uVar18 + 0x18) = *(ushort *)((long)param_1 + 0x9e) & 0xefff;
        uVar11 = uVar11 | 0x50;
        *(ushort *)(uVar18 + 0x1a) =
             *(ushort *)((long)param_1 + 0x9c) >> 8 | *(ushort *)((long)param_1 + 0x9c) << 8;
      }
      lVar14 = 0x20;
      *(undefined4 *)(uVar18 + 0x1c) = 0;
    }
    else if (iVar13 == 0) {
      *(int *)(uVar18 + 8) = (int)param_1[0xf];
      *(uint *)(uVar18 + 0xc) = uVar22;
      *(ushort *)(uVar18 + 0x12) = local_18;
      *(ushort *)(uVar18 + 0x10) = uVar20;
      *(undefined4 *)(uVar18 + 0x14) = local_10[0];
      *(int *)(uVar18 + 0x18) = (int)(local_8 / 1000);
      lVar14 = 0x20;
    }
    else {
      if (iVar13 != 2) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff80085e6a80);
        (*pcVar17)();
      }
      *(uint *)(uVar18 + 0x14) = *(uint *)(uVar18 + 0x14) | uVar11;
      lVar14 = 0x30;
      lVar1 = param_1[0xf];
      *(undefined4 *)(uVar18 + 4) = local_10[0];
      *(uint *)(uVar18 + 0xc) = uVar22;
      *(int *)(uVar18 + 0x10) = (int)lVar1;
      *(ushort *)(uVar18 + 0x18) = uVar20;
      *(undefined8 *)(uVar18 + 0x28) = 0;
      *(ushort *)(uVar18 + 0x1a) = local_18;
      *(int *)(uVar18 + 8) = (int)local_8;
    }
    puVar3 = (undefined2 *)(uVar18 + lVar14);
    if ((*(long *)(param_1[4] + 0x228) == 0) ||
       (pcVar17 = *(code **)(*(long *)(param_1[4] + 0x228) + 8), pcVar17 == (code *)0x0)) {
      uVar9 = 0;
    }
    else {
      uVar9 = (*pcVar17)(param_1,puVar3 + 6);
    }
    *(undefined1 *)((long)puVar3 + 0xb) = uVar9;
    *puVar3 = 0x11;
    puVar3[4] = *(undefined2 *)(param_2 + 0x244);
    puVar3[1] = (short)param_1[0x16];
    *(byte *)(puVar3 + 5) = *(byte *)(param_1 + 0x11) & 7;
    if ((*(byte *)(lVar25 + 0x484) >> 1 & 1) == 0) {
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 0x128);
    }
    else {
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_4 + 0x128);
    }
    DataMemoryBarrier(2,3);
    if ((*(uint *)(lVar25 + 0x4ac) < 2) &&
       (uVar19 = uVar18 + local_28 + (ulong)uVar22 + 0xfff & 0xfffffffffffff000, uVar18 < uVar19)) {
      uVar27 = uVar18;
      do {
        if (uVar27 + 0x7ff8000000 < 0x3eb7ff0000) {
          uVar15 = FUN_ffffff800813e5e0(uVar27);
        }
        else {
          uVar15 = (uVar27 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
        }
        FUN_ffffff800801a8c8(uVar15);
        uVar27 = uVar27 + 0x1000;
      } while (uVar27 < uVar19);
    }
    DataMemoryBarrier(2,2);
    if (*(uint *)(lVar25 + 0x4ac) < 2) {
      FUN_ffffff80085e4a38(lVar25,uVar18,uVar11);
      (**(code **)(lVar25 + 0x268))(lVar25);
    }
    else {
      piVar2 = (int *)(lVar25 + 0x348);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
  }
  if ((param_1[0x19] != lVar24) && (*(int *)((long)param_1 + 0xd4) != 1)) {
    param_1[0x19] = lVar24;
    *(uint *)(param_1 + 0xf) = uVar6;
  }
LAB_ffffff80085e63f0:
  FUN_ffffff80084c9e90(param_1);
  return 0;
}

