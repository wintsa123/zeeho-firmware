// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085a2038
// address: 0xffffff80085a2038
// body: available
// range: 0xffffff80085a2038-0xffffff80085a223b inclusive
// range: 0xffffff80085a2240-0xffffff80085a225b inclusive
// range: 0xffffff80085a2260-0xffffff80085a2623 inclusive
// range: 0xffffff80085a2688-0xffffff80085a2693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085a2038(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  undefined8 *puVar6;
  code *pcVar7;
  char cVar8;
  undefined4 uVar9;
  uint *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  uVar14 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
  if (*(char *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 0x18) == -1) {
    lVar11 = *(long *)(uVar14 + 0x18);
    lVar16 = *(long *)(uVar14 + 0x158);
    if ((((*(uint *)(lVar11 + 0x230) >> 3 & 1) == 0) &&
        (cVar8 = FUN_ffffff80084c49d0(param_2), cVar8 != '\0')) &&
       (lVar13 = *(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4),
       cVar8 = FUN_ffffff80085cc410(lVar11,lVar13 + 0x18,lVar13 + 8), cVar8 != '\0')) {
      lVar13 = FUN_ffffff80084ca6c8(param_3,0x2080020);
      if (lVar13 != 0) {
        FUN_ffffff80084dd150(param_1,param_2,lVar13);
      }
      if (*(char *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 7) != '\0')
      goto LAB_ffffff80085a2288;
      if (lVar16 != 0) {
        puVar6 = (undefined8 *)sp_el0;
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        lVar11 = tpidr_el1;
        plVar12 = (long *)(*(long *)(lVar16 + 0x1f0) + 0x70 + lVar11);
        do {
          cVar8 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar5) {
            *plVar12 = *plVar12 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar3 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar11 = tpidr_el1;
      plVar12 = (long *)(*(long *)(param_1 + 0x1d0) + 0x70 + lVar11);
      do {
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar5) {
          *plVar12 = *plVar12 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
LAB_ffffff80085a2288:
      if (lVar16 != 0) {
        puVar6 = (undefined8 *)sp_el0;
        lVar13 = *(long *)(lVar16 + 0x1f0);
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        lVar16 = tpidr_el1;
        plVar12 = (long *)(lVar13 + 0xc0 + lVar16);
        do {
          cVar8 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar5) {
            *plVar12 = *plVar12 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar3 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        puVar6 = (undefined8 *)sp_el0;
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        lVar16 = tpidr_el1;
        uVar2 = *(uint *)(param_3 + 0x78);
        plVar12 = (long *)(lVar13 + 0xe0 + lVar16);
        do {
          cVar8 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar5) {
            *plVar12 = *plVar12 + (ulong)uVar2;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar3 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      puVar6 = (undefined8 *)sp_el0;
      lVar13 = *(long *)(param_1 + 0x1d0);
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar16 = tpidr_el1;
      plVar12 = (long *)(lVar13 + 0xc0 + lVar16);
      do {
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar5) {
          *plVar12 = *plVar12 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar16 = tpidr_el1;
      uVar2 = *(uint *)(param_3 + 0x78);
      plVar12 = (long *)(lVar13 + 0xe0 + lVar16);
      do {
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar5) {
          *plVar12 = *plVar12 + (ulong)uVar2;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if ((1 < (*(byte *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 0x19) &
               0xf)) || ((*(uint *)(lVar11 + 0x230) >> 3 & 1) != 0)) goto LAB_ffffff80085a2084;
    }
    uVar9 = 0;
    FUN_ffffff80084c9b70(param_3);
  }
  else {
LAB_ffffff80085a2084:
    lVar11 = sp_el0;
    *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 0x200;
    if ((*(uint *)(uVar14 + 0x114) >> 1 & 1) == 0) {
      if ((*(uint *)(uVar14 + 0x114) >> 0x18 & 1) == 0) {
        puVar10 = (uint *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 0x18);
      }
      else {
        puVar10 = (uint *)(uVar14 + 0x100);
      }
    }
    else {
      puVar10 = (uint *)(uVar14 + 0xb0);
    }
    lVar11 = *(long *)(uVar14 + 0x18);
    for (plVar12 = *(long **)(*DAT_ffffff8008a75e00 +
                             (ulong)(puVar10[2] * *(int *)((long)DAT_ffffff8008a75e00 + 0x14) +
                                     (*puVar10 ^ (uint)lVar11 ^ (uint)((ulong)lVar11 >> 0x20)) *
                                     *(int *)((long)DAT_ffffff8008a75e00 + 0xc) +
                                     puVar10[3] * (int)DAT_ffffff8008a75e00[3] +
                                     puVar10[1] * (int)DAT_ffffff8008a75e00[2] >>
                                    (ulong)(0x20U - (int)DAT_ffffff8008a75e00[1] & 0x1f)) * 8);
        plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
      if ((lVar11 == plVar12[0x29]) &&
         ((puVar10[2] == *(uint *)(plVar12 + 0x2b) && puVar10[3] == *(uint *)((long)plVar12 + 0x15c)
          ) && (*puVar10 == *(uint *)(plVar12 + 0x2a) &&
               puVar10[1] == *(uint *)((long)plVar12 + 0x154)))) goto LAB_ffffff80085a2150;
    }
    plVar12 = (long *)FUN_ffffff80084f0880(&DAT_ffffff8008a75c38,puVar10,lVar11,0);
LAB_ffffff80085a2150:
    if (plVar12 < 0xfffffffffffff001) {
      if ((*(short *)(uVar14 + 0x62) != 0) &&
         (*(undefined2 *)(uVar14 + 0x62) = 0,
         DAT_ffffff80089b6a80 != *(long *)((long)plVar12 + 0x18))) {
        *(long *)((long)plVar12 + 0x18) = DAT_ffffff80089b6a80;
      }
      if (((*(byte *)((long)plVar12 + 0x8d) & 0xc2) == 0) || (*(short *)((long)plVar12 + 0xb8) == 0)
         ) {
        uVar9 = (**(code **)((long)plVar12 + 0x128))(plVar12,param_3);
      }
      else {
        do {
          while (uVar2 = *(uint *)((long)plVar12 + 0xbc), (uVar2 & 1) != 0) {
            Yield();
          }
          DataMemoryBarrier(2,1);
          uVar4 = *(ushort *)((long)plVar12 + 0xb8);
          if (uVar4 < 0x11) {
            lVar11 = *(long *)(param_3 + 200);
            if ((uint)((int)lVar11 - (int)*(undefined8 *)(param_3 + 0xc0)) < 0x10) {
              uVar15 = 0x10;
            }
            else {
              uVar1 = *(undefined8 *)((long)plVar12 + 0xd0);
              uVar15 = 0x10;
              *(undefined8 *)(lVar11 + -0x10) = *(undefined8 *)((long)plVar12 + 200U);
              *(undefined8 *)(lVar11 + -8) = uVar1;
            }
          }
          else {
            uVar15 = uVar4 + 0xf & 0xfffffff0;
            if (uVar15 <= (uint)((int)*(long *)(param_3 + 200) -
                                (int)*(undefined8 *)(param_3 + 0xc0))) {
              FUN_ffffff8008270300
                        (*(long *)(param_3 + 200) - (ulong)uVar15,
                         (undefined8 *)((long)plVar12 + 200U));
            }
          }
          DataMemoryBarrier(2,1);
        } while (uVar2 != *(uint *)((long)plVar12 + 0xbc));
        if ((uint)((int)*(long *)(param_3 + 200) - (int)*(undefined8 *)(param_3 + 0xc0)) < uVar15) {
          if (DAT_ffffff8008a8b6d2 == '\0') {
            DAT_ffffff8008a8b6d2 = 1;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a2694);
            (*pcVar7)();
          }
          uVar9 = 1;
          FUN_ffffff80084c9b70(param_3);
        }
        else {
          *(ulong *)(param_3 + 200) = *(long *)(param_3 + 200) - (ulong)uVar4;
          *(uint *)(param_3 + 0x78) = *(int *)(param_3 + 0x78) + (uint)uVar4;
          uVar9 = FUN_ffffff80084e4330(param_3);
        }
      }
      FUN_ffffff8008026538(0xffffff80085a2210,0x200);
    }
    else {
      FUN_ffffff8008026538(0xffffff80085a2504,0x200);
      lVar11 = *(long *)(uVar14 + 0x158);
      if (lVar11 != 0) {
        puVar6 = (undefined8 *)sp_el0;
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        lVar16 = tpidr_el1;
        plVar12 = (long *)(*(long *)(lVar11 + 0x1f0) + 0x78 + lVar16);
        do {
          cVar8 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar5) {
            *plVar12 = *plVar12 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        iVar3 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar11 = tpidr_el1;
      plVar12 = (long *)(*(long *)(param_1 + 0x1d0) + 0x78 + lVar11);
      do {
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar12,0x10);
        if (bVar5) {
          *plVar12 = *plVar12 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar9 = 0xffffffea;
      FUN_ffffff80084c9b70(param_3);
    }
  }
  return uVar9;
}

