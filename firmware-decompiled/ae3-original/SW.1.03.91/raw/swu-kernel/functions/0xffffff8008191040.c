// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008191040
// address: 0xffffff8008191040
// body: available
// range: 0xffffff8008191040-0xffffff80081911bb inclusive
// range: 0xffffff80081911c0-0xffffff80081911df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008191040(long param_1,undefined8 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined *local_98;
  ulong local_90;
  undefined8 local_88;
  long local_80 [16];
  
  FUN_ffffff8008014090();
  local_88 = 0;
  local_98 = &DAT_ffffff80086aab70;
  local_90 = (ulong)param_3;
  local_a8 = 0;
  local_a0 = 0;
  if (*(long *)(param_1 + 0x10) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    lVar11 = 0;
    do {
      lVar8 = FUN_ffffff8008283af8(param_1,local_80,0xffffffffffffffff,0x10,&local_b0);
      if (lVar8 < 1) {
        iVar7 = (int)lVar8;
        break;
      }
      lVar12 = 0;
      bVar6 = false;
      do {
        while( true ) {
          iVar5 = 0x1000 - (int)local_b0;
          if ((int)lVar8 < iVar5) {
            iVar5 = (int)lVar8;
          }
          if (!bVar6) break;
          lVar9 = *(long *)((long)local_80 + lVar12);
          uVar10 = *(ulong *)(lVar9 + 0x20);
          if ((uVar10 & 1) != 0) {
            lVar9 = uVar10 - 1;
          }
          piVar1 = (int *)(lVar9 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar2 + -1 == 0) {
            FUN_ffffff8008110880();
          }
LAB_ffffff8008191114:
          lVar8 = lVar8 - iVar5;
          local_b0 = 0;
          lVar12 = lVar12 + 8;
          if (lVar8 == 0) goto LAB_ffffff8008191184;
        }
        local_a8 = *(undefined8 *)((long)local_80 + lVar12);
        local_a0 = CONCAT44(iVar5,(int)local_b0);
        iVar7 = FUN_ffffff8008190560(param_2,&local_a8);
        if (iVar7 < 0) {
          bVar6 = true;
          goto LAB_ffffff8008191114;
        }
        lVar11 = lVar11 + iVar7;
        FUN_ffffff8008281928(param_1,(long)iVar7);
        lVar8 = lVar8 - iVar5;
        local_b0 = 0;
        lVar12 = lVar12 + 8;
      } while (lVar8 != 0);
LAB_ffffff8008191184:
      local_b0 = 0;
    } while (!(bool)(bVar6 | *(long *)(param_1 + 0x10) == 0));
    if (lVar11 != 0) {
      iVar7 = (int)lVar11;
    }
  }
  return iVar7;
}

