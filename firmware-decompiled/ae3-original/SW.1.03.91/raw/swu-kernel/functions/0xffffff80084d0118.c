// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084d0118
// address: 0xffffff80084d0118
// body: available
// range: 0xffffff80084d0118-0xffffff80084d02f3 inclusive
// range: 0xffffff80084d02f8-0xffffff80084d035f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_ffffff80084d0118
          (ulong param_1,int param_2,uint param_3,uint *param_4,uint *param_5,long *param_6,
          char param_7,long param_8)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  uVar10 = *param_4;
  if (uVar10 < param_3) {
    uVar13 = uVar10 + param_2;
    *param_4 = 0;
    param_3 = param_3 - uVar10;
    uVar10 = *param_5;
    lVar5 = sp_el0;
    do {
      iVar7 = (int)param_6[2];
      uVar11 = param_3;
      if (uVar10 < param_3) {
        uVar11 = uVar10;
      }
      if (iVar7 == 0x11) {
        return 1;
      }
      if (param_7 == '\0') {
        uVar9 = param_1;
        uVar10 = uVar13;
      }
      else {
        puVar12 = (ulong *)(param_8 + 0x238);
        if ((*(uint *)(param_8 + 0x150) >> 0x16 & 1) != 0) {
          puVar12 = (ulong *)(lVar5 + 0x788);
        }
        cVar6 = FUN_ffffff80084c61c8(param_8,puVar12);
        if (cVar6 == '\0') {
          return 1;
        }
        uVar10 = *(int *)((long)puVar12 + 0xc) - (uint)puVar12[1];
        if (uVar10 < uVar11) {
          uVar11 = uVar10;
        }
        FUN_ffffff8008270300
                  (((*puVar12 & 0x40ffffffff) << 6 | 0xffffffc000000000) + (ulong)(uint)puVar12[1],
                   ((param_1 & 0x40ffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar13,uVar11);
        uVar10 = (uint)puVar12[1];
        uVar9 = *puVar12;
        *(uint *)(puVar12 + 1) = uVar11 + uVar10;
        if (uVar9 == 0) {
          return 1;
        }
        iVar7 = (int)param_6[2];
      }
      if ((iVar7 == 0) || (*(ulong *)(*param_6 + (long)iVar7 * 8 + -8) != uVar9)) {
LAB_ffffff80084d01e0:
        if ((*(ulong *)(uVar9 + 0x20) & 1) == 0) {
          uVar8 = uVar9;
        }
        else {
          uVar8 = *(ulong *)(uVar9 + 0x20) - 1;
        }
        piVar2 = (int *)(uVar8 + 0x1c);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar4) {
            *piVar2 = *piVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        *(ulong *)(*param_6 + (long)(int)param_6[2] * 8) = uVar9;
        *(uint *)(param_6[1] + (long)(int)param_6[2] * 0x10 + 4) = uVar11;
        *(uint *)(param_6[1] + (long)(int)param_6[2] * 0x10) = uVar10;
        *(int *)(param_6 + 2) = (int)param_6[2] + 1;
      }
      else {
        lVar1 = (long)iVar7 * 0x10 + -0x10;
        lVar3 = param_6[1] + lVar1;
        iVar7 = *(int *)(lVar3 + 4);
        if (iVar7 + *(int *)(param_6[1] + lVar1) != uVar10) goto LAB_ffffff80084d01e0;
        *(uint *)(lVar3 + 4) = uVar11 + iVar7;
      }
      uVar13 = uVar13 + uVar11;
      uVar10 = *param_5 - uVar11;
      *param_5 = uVar10;
      param_3 = param_3 - uVar11;
    } while (uVar10 != 0 && param_3 != 0);
  }
  else {
    *param_4 = uVar10 - param_3;
  }
  return 0;
}

