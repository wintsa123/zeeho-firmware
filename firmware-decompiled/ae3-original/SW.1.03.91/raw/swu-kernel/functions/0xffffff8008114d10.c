// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008114d10
// address: 0xffffff8008114d10
// body: available
// range: 0xffffff8008114d10-0xffffff8008114dc3 inclusive
// range: 0xffffff8008114dc8-0xffffff8008114e63 inclusive
// range: 0xffffff8008114e68-0xffffff8008114ecb inclusive
// range: 0xffffff8008114ed0-0xffffff8008114f03 inclusive
// range: 0xffffff8008114f08-0xffffff8008114fbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008114d10(uint param_1,long *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  char cVar6;
  byte bVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  puVar4 = (ulong *)sp_el0;
  if (((*(uint *)((long)puVar4 + 0x2c) >> 0x15 & 1) == 0) &&
     (((*puVar4 & 1) == 0 || (((uint)puVar4[0xc9] >> 8 & 1) == 0)))) {
    uVar1 = 0x1210111 >> ((param_1 & 0xf) << 1) & 3;
    if ((param_3 != 0) || (uVar1 < *(uint *)(param_2 + 1))) {
      param_2 = (long *)FUN_ffffff800811f668(param_2,uVar1,param_3);
    }
    lVar11 = *param_2;
    if (lVar11 != 0) {
      while (lVar10 = *(long *)(lVar11 + 0x38), 0xcff < lVar11 - lVar10) {
        plVar8 = param_2 + 2;
        if ((param_3 != 0) || (uVar1 < *(uint *)(param_2 + 3))) {
          plVar8 = (long *)FUN_ffffff800811f668(plVar8,uVar1,param_3);
        }
        lVar11 = *plVar8;
        param_2 = plVar8;
        if (lVar11 == 0) {
          return 0;
        }
      }
      if (0xf < *(int *)(lVar10 + 0x1428)) {
        return 0;
      }
      cVar6 = FUN_ffffff8008114c38(lVar10);
      if (cVar6 != '\0' || lVar10 == 0) {
        return 0;
      }
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar9 = tpidr_el1;
      plVar8 = (long *)(&DAT_ffffff80089810b0 + lVar9);
      do {
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar3) {
          *plVar8 = *plVar8 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar2 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if ((param_1 >> 7 & 1) == 0) {
        if ((*(int *)(lVar10 + 0x1428) < 0x10) &&
           (cVar6 = FUN_ffffff8008114c38(lVar10), cVar6 == '\0')) {
          lVar11 = 0xfa;
          FUN_ffffff800806dd28(auStack_28,0);
          while (lVar9 = FUN_ffffff800806df28(lVar10 + 0x1400,auStack_28,1),
                *(int *)(lVar10 + 0x1428) < 0x10) {
            bVar7 = FUN_ffffff8008114c38(lVar10);
            if (((lVar11 == 0 & bVar7) != 0) || (lVar11 == 0 || bVar7 != 0)) break;
            if (lVar9 != 0) goto LAB_ffffff8008114e4c;
            lVar11 = FUN_ffffff8008682bc0(lVar11);
          }
          FUN_ffffff800806dd70(lVar10 + 0x1400,auStack_28);
        }
      }
      else if ((*(int *)(lVar10 + 0x1428) < 0x10) &&
              (cVar6 = FUN_ffffff8008114c38(lVar10), cVar6 == '\0')) {
        FUN_ffffff800806dd28(auStack_28,0);
        while ((lVar9 = FUN_ffffff800806df28(*(long *)(lVar11 + 0x38) + 0x1400,auStack_28,0x82),
               *(int *)(lVar10 + 0x1428) < 0x10 &&
               (cVar6 = FUN_ffffff8008114c38(lVar10), cVar6 == '\0'))) {
          if (lVar9 != 0) goto LAB_ffffff8008114e4c;
          FUN_ffffff800867fc20();
        }
        FUN_ffffff800806dd70(*(long *)(lVar11 + 0x38) + 0x1400,auStack_28);
      }
LAB_ffffff8008114e4c:
      puVar4 = (ulong *)sp_el0;
      if ((*puVar4 & 1) != 0) {
        return puVar4[0xc9] >> 8 & 1;
      }
    }
  }
  return 0;
}

