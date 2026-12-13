// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008558e90
// address: 0xffffff8008558e90
// body: available
// range: 0xffffff8008558e90-0xffffff800855902b inclusive
// range: 0xffffff8008559030-0xffffff8008559043 inclusive
// range: 0xffffff8008559048-0xffffff8008559053 inclusive
// range: 0xffffff8008559058-0xffffff800855906b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008558e90(long param_1,undefined8 param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  plVar8 = (long *)FUN_ffffff80084ca6c8(param_2,0x2080020);
  if (plVar8 != (long *)0x0) {
    uVar9 = plVar8[0xb];
    if (uVar9 != 0) {
      if ((uVar9 & 1) == 0) {
        FUN_ffffff80084ec600(uVar9 & 0xfffffffffffffffe);
        plVar8[0xb] = 0;
      }
      else {
        plVar8[0xb] = 0;
      }
    }
    *(undefined4 *)(param_1 + 0x4d8) = 0;
    uVar6 = (uint)*(ushort *)(plVar8[0x18] + (ulong)*(uint *)((long)plVar8 + 0xbc) + 4);
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    *(uint *)(param_1 + 0x4d8) = uVar6;
    uVar7 = *(uint *)(plVar8 + 0xf);
    uVar10 = (uint)(*(byte *)(plVar8[0x18] + (ulong)*(ushort *)((long)plVar8 + 0xb2) + 0xc) >> 4) *
             4;
    if (uVar10 < uVar7) {
      *(uint *)(param_1 + 0x4dc) = *(int *)(param_1 + 0x4dc) + uVar6;
      uVar7 = *(uint *)(plVar8 + 0xf);
      uVar10 = (uint)(*(byte *)(plVar8[0x18] + (ulong)*(ushort *)((long)plVar8 + 0xb2) + 0xc) >> 4)
               << 2;
    }
    *(uint *)(plVar8 + 0xf) = uVar7 - uVar10;
    if (uVar7 - uVar10 < *(uint *)((long)plVar8 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800855906c);
      (*pcVar5)();
    }
    plVar8[0x19] = plVar8[0x19] + (long)(int)uVar10;
    FUN_ffffff800854f4d0(param_1,(int)plVar8[0x1a]);
    if ((code *)plVar8[0xc] == (code *)0x0) {
      if (plVar8[3] != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008559054);
        (*pcVar5)();
      }
    }
    else {
      (*(code *)plVar8[0xc])(plVar8);
    }
    piVar1 = (int *)(param_1 + 0xc0);
    lVar4 = plVar8[0x1a];
    plVar8[3] = param_1;
    plVar8[0xc] = (long)FUN_ffffff80084c4300;
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + (int)lVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - (int)plVar8[0x1a];
    }
    *(int *)(plVar8 + 5) = (int)plVar8[5] + 1;
    *(byte *)((long)plVar8 + 0x34) = *(byte *)((long)plVar8 + 0x34) & 0xfd;
    *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)((long)plVar8 + 0x2c);
    puVar11 = *(undefined8 **)(param_1 + 0xb0);
    *plVar8 = param_1 + 0xa8;
    plVar8[1] = (long)puVar11;
    *puVar11 = plVar8;
    *(long **)(param_1 + 0xb0) = plVar8;
    *(byte *)(param_1 + 0x58d) = *(byte *)(param_1 + 0x58d) | 0x10;
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    *(ulong *)(param_1 + 0x4d0) = (ulong)*(uint *)(plVar8 + 0xf);
    if ((*(byte *)((long)plVar8 + 0x34) & 1) != 0) {
      FUN_ffffff8008547930(param_1);
      return;
    }
  }
  return;
}

