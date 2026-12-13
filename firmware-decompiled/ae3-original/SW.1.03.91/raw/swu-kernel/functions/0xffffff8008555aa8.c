// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008555aa8
// address: 0xffffff8008555aa8
// body: available
// range: 0xffffff8008555aa8-0xffffff8008555beb inclusive
// range: 0xffffff8008555bf0-0xffffff8008555c43 inclusive
// range: 0xffffff8008555c48-0xffffff8008555c9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008555aa8(long param_1,long param_2,undefined8 *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  cVar2 = *(char *)(param_2 + 0x12);
  uVar4 = (uint)*(ushort *)(param_3[0x18] + (ulong)*(uint *)((long)param_3 + 0xbc) + 4);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  *(uint *)(param_2 + 0x4d8) = *(int *)(param_2 + 0x4d8) + uVar4;
  if ((uint)(*(byte *)(param_3[0x18] + (ulong)*(ushort *)((long)param_3 + 0xb2) + 0xc) >> 4) * 4 <
      *(uint *)(param_3 + 0xf)) {
    *(uint *)(param_2 + 0x4dc) = *(int *)(param_2 + 0x4dc) + uVar4;
  }
  if (*(int *)(param_2 + 0x8c) == 0) {
    uVar5 = FUN_ffffff80085491c0(param_2,param_3);
    if ((cVar2 == '\x03') && (*(char *)(param_2 + 0x12) != '\x03')) {
      (**(code **)(param_1 + 0x268))(param_1);
    }
    goto LAB_ffffff8008555b50;
  }
  if (((param_3[0xb] & 1) == 0) || (uVar9 = param_3[0xb] & 0xfffffffffffffffe, uVar9 == 0)) {
    puVar6 = *(undefined8 **)(param_2 + 0xd0);
    if (puVar6 == (undefined8 *)0x0) goto LAB_ffffff8008555c3c;
LAB_ffffff8008555b40:
    *puVar6 = param_3;
  }
  else {
    if ((*(ushort *)(uVar9 + 0x60) >> 4 & 1) == 0) {
      piVar1 = (int *)(uVar9 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = *piVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      param_3[0xb] = uVar9;
    }
    else {
      iVar8 = *(int *)(uVar9 + 0x80);
      if (iVar8 == 0) {
LAB_ffffff8008555c2c:
        uVar9 = 0;
      }
      else {
        piVar1 = (int *)(uVar9 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar7 = *piVar1;
          if (*piVar1 != iVar8) goto LAB_ffffff8008555be0;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar8 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar7 = iVar8;
LAB_ffffff8008555be0:
        if (iVar7 != iVar8) {
          do {
            if (iVar7 == 0) goto LAB_ffffff8008555c2c;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar8 = *piVar1;
              if (*piVar1 != iVar7) goto LAB_ffffff8008555c14;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = iVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            iVar8 = iVar7;
LAB_ffffff8008555c14:
            bVar3 = iVar7 != iVar8;
            iVar7 = iVar8;
          } while (bVar3);
        }
      }
      param_3[0xb] = uVar9;
    }
    puVar6 = *(undefined8 **)(param_2 + 0xd0);
    if (puVar6 != (undefined8 *)0x0) goto LAB_ffffff8008555b40;
LAB_ffffff8008555c3c:
    *(undefined8 **)(param_2 + 200) = param_3;
  }
  *(undefined8 **)(param_2 + 0xd0) = param_3;
  uVar5 = 0;
  *param_3 = 0;
LAB_ffffff8008555b50:
  FUN_ffffff8008683fb8(param_2 + 0x88);
  piVar1 = (int *)(param_2 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar8 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar8 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff80084c7930(param_2);
  }
  return uVar5;
}

