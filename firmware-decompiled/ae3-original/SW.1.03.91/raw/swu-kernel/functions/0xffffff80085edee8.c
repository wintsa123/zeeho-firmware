// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085edee8
// address: 0xffffff80085edee8
// body: available
// range: 0xffffff80085edee8-0xffffff80085ee06b inclusive
// range: 0xffffff80085ee070-0xffffff80085ee12b inclusive
// range: 0xffffff80085ee130-0xffffff80085ee243 inclusive
// range: 0xffffff80085ee248-0xffffff80085ee24b inclusive
// range: 0xffffff80085ee250-0xffffff80085ee2fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085edee8(long param_1,long param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  ulong *puVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  uint local_3c;
  undefined8 local_28;
  ulong *local_20;
  code *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar20 = *(long *)(param_1 + 0x20);
  if ((param_4 & 1) == 0) {
    FUN_ffffff80084c5920(lVar20,0);
    iVar9 = (int)param_3;
    if ((param_4 >> 8 & 1) == 0) {
      if (*(int *)(lVar20 + 0x17c) < iVar9) {
        iVar9 = *(int *)(lVar20 + 0x17c);
      }
    }
    lVar17 = 0;
    if (iVar9 == 0) {
      iVar9 = 1;
    }
    if ((param_4 >> 6 & 1) == 0) {
      lVar17 = *(long *)(lVar20 + 0x1d8);
    }
    puVar1 = (undefined8 *)(lVar20 + 0xa8);
    uVar19 = 0;
    local_3c = 0;
    do {
      lVar12 = FUN_ffffff80084c90d0(puVar1);
      if (lVar12 == 0) {
        if ((ulong)(long)iVar9 <= uVar19) {
LAB_ffffff80085ee2d4:
          FUN_ffffff80084c63a8(lVar20);
          goto LAB_ffffff80085ee038;
        }
        if (*(int *)(lVar20 + 0x1ac) != 0) {
          piVar2 = (int *)(lVar20 + 0x1ac);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar10 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = 0;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          local_3c = -iVar10;
          if (iVar10 != 0) break;
        }
        if ((*(byte *)(lVar20 + 0x222) & 1) == 0) {
          if (lVar17 != 0) {
            puVar7 = (ulong *)sp_el0;
            local_8 = 0;
            local_28 = 0;
            uStack_10 = 0;
            local_18 = FUN_ffffff8008050418;
            local_20 = puVar7;
            FUN_ffffff800806d920(*(undefined8 *)(lVar20 + 0xf8),&local_28);
            do {
              puVar7[3] = 1;
              DataMemoryBarrier(2,3);
              puVar14 = (undefined8 *)*puVar1;
              while( true ) {
                if ((((puVar14 != puVar1) || (*(int *)(lVar20 + 0x1ac) != 0)) ||
                    ((*(byte *)(lVar20 + 0x222) & 1) != 0)) ||
                   (((*puVar7 & 1) != 0 || (lVar17 == 0)))) {
                  puVar7 = (ulong *)sp_el0;
                  puVar7[3] = 0;
                  FUN_ffffff800806da00(*(undefined8 *)(lVar20 + 0xf8),&local_28);
                  if ((*puVar7 & 1) != 0) {
                    local_3c = 0xfffffffc;
                    if (lVar17 == 0x7fffffffffffffff) {
                      local_3c = 0xfffffe00;
                    }
                    goto LAB_ffffff80085ee024;
                  }
                  local_3c = 0xfffffff5;
                  goto joined_r0xffffff80085ee228;
                }
                if (((uint)*(undefined8 *)(lVar20 + 0x60) >> 0x11 & 1) != 0) {
                  FUN_ffffff800826f480(1,*(long *)(lVar20 + 0xf8) + 0x20);
                }
                FUN_ffffff80084c63a8(lVar20);
                lVar17 = FUN_ffffff8008682bc0(lVar17);
                FUN_ffffff80084c5920(lVar20,0);
                if (((uint)*(undefined8 *)(lVar20 + 0x60) >> 0x11 & 1) == 0) break;
                FUN_ffffff800826f450(1,*(long *)(lVar20 + 0xf8) + 0x20);
                puVar7[3] = 1;
                DataMemoryBarrier(2,3);
                puVar14 = (undefined8 *)*puVar1;
              }
            } while( true );
          }
          local_3c = 0xfffffff5;
        }
        else {
          local_3c = 0;
        }
        break;
      }
      uVar18 = *(uint *)(lVar12 + 0x78);
      if ((uint)param_3 < *(uint *)(lVar12 + 0x78)) {
        uVar18 = (uint)param_3;
      }
      iVar10 = FUN_ffffff80084d21a0(lVar12,0,param_2 + 0x10,uVar18);
      if (iVar10 != 0) {
        FUN_ffffff80084c91d0(puVar1,lVar12);
        uVar18 = (uint)uVar19;
        if (uVar19 == 0) {
          uVar18 = 0xfffffff2;
        }
        uVar19 = (ulong)uVar18;
        goto LAB_ffffff80085ee2d4;
      }
      uVar19 = uVar19 + (long)(int)uVar18;
      if (((*(ulong *)(lVar20 + 0x60) & 0x40800) == 0) &&
         ((*(ushort *)(lVar20 + 0x220) & 0x50) == 0)) {
        *(undefined8 *)(lVar20 + 0x218) = *(undefined8 *)(lVar12 + 0x10);
      }
      else {
        FUN_ffffff80084c1a20(param_2,lVar20,lVar12);
      }
      if ((param_4 >> 1 & 1) != 0) {
LAB_ffffff80085ee2ac:
        FUN_ffffff80084c91d0(puVar1,lVar12);
        break;
      }
      uVar16 = *(uint *)(lVar12 + 0x7c);
      uVar6 = *(int *)(lVar12 + 0x78) - uVar16;
      if ((int)uVar6 < (int)uVar18) {
        uVar15 = (ulong)(uVar18 - uVar6);
        *(uint *)(lVar12 + 0x78) = uVar16;
        *(ulong *)(lVar12 + 200) = *(long *)(lVar12 + 200) + (ulong)uVar6;
        plVar13 = *(long **)(*(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xbc) + 8);
        uVar11 = uVar16;
        if (plVar13 != (long *)0x0) {
          uVar3 = *(uint *)(plVar13 + 0xf);
          if (uVar3 < uVar18 - uVar6) {
            do {
              if (uVar3 != 0) {
                *(uint *)(lVar12 + 0x78) = uVar11 - uVar3;
                uVar15 = (ulong)((int)uVar15 - uVar3);
                *(int *)(lVar12 + 0x7c) = *(int *)(lVar12 + 0x7c) - (int)plVar13[0xf];
                uVar16 = *(uint *)(plVar13 + 0xf);
                *(undefined4 *)(plVar13 + 0xf) = 0;
                if (*(int *)((long)plVar13 + 0x7c) != 0) goto LAB_ffffff80085ee248;
                plVar13[0x19] = plVar13[0x19] + (ulong)uVar16;
                uVar11 = *(uint *)(lVar12 + 0x78);
              }
              plVar13 = (long *)*plVar13;
              if (plVar13 == (long *)0x0) goto LAB_ffffff80085ee010;
              uVar3 = *(uint *)(plVar13 + 0xf);
            } while (uVar3 < (uint)uVar15);
            uVar16 = *(uint *)(lVar12 + 0x7c);
          }
          iVar10 = (int)uVar15;
          *(uint *)(lVar12 + 0x78) = uVar11 - iVar10;
          *(uint *)(lVar12 + 0x7c) = uVar16 - iVar10;
          uVar16 = (int)plVar13[0xf] - iVar10;
          *(uint *)(plVar13 + 0xf) = uVar16;
          if (uVar16 < *(uint *)((long)plVar13 + 0x7c)) goto LAB_ffffff80085ee248;
          plVar13[0x19] = plVar13[0x19] + uVar15;
          uVar11 = *(uint *)(lVar12 + 0x78);
        }
      }
      else {
        uVar11 = *(int *)(lVar12 + 0x78) - uVar18;
        *(uint *)(lVar12 + 0x78) = uVar11;
        if (uVar11 < uVar16) {
LAB_ffffff80085ee248:
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ee24c);
          (*pcVar8)();
        }
        *(ulong *)(lVar12 + 200) = *(long *)(lVar12 + 200) + (ulong)uVar18;
      }
LAB_ffffff80085ee010:
      if (uVar11 != 0) goto LAB_ffffff80085ee2ac;
      param_3 = param_3 - (int)uVar18;
      FUN_ffffff80084c9b70(lVar12);
joined_r0xffffff80085ee228:
    } while (param_3 != 0);
LAB_ffffff80085ee024:
    FUN_ffffff80084c63a8(lVar20);
    if (uVar19 != 0) {
      local_3c = (uint)uVar19;
    }
    uVar19 = (ulong)local_3c;
  }
  else {
    uVar19 = 0xffffffa1;
  }
LAB_ffffff80085ee038:
  return uVar19 & 0xffffffff;
}

