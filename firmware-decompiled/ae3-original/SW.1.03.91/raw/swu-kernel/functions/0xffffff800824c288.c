// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800824c288
// address: 0xffffff800824c288
// body: available
// range: 0xffffff800824c288-0xffffff800824c3a3 inclusive
// range: 0xffffff800824c3a8-0xffffff800824c433 inclusive
// range: 0xffffff800824c438-0xffffff800824c443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800824c288(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) goto LAB_ffffff800824c334;
  if (*(uint *)(param_1 + 0x28) == 0) goto LAB_ffffff800824c334;
  uVar5 = *(uint *)(param_1 + 0x18) >> 0x1d;
  if (uVar5 - 2 < 2) goto LAB_ffffff800824c334;
  if (uVar5 == 4) {
    lVar11 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 0x3a0);
    if ((lVar11 == 0) || (uVar4 = *(ushort *)(lVar11 + 0x608), uVar4 == 0)) {
      uVar12 = 1;
      uVar9 = 1;
    }
    else {
      uVar4 = uVar4 >> 9;
      uVar9 = (uint)uVar4;
      uVar12 = (ulong)uVar4;
    }
LAB_ffffff800824c354:
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar11 = tpidr_el1;
    plVar1 = (long *)(&DAT_ffffff8008980ff8 + lVar11);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + uVar12;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar2 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x28) >> 9;
    if (uVar5 != 0) {
      uVar12 = (ulong)uVar9;
      goto LAB_ffffff800824c354;
    }
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar11 = tpidr_el1;
    plVar1 = (long *)(&DAT_ffffff8008980ff0 + lVar11);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + (ulong)uVar9;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar2 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  if (_DAT_ffffff8008ab1120 != 0) {
    lVar11 = sp_el0;
    uVar3 = *(undefined4 *)(lVar11 + 0x408);
    if (*(uint *)(param_1 + 0x18) >> 0x1d == 0) {
      pcVar13 = s_IRQ_NOTHREAD_ffffff800878ad78 + 8;
    }
    else {
      pcVar13 = s_WRITE_ffffff8008799dd8;
    }
    uVar14 = *(undefined8 *)(param_1 + 0x20);
    uVar10 = FUN_ffffff8008261948(*(undefined8 *)(param_1 + 8),auStack_20);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a3e30,lVar11 + 0x5c8,uVar3,pcVar13,uVar14,uVar10,uVar9);
  }
LAB_ffffff800824c334:
  FUN_ffffff800824c050(param_1);
  return;
}

