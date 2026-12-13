// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085d86e0
// address: 0xffffff80085d86e0
// body: available
// range: 0xffffff80085d86e0-0xffffff80085d888b inclusive
// range: 0xffffff80085d8890-0xffffff80085d889b inclusive
// range: 0xffffff80085d88a0-0xffffff80085d892f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085d86e0(long param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  
  FUN_ffffff8008014090();
  piVar4 = *(int **)(param_1 + 0x68);
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498);
  if ((piVar4 == (int *)0x0) || (*piVar4 != 1)) {
    piVar4 = (int *)FUN_ffffff8008597dd0();
    if (piVar4 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar5 = *(int **)(param_1 + 0x68);
    if (piVar5 != (int *)0x0) {
      Hint_Prefetch(piVar5,2,0,1);
      do {
        iVar8 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar8 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff8008597d38();
      }
    }
    *(int **)(param_1 + 0x68) = piVar4;
  }
  if (piVar4[1] == 5) {
    return 0xffffffff;
  }
  iVar8 = 0;
  iVar10 = 1;
LAB_ffffff80085d8824:
  lVar6 = FUN_ffffff8008594238(uVar11,*(undefined4 *)(param_1 + 0xa4),param_2,param_3,param_4,10);
  if (lVar6 != 0) goto LAB_ffffff80085d87b4;
LAB_ffffff80085d8814:
  iVar8 = iVar8 + 1;
  iVar10 = iVar10 + 1;
  if (iVar8 != 0) {
    if (iVar8 == 1) goto LAB_ffffff80085d8868;
    lVar6 = FUN_ffffff8008594238
                      (uVar11,*(undefined4 *)(param_1 + 0xa4),&DAT_ffffff800870c1e0,
                       &DAT_ffffff800870c1e0,param_4,10);
    if (lVar6 != 0) {
LAB_ffffff80085d87b4:
      lVar9 = lVar6 + 0x3c;
      FUN_ffffff8008683b40(lVar9);
      if (iVar8 != 0) goto LAB_ffffff80085d87c4;
      goto LAB_ffffff80085d87cc;
    }
    goto LAB_ffffff80085d880c;
  }
  goto LAB_ffffff80085d8824;
LAB_ffffff80085d8868:
  lVar6 = FUN_ffffff8008594238
                    (uVar11,*(undefined4 *)(param_1 + 0xa4),param_2,&DAT_ffffff800870c1e0,param_4,10
                    );
  if (lVar6 == 0) goto LAB_ffffff80085d8814;
  lVar9 = lVar6 + 0x3c;
  FUN_ffffff8008683b40(lVar9);
LAB_ffffff80085d87c4:
  if ((*(byte *)(lVar6 + 0xd1) >> 3 & 1) != 0) {
LAB_ffffff80085d87cc:
    if ((*(char *)(lVar6 + 0xb8) == '\x02') && (iVar3 = FUN_ffffff8008596878(lVar6), iVar3 == 0)) {
      FUN_ffffff8008683fb8(lVar9);
      iVar3 = (**(code **)(*(long *)(lVar6 + 0x2a0) + 0x28))(lVar6,param_1);
      if (0 < iVar3) {
        lVar7 = *(long *)(param_1 + 0x68);
        iVar8 = *(int *)(lVar7 + 4);
        *(int *)(lVar7 + 4) = iVar8 + 1;
        *(long *)(lVar7 + (long)iVar8 * 8 + 8) = lVar6;
        FUN_ffffff8008683b40(lVar9);
        *(ulong *)(lVar6 + 0x200) = *(long *)(lVar6 + 0x200) + (ulong)*(uint *)(param_1 + 0x78);
        *(long *)(lVar6 + 0x208) = *(long *)(lVar6 + 0x208) + 1;
        FUN_ffffff8008683fb8(lVar9);
        return 1;
      }
      goto LAB_ffffff80085d87ec;
    }
  }
  FUN_ffffff8008683fb8(lVar9);
LAB_ffffff80085d87ec:
  piVar4 = (int *)(lVar6 + 0x38);
  Hint_Prefetch(piVar4,2,0,1);
  do {
    iVar3 = *piVar4;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar4,0x10);
    if (bVar2) {
      *piVar4 = iVar3 + -1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar3 + -1 == 0) {
    FUN_ffffff80085949e8(lVar6);
  }
LAB_ffffff80085d880c:
  if (iVar10 == 3) {
    return 0xffffffff;
  }
  goto LAB_ffffff80085d8814;
}

