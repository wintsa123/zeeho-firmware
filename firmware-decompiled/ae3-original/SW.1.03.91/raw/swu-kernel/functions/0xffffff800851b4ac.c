// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800851b4ac
// address: 0xffffff800851b4ac
// body: available
// range: 0xffffff800851b4ac-0xffffff800851b5eb inclusive
// range: 0xffffff800851b5f0-0xffffff800851b763 inclusive
// range: 0xffffff800851b768-0xffffff800851b7af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800851b4ac(long param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined *puVar9;
  
  FUN_ffffff8008014090();
  lVar6 = **(long **)(param_1 + 0x80);
  piVar7 = (int *)(param_2 - ((ulong)*(byte *)(param_2 + 0x37) * 0x38 + 0x10));
  iVar4 = *piVar7;
  if (iVar4 == 0) {
    return 0;
  }
  Hint_Prefetch(piVar7,2,0,1);
  do {
    iVar5 = *piVar7;
    if (*piVar7 != iVar4) goto LAB_ffffff800851b524;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
    if (bVar3) {
      *piVar7 = iVar4 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  iVar5 = iVar4;
LAB_ffffff800851b524:
  if (iVar4 != iVar5) {
    do {
      if (iVar5 == 0) {
        return 0;
      }
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar4 = *piVar7;
        if (*piVar7 != iVar5) goto LAB_ffffff800851b554;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar5 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar4 = iVar5;
LAB_ffffff800851b554:
      bVar3 = iVar4 != iVar5;
      iVar5 = iVar4;
    } while (bVar3);
  }
  if (((piVar7[0x22] - (int)DAT_ffffff80089b6a80 < 1) &&
      (((uint)*(undefined8 *)(piVar7 + 0x20) >> 3 & 1) != 0)) &&
     (((uint)*(undefined8 *)(piVar7 + 0x20) >> 9 & 1) == 0)) {
    uVar8 = 0;
    FUN_ffffff8008518e20(piVar7,0,0);
    goto LAB_ffffff800851b5ac;
  }
  if ((*(char *)(param_2 + 0x37) == '\0') && (lVar6 == *(long *)(piVar7 + 0x24))) {
    uVar1 = *(ushort *)((long)piVar7 + 0x32);
    if (uVar1 < 0x2b) {
      puVar9 = (undefined *)(&DAT_ffffff80089c0db8)[(int)(uint)uVar1];
    }
    else {
      puVar9 = &DAT_ffffff80089c0f10;
    }
    lVar6 = FUN_ffffff800851e270(uVar1,*(undefined1 *)((long)piVar7 + 0x46));
    iVar4 = piVar7[0x22] - (int)DAT_ffffff80089b6a80;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    FUN_ffffff8008184a18
              (param_1,s___8s__u___8s__u__ld_ffffff80087e5c90,*(undefined8 *)(puVar9 + 8),
               *(undefined2 *)((long)piVar7 + 0x32),*(undefined8 *)(lVar6 + 0xa8),
               *(undefined1 *)((long)piVar7 + 0x46),(ulong)(long)iVar4 / 0xfa);
    if (*(code **)(lVar6 + 0x40) != (code *)0x0) {
      (**(code **)(lVar6 + 0x40))(param_1,piVar7);
    }
    (**(code **)(puVar9 + 0x20))(param_1,piVar7 + 8);
    (**(code **)(lVar6 + 0x38))(param_1,piVar7 + 8);
    if ((*(long *)(param_1 + 0x18) != *(long *)(param_1 + 8)) &&
       (iVar4 = FUN_ffffff8008521068(param_1,piVar7,0), iVar4 == 0)) {
      if (((uint)*(undefined8 *)(piVar7 + 0x20) >> 1 & 1) == 0) {
        FUN_ffffff8008184a18(param_1,s__UNREPLIED__ffffff80087e5ca8);
      }
      (**(code **)(puVar9 + 0x20))(param_1,piVar7 + 0x16);
      (**(code **)(lVar6 + 0x38))(param_1,piVar7 + 0x16);
      iVar4 = FUN_ffffff8008521068(param_1,piVar7,1);
      if (iVar4 == 0) {
        if (((uint)*(undefined8 *)(piVar7 + 0x20) >> 2 & 1) != 0) {
          FUN_ffffff8008184a18(param_1,s__ASSURED__ffffff80087e5cb8);
        }
        if ((*(long *)(param_1 + 0x18) != *(long *)(param_1 + 8)) &&
           (FUN_ffffff8008184a18(param_1,s_use__u_ffffff80087e5cc8,*piVar7),
           *(long *)(param_1 + 0x18) != *(long *)(param_1 + 8))) goto LAB_ffffff800851b5a8;
      }
    }
    uVar8 = 0xffffffe4;
  }
  else {
LAB_ffffff800851b5a8:
    uVar8 = 0;
  }
LAB_ffffff800851b5ac:
  if (piVar7 != (int *)0x0) {
    Hint_Prefetch(piVar7,2,0,1);
    do {
      iVar4 = *piVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 == 0) {
      FUN_ffffff8008515508(piVar7);
      return uVar8;
    }
  }
  return uVar8;
}

