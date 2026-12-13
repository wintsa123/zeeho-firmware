// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008283e70
// address: 0xffffff8008283e70
// body: available
// range: 0xffffff8008283e70-0xffffff8008283f6b inclusive
// range: 0xffffff8008283f70-0xffffff8008283fb3 inclusive
// range: 0xffffff8008283fb8-0xffffff800828413b inclusive
// range: 0xffffff8008284140-0xffffff8008284153 inclusive
// range: 0xffffff8008284158-0xffffff800828421b inclusive
// range: 0xffffff8008284220-0xffffff800828423f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008283e70(uint *param_1,long *param_2,ulong param_3,ulong *param_4)

{
  int *piVar1;
  ulong *puVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  uint local_4;
  
  uVar8 = *(ulong *)(param_1 + 4);
  if (param_3 < *(ulong *)(param_1 + 4)) {
    uVar8 = param_3;
  }
  if (uVar8 == 0) {
    return 0;
  }
  uVar15 = *param_1;
  if ((uVar15 >> 3 & 1) == 0) {
    lVar10 = *(long *)(param_1 + 2);
    if ((uVar15 >> 2 & 1) != 0) {
      uVar15 = (uint)uVar8;
      if (uVar15 == 0) {
        return 0;
      }
      plVar12 = *(long **)(param_1 + 6);
      lVar9 = *plVar12;
      uVar4 = (int)plVar12[1] - (int)lVar10;
      if (uVar15 < uVar4) {
        uVar4 = uVar15;
      }
      if (uVar4 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      *param_4 = (ulong)(uint)(*(int *)((long)plVar12 + 0xc) + (int)lVar10);
      plVar12 = (long *)FUN_ffffff8008283e28(1);
      *param_2 = (long)plVar12;
      if (plVar12 == (long *)0x0) {
        return 0xfffffffffffffff4;
      }
      *plVar12 = lVar9;
      if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
        lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
      }
      piVar1 = (int *)(lVar9 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      return (ulong)uVar4;
    }
    if ((uVar15 >> 1 & 1) == 0) {
      puVar7 = *(ulong **)(param_1 + 6);
      uVar11 = puVar7[1] - lVar10;
      if (uVar8 < puVar7[1] - lVar10) {
        uVar11 = uVar8;
      }
      if (uVar11 == 0) {
        do {
          puVar2 = puVar7 + 2;
          uVar11 = puVar7[3];
          if (uVar8 < puVar7[3]) {
            uVar11 = uVar8;
          }
          puVar7 = puVar2;
        } while (uVar11 == 0);
        uVar16 = *puVar2;
        uVar8 = uVar16 & 0xfff;
        uVar11 = uVar11 + uVar8;
        *param_4 = uVar8;
        uVar8 = uVar11 + 0xfff >> 0xc;
        iVar17 = (int)uVar8;
        lVar10 = FUN_ffffff8008283e28((long)iVar17);
        if (lVar10 == 0) {
          return 0xfffffffffffffff4;
        }
        uVar8 = FUN_ffffff800812f090
                          (uVar16 & 0xfffffffffffff000,uVar8 & 0xffffffff,*param_1 & 1 ^ 1,lVar10);
        iVar5 = (int)uVar8;
        if (iVar5 < 0) {
          FUN_ffffff800811ede0(lVar10);
          return (long)iVar5;
        }
        *param_2 = lVar10;
        uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffff00000000000 | (uVar8 & 0xffffffff) << 0xc;
        if (iVar5 == iVar17) {
          uVar8 = uVar11;
        }
        return uVar8 - *param_4;
      }
      uVar16 = *puVar7;
      uVar8 = uVar16 + lVar10 & 0xfff;
      uVar11 = uVar11 + uVar8;
      *param_4 = uVar8;
      uVar8 = uVar11 + 0xfff >> 0xc;
      iVar17 = (int)uVar8;
      lVar9 = FUN_ffffff8008283e28((long)iVar17);
      if (lVar9 == 0) {
        return 0xfffffffffffffff4;
      }
      uVar8 = FUN_ffffff800812f090
                        (uVar16 + lVar10 & 0xfffffffffffff000,uVar8 & 0xffffffff,*param_1 & 1 ^ 1,
                         lVar9);
      iVar5 = (int)uVar8;
      if (iVar5 < 0) {
        FUN_ffffff800811ede0(lVar9);
        return (long)iVar5;
      }
      *param_2 = lVar9;
      uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffff00000000000 | (uVar8 & 0xffffffff) << 0xc;
      if (iVar5 == iVar17) {
        uVar8 = uVar11;
      }
      return uVar8 - *param_4;
    }
    lVar9 = *(long *)(param_1 + 6);
    uVar11 = *(long *)(lVar9 + 8) - lVar10;
    if (uVar8 < uVar11) {
      uVar11 = uVar8;
    }
    while (uVar11 == 0) {
      lVar10 = lVar9 + 0x10;
      puVar7 = (ulong *)(lVar9 + 0x18);
      lVar9 = lVar10;
      uVar11 = *puVar7;
      if (uVar8 < *puVar7) {
        uVar11 = uVar8;
      }
    }
  }
  else {
    cVar6 = FUN_ffffff8008282198();
    if (cVar6 != '\0') {
      uVar11 = *(ulong *)(param_1 + 2);
      uVar15 = param_1[8];
      if ((uVar11 != 0) &&
         (*(undefined **)
           (*(long *)(*(long *)(param_1 + 6) + 0x80) + (long)(int)uVar15 * 0x28 + 0x10) !=
          &DAT_ffffff80086aabc0 || uVar11 == 0x1000)) {
        uVar11 = 0;
        uVar15 = *(int *)(*(long *)(param_1 + 6) + 0x48) - 1U & uVar15 + 1;
      }
      *param_4 = uVar11;
      lVar10 = (long)(int)(((*(int *)(*(long *)(param_1 + 6) + 0x44) + -1) - uVar15 &
                           *(int *)(*(long *)(param_1 + 6) + 0x48) - 1U) + 1);
      uVar16 = lVar10 * 0x1000 - uVar11;
      if (uVar8 <= uVar16) {
        lVar10 = (long)((uVar8 + 0xfff + uVar11) * 0x100000) >> 0x20;
        uVar16 = uVar8;
      }
      plVar12 = (long *)FUN_ffffff8008283e28(lVar10);
      if (plVar12 == (long *)0x0) {
        return 0xfffffffffffffff4;
      }
      lVar10 = *(long *)(param_1 + 6);
      local_4 = uVar15;
      uVar11 = FUN_ffffff80082825b8(param_1,uVar16,&local_4,param_4);
      uVar8 = 0xfffffffffffffff2;
      if (uVar11 != 0) {
        uVar8 = *param_4;
        if (0 < (long)(uVar11 + uVar8)) {
          plVar13 = plVar12;
          do {
            lVar9 = *(long *)(*(long *)(lVar10 + 0x80) + (long)(int)local_4 * 0x28);
            plVar14 = plVar13 + 1;
            *plVar13 = lVar9;
            if ((*(ulong *)(lVar9 + 0x20) & 1) != 0) {
              lVar9 = *(ulong *)(lVar9 + 0x20) - 1;
            }
            piVar1 = (int *)(lVar9 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar6 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            local_4 = local_4 + 1 & *(int *)(lVar10 + 0x48) - 1U;
            plVar13 = plVar14;
          } while (plVar12 + ((uVar11 + uVar8) - 1 >> 0xc) + 1 != plVar14);
        }
        uVar8 = uVar11;
      }
      *param_2 = (long)plVar12;
      return uVar8;
    }
  }
  return 0xfffffffffffffff2;
}

