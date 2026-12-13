// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800858f360
// address: 0xffffff800858f360
// body: available
// range: 0xffffff800858f360-0xffffff800858f4eb inclusive
// range: 0xffffff800858f4f0-0xffffff800858f5c3 inclusive
// range: 0xffffff800858f5c8-0xffffff800858f5d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858f360(long param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  
  lVar1 = param_1 + 0x28;
  FUN_ffffff8008014090();
  lVar6 = FUN_ffffff80080996d0();
  FUN_ffffff8008683c80(lVar1);
  if (*(char *)(param_1 + 0x128) == '\0') {
    uVar2 = *(uint *)(param_1 + 0x70) & 7;
    if (*(long *)(param_1 + 0xe0) != 0) {
      lVar9 = (*(long *)(param_1 + 0xe0) + *(long *)(param_1 + 0x108)) - lVar6;
      if (0 < lVar9) goto LAB_ffffff800858f3b0;
LAB_ffffff800858f504:
      FUN_ffffff8008684100(lVar1);
      iVar5 = FUN_ffffff800858f2e8(param_1,uVar2);
      if (iVar5 == 0) {
        FUN_ffffff8008593798(param_1,uVar2,1,0);
      }
      piVar10 = (int *)(param_1 + 0x2c);
      Hint_Prefetch(piVar10,2,0,1);
      do {
        iVar5 = *piVar10 + -1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar5;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      goto joined_r0xffffff800858f538;
    }
    lVar9 = 0x7fffffffffffffff;
LAB_ffffff800858f3b0:
    if (*(long *)(param_1 + 0xf0) != 0) {
      lVar7 = *(long *)(param_1 + 0x110);
      if (lVar7 == 0) {
        lVar7 = *(long *)(param_1 + 0x108);
      }
      lVar7 = (*(long *)(param_1 + 0xf0) - lVar6) + lVar7;
      if (lVar7 < 1) goto LAB_ffffff800858f504;
      if (lVar7 < lVar9) {
        lVar9 = lVar7;
      }
    }
    if (*(long *)(param_1 + 0xd8) == 0) {
      lVar8 = *(long *)(param_1 + 0xe8);
      lVar7 = lVar9;
      if (lVar8 != 0) {
        lVar7 = *(long *)(param_1 + 0x110);
        bVar4 = false;
        goto joined_r0xffffff800858f568;
      }
LAB_ffffff800858f444:
      if (lVar7 == 0x7fffffffffffffff) goto LAB_ffffff800858f4b4;
    }
    else {
      lVar7 = (*(long *)(param_1 + 0xd8) + *(long *)(param_1 + 0x108)) - lVar6;
      if (lVar7 < 1) {
        lVar8 = *(long *)(param_1 + 0xe8);
        if (0x1e < lVar9) {
          lVar9 = 0x1e;
        }
        if (lVar8 != 0) {
          bVar4 = true;
          goto LAB_ffffff800858f408;
        }
LAB_ffffff800858f430:
        FUN_ffffff8008593798(param_1,uVar2,0,0);
        lVar7 = lVar9;
        goto LAB_ffffff800858f444;
      }
      lVar8 = *(long *)(param_1 + 0xe8);
      if (lVar7 < lVar9) {
        lVar9 = lVar7;
      }
      bVar4 = false;
      lVar7 = lVar9;
      if (lVar8 == 0) goto LAB_ffffff800858f444;
LAB_ffffff800858f408:
      lVar7 = *(long *)(param_1 + 0x110);
joined_r0xffffff800858f568:
      if (lVar7 == 0) {
        lVar7 = *(long *)(param_1 + 0x108);
      }
      lVar7 = (lVar8 - lVar6) + lVar7;
      if (lVar7 < 1) {
        if (0x1e < lVar9) {
          lVar9 = 0x1e;
        }
        goto LAB_ffffff800858f430;
      }
      if (lVar9 <= lVar7) {
        lVar7 = lVar9;
        if (!bVar4) goto LAB_ffffff800858f444;
        goto LAB_ffffff800858f430;
      }
      lVar9 = lVar7;
      if (bVar4) goto LAB_ffffff800858f430;
    }
    lVar6 = 0x7ffffffffffffffe;
    if (lVar7 < 0x83126e978d4fdf) {
      lVar6 = lVar7 * 0xfa;
    }
    piVar10 = (int *)(param_1 + 0x2c);
    iVar5 = FUN_ffffff8008092968(param_1 + 0x30,lVar6 + DAT_ffffff80089b6a80);
    if (param_1 != 0 && iVar5 == 0) {
      Hint_Prefetch(piVar10,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = *piVar10 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
LAB_ffffff800858f4b4:
  piVar10 = (int *)(param_1 + 0x2c);
  FUN_ffffff8008684100(lVar1);
  Hint_Prefetch(piVar10,2,0,1);
  do {
    iVar5 = *piVar10 + -1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
    if (bVar4) {
      *piVar10 = iVar5;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
joined_r0xffffff800858f538:
  if (iVar5 == 0) {
    FUN_ffffff800858e680(param_1);
    return;
  }
  return;
}

