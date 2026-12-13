// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084ccdf0
// address: 0xffffff80084ccdf0
// body: available
// range: 0xffffff80084ccdf0-0xffffff80084ccf8b inclusive
// range: 0xffffff80084ccf90-0xffffff80084ccf9b inclusive
// range: 0xffffff80084ccfa0-0xffffff80084ccfcb inclusive
// range: 0xffffff80084ccfd0-0xffffff80084cd07b inclusive
// range: 0xffffff80084cd080-0xffffff80084cd103 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084ccdf0(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  long lVar8;
  long *plVar9;
  undefined1 uVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  long *plVar16;
  uint uVar17;
  
  FUN_ffffff8008014090();
  puVar7 = (undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  bVar3 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  uVar17 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if (((*(byte *)(param_1 + 0x86) & 1) != 0) && ((*(uint *)(puVar7 + 0x20) & 0xffff) != 1)) {
    uVar6 = FUN_ffffff80084ccbc8(param_1,0,0,0x2080020);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    puVar7 = (undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  }
  if (uVar17 < param_2) {
    if (bVar3 != 0) {
      uVar15 = uVar17 + *(int *)(puVar7 + 0x3c);
      if (param_2 <= uVar15) {
        uVar10 = 1;
        uVar13 = 0;
        uVar15 = 1;
LAB_ffffff80084cce98:
        *(uint *)(puVar7 + (long)(int)uVar13 * 0x10 + 0x3c) = param_2 - uVar17;
        puVar7 = (undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
        goto LAB_ffffff80084cceb0;
      }
      piVar14 = (int *)(puVar7 + 0x4c);
      uVar17 = uVar15;
      uVar1 = 1;
      uVar15 = 0;
      if (bVar3 != 1) {
        do {
          uVar13 = uVar1;
          uVar1 = uVar17 + *piVar14;
          if (param_2 <= uVar1) {
            uVar15 = uVar15 + 2;
            uVar10 = (undefined1)uVar15;
            goto LAB_ffffff80084cce98;
          }
          piVar14 = piVar14 + 4;
          uVar17 = uVar1;
          uVar1 = uVar13 + 1;
          uVar15 = uVar13;
        } while ((uint)bVar3 != uVar13 + 1);
      }
    }
    plVar12 = *(long **)(puVar7 + 8);
    plVar16 = (long *)(puVar7 + 8);
    while (plVar12 != (long *)0x0) {
      uVar15 = uVar17 + (int)plVar12[0xf];
      plVar9 = plVar12;
      if (*(int *)((long)plVar12 + 0xd4) != 1) {
        plVar9 = (long *)FUN_ffffff80084ca6c8(plVar12,0x2080020);
        if (plVar9 == (long *)0x0) {
          return 0xfffffff4;
        }
        *plVar9 = *plVar12;
        FUN_ffffff80084c9e90(plVar12);
        *plVar16 = (long)plVar9;
      }
      if (param_2 <= uVar15) {
        if ((param_2 < uVar15) && (uVar17 = param_2 - uVar17, uVar17 < *(uint *)(plVar9 + 0xf))) {
          if (*(int *)((long)plVar9 + 0x7c) == 0) {
            *(uint *)(plVar9 + 0xf) = uVar17;
            *(uint *)(plVar9 + 0x17) = uVar17 + ((int)plVar9[0x19] - (int)plVar9[0x18]);
          }
          else {
            uVar6 = FUN_ffffff80084ccdf0(plVar9);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
          }
        }
        plVar12 = (long *)*plVar9;
        if ((long *)*plVar9 != (long *)0x0) {
          do {
            plVar16 = (long *)*plVar12;
            FUN_ffffff80084c9b70(plVar12);
            plVar12 = plVar16;
          } while (plVar16 != (long *)0x0);
          *plVar9 = 0;
        }
        break;
      }
      plVar16 = plVar9;
      uVar17 = uVar15;
      plVar12 = (long *)*plVar9;
    }
  }
  else {
    uVar10 = 0;
    uVar15 = 0;
LAB_ffffff80084cceb0:
    *puVar7 = uVar10;
    if ((int)uVar15 < (int)(uint)bVar3) {
      do {
        while( true ) {
          lVar8 = *(long *)(*(long *)(param_1 + 0xc0) + ((long)(int)uVar15 + 3) * 0x10 +
                           (ulong)*(uint *)(param_1 + 0xbc));
          uVar11 = *(ulong *)(lVar8 + 0x20);
          if ((uVar11 & 1) != 0) {
            lVar8 = uVar11 - 1;
          }
          piVar14 = (int *)(lVar8 + 0x1c);
          Hint_Prefetch(piVar14,2,0,1);
          do {
            iVar2 = *piVar14;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar5) {
              *piVar14 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          uVar15 = uVar15 + 1;
          if (iVar2 + -1 != 0) break;
          FUN_ffffff8008110880();
          if (bVar3 == uVar15) goto LAB_ffffff80084ccf20;
        }
      } while (bVar3 != uVar15);
    }
LAB_ffffff80084ccf20:
    lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    plVar12 = *(long **)(lVar8 + 8);
    if (plVar12 != (long *)0x0) {
      do {
        plVar16 = (long *)*plVar12;
        FUN_ffffff80084c9b70(plVar12);
        plVar12 = plVar16;
      } while (plVar16 != (long *)0x0);
      *(undefined8 *)(lVar8 + 8) = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if ((uint)(iVar2 - *(int *)(param_1 + 0x7c)) < param_2) {
    *(uint *)(param_1 + 0x78) = param_2;
    *(uint *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - iVar2) + param_2;
    return 0;
  }
  *(uint *)(param_1 + 0x78) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(uint *)(param_1 + 0xb8) =
       param_2 + ((int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0));
  return 0;
}

