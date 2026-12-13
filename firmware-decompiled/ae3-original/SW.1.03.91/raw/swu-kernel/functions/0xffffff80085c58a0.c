// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085c58a0
// address: 0xffffff80085c58a0
// body: available
// range: 0xffffff80085c58a0-0xffffff80085c59b3 inclusive
// range: 0xffffff80085c59b8-0xffffff80085c5a3b inclusive
// range: 0xffffff80085c5a40-0xffffff80085c5a83 inclusive
// range: 0xffffff80085c5a88-0xffffff80085c5a9b inclusive
// range: 0xffffff80085c5aa0-0xffffff80085c5abb inclusive
// range: 0xffffff80085c5ac0-0xffffff80085c5af3 inclusive
// range: 0xffffff80085c5af8-0xffffff80085c5b6b inclusive
// range: 0xffffff80085c5b70-0xffffff80085c5b7b inclusive
// range: 0xffffff80085c5b80-0xffffff80085c5bb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085c58a0(long param_1,long param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if ((param_1 == 0) || (*(long *)(param_1 + 0x100) == 0)) {
    if ((*(int *)(*(long *)(*(long *)(param_2 + 0x20) + 0x498) + 0x12b8) == 0) &&
       (*(long *)(param_2 + 0x68) == 0)) goto LAB_ffffff80085c58e4;
    if ((*(ushort *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0)
    goto LAB_ffffff80085c58cc;
    iVar7 = *(int *)(param_1 + 0x360);
  }
  else {
LAB_ffffff80085c58cc:
    iVar7 = FUN_ffffff8008591ba0(param_1,0,param_2,10);
    if (iVar7 == 0) goto LAB_ffffff80085c597c;
LAB_ffffff80085c58e4:
    iVar7 = *(int *)(param_1 + 0x360);
  }
  if (iVar7 == 0) {
    *(byte *)(param_2 + 0x89) = *(byte *)(param_2 + 0x89) & 0xfc | 1;
  }
  bVar5 = *(byte *)(param_2 + 0x89) & 3;
  if (bVar5 == 2) {
    iVar7 = *(int *)(param_2 + 0x8c);
    uVar9 = FUN_ffffff8008298de8
                      (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4),
                       (uint)*(ushort *)(param_2 + 0xb2) - (uint)*(ushort *)(param_2 + 0xb4),0);
    uVar8 = iVar7 + ~uVar9;
    if (uVar8 < ~uVar9) {
      uVar8 = uVar8 + 1;
    }
    *(uint *)(param_2 + 0x8c) = uVar8;
    lVar11 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
    sVar6 = FUN_ffffff80085de400
                      (lVar11 + 8,lVar11 + 0x18,*(undefined4 *)(param_2 + 0x78),
                       *(undefined1 *)(param_1 + 0xe));
    if (sVar6 == 0) {
      bVar5 = 1;
      *(byte *)(param_2 + 0x89) = *(byte *)(param_2 + 0x89) & 0xfc | 1;
    }
    else {
      bVar5 = *(byte *)(param_2 + 0x89) & 3;
    }
  }
  if (bVar5 == 1) {
LAB_ffffff80085c5944:
    if ((((*(byte *)(param_1 + 0x2d0) >> 3 & 1) != 0) &&
        (bVar5 = *(byte *)(param_2 + 0x89) & 3, bVar5 != 1)) &&
       ((*(byte *)(param_2 + 0x8a) >> 2 & 1) == 0)) {
      if (bVar5 == 3) {
        uVar2 = *(ushort *)(param_2 + 0x8c);
        lVar11 = *(long *)(param_2 + 0xc0);
        iVar7 = (int)*(undefined8 *)(param_2 + 200);
        goto LAB_ffffff80085c59c0;
      }
LAB_ffffff80085c596c:
      sVar6 = FUN_ffffff80084d2858(param_2);
      if (sVar6 != 0) {
LAB_ffffff80085c597c:
        piVar1 = (int *)(param_1 + 0xe8);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        FUN_ffffff80084c9b70(param_2);
        return 1;
      }
    }
  }
  else if ((*(byte *)(param_2 + 0x8a) >> 2 & 1) == 0) {
    if (bVar5 != 3) {
      lVar11 = *(long *)(param_2 + 0xc0);
LAB_ffffff80085c5918:
      lVar11 = lVar11 + (ulong)*(ushort *)(param_2 + 0xb4);
      uVar8 = FUN_ffffff80085de400
                        (lVar11 + 8,lVar11 + 0x18,*(undefined4 *)(param_2 + 0x78),
                         *(undefined1 *)(param_1 + 0xe),0);
      *(uint *)(param_2 + 0x8c) = ~(uVar8 & 0xffff);
      goto LAB_ffffff80085c5944;
    }
    lVar11 = *(long *)(param_2 + 0xc0);
    uVar2 = *(ushort *)(param_2 + 0x8c);
    iVar7 = (int)*(undefined8 *)(param_2 + 200);
    if ((int)(((uint)uVar2 - iVar7) + (int)lVar11) < 0) goto LAB_ffffff80085c5918;
    if ((*(byte *)(param_1 + 0x2d0) >> 3 & 1) == 0) goto LAB_ffffff80085c59cc;
LAB_ffffff80085c59c0:
    if ((int)(((uint)uVar2 - iVar7) + (int)lVar11) < 0) goto LAB_ffffff80085c596c;
  }
LAB_ffffff80085c59cc:
  if (*(int *)(param_1 + 0x360) == 0) {
    if (*(long *)(param_1 + 0xf0) == 0) goto LAB_ffffff80085c5a54;
    bVar5 = *(byte *)(param_2 + 0x89);
  }
  else {
    bVar5 = *(byte *)(param_2 + 0x89);
  }
  if (((((bVar5 & 3) != 1) && ((*(byte *)(param_2 + 0x8a) >> 2 & 1) == 0)) &&
      (((bVar5 & 3) != 3 ||
       ((int)(((uint)*(ushort *)(param_2 + 0x8c) - (int)*(undefined8 *)(param_2 + 200)) +
             (int)*(undefined8 *)(param_2 + 0xc0)) < 0)))) &&
     (sVar6 = FUN_ffffff80084d2858(param_2), sVar6 != 0)) {
    piVar1 = (int *)(param_1 + 0xe8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    FUN_ffffff80084c9b70(param_2);
    return 0;
  }
LAB_ffffff80085c5a54:
  uVar10 = *(ulong *)(param_2 + 0x58);
  if (uVar10 != 0) {
    if ((uVar10 & 1) == 0) {
      FUN_ffffff80084ec600(uVar10 & 0xfffffffffffffffe);
      *(undefined8 *)(param_2 + 0x58) = 0;
    }
    else {
      *(undefined8 *)(param_2 + 0x58) = 0;
    }
  }
  iVar7 = FUN_ffffff80084c4ab8(param_1,param_2);
  if (iVar7 < 0) {
    FUN_ffffff80084c9b70(param_2);
  }
  return 0;
}

