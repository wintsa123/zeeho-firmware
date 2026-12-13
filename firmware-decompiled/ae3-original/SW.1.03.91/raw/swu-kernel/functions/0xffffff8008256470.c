// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008256470
// address: 0xffffff8008256470
// body: available
// range: 0xffffff8008256470-0xffffff80082565c3 inclusive
// range: 0xffffff8008256660-0xffffff800825667b inclusive
// range: 0xffffff8008256680-0xffffff8008256697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008256470(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  undefined1 auStack_f0 [128];
  long local_20;
  undefined4 local_18;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  uVar2 = *(uint *)(param_2 + 0x18);
  puVar5 = (undefined8 *)sp_el0;
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  uVar7 = *(ulong *)(param_1 + 0x748);
  if ((uVar7 & 3) == 0) {
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar6 = tpidr_el1;
    plVar1 = (long *)(uVar7 + lVar6);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar8 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  else {
    plVar1 = (long *)(param_1 + 0x740);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  puVar5 = (undefined8 *)sp_el0;
  iVar8 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  lVar6 = sp_el0;
  *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
  lVar6 = tpidr_el1;
  iVar8 = 8;
  local_10 = *(long *)(param_1 + 0xd8) +
             (&DAT_ffffff80089be8c8)[*(uint *)(&DAT_ffffff8008978018 + lVar6)];
  lStack_8 = *(long *)(*(long *)(param_1 + 0xe8) +
                      (ulong)*(uint *)(*(long *)(param_1 + 0xd0) +
                                      (long)*(int *)(local_10 + 0x80) * 4) * 8);
  if (*(uint *)(param_2 + 0x18) >> 0x1d != 0) {
    iVar8 = (*(uint *)(param_2 + 0x18) >> 3 & 1) << 3;
  }
  local_18 = 0;
  local_20 = param_1;
  FUN_ffffff80082561b0(&local_20,uVar2 >> 0x1d != 0,iVar8,auStack_f0 + 0x80);
  *param_3 = lStack_8;
  param_3[1] = local_10;
  *(long *)(lStack_8 + 0x100) = *(long *)(lStack_8 + 0x100) + 1;
  return;
}

