// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081ce588
// address: 0xffffff80081ce588
// body: available
// range: 0xffffff80081ce588-0xffffff80081ce73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081ce588(long param_1)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar9 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x80) + -0x48),0);
  if (lVar9 != 0) {
    lVar10 = FUN_ffffff800817caf8();
    piVar1 = (int *)(lVar9 + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar6 = *piVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar6 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff800801d080(lVar9);
    }
    if (lVar10 != 0) {
      lVar9 = lVar10 + 0x80;
      uVar5 = *(uint *)(*(long *)(param_1 + 0x80) + -0x40);
      FUN_ffffff8008683b40(lVar9);
      uVar4 = **(uint **)(lVar10 + 0x20);
      if (uVar5 < uVar4) {
        lVar12 = *(long *)(*(long *)(*(uint **)(lVar10 + 0x20) + 2) +
                          (ulong)(uVar5 & -(uint)(uVar5 < uVar4)) * 8);
        if (lVar12 != 0) {
          uVar4 = uVar5 + 0x3f;
          if (-1 < (int)uVar5) {
            uVar4 = uVar5;
          }
          plVar2 = (long *)(lVar12 + 0x38);
          uVar3 = *(uint *)(lVar12 + 0x40) | 0x80000;
          if ((*(ulong *)(*(long *)(*(long *)(lVar10 + 0x20) + 0x10) + (long)((int)uVar4 >> 6) * 8)
               >> ((ulong)uVar5 & 0x3f) & 1) == 0) {
            uVar3 = *(uint *)(lVar12 + 0x40);
          }
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar8) {
              *plVar2 = *plVar2 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          FUN_ffffff8008683fb8(lVar9);
          FUN_ffffff800817cb50(lVar10);
          FUN_ffffff8008184a18
                    (param_1,s_pos___lli_flags__0_o_mnt_id___i_ffffff800879af78,
                     *(undefined8 *)(lVar12 + 0x70),uVar3,
                     *(undefined4 *)(*(long *)(lVar12 + 0x10) + 0x104));
          FUN_ffffff80081b4688(param_1,lVar12,lVar10);
          if ((*(long *)(param_1 + 0x18) != *(long *)(param_1 + 8)) &&
             (pcVar11 = *(code **)(*(long *)(lVar12 + 0x28) + 0xd0), pcVar11 != (code *)0x0)) {
            (*pcVar11)(param_1,lVar12);
          }
          FUN_ffffff800815d7d8(lVar12);
          return 0;
        }
      }
      FUN_ffffff8008683fb8(lVar9);
      FUN_ffffff800817cb50(lVar10);
    }
  }
  return 0xfffffffe;
}

