// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008052a74
// address: 0xffffff8008052a74
// body: available
// range: 0xffffff8008052a74-0xffffff8008052a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008052a74(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined4 uVar8;
  
  FUN_ffffff8008014090();
  uVar7 = param_1[3];
  iVar2 = *(int *)(param_1 + 0xff);
  if (iVar2 != 0) {
    piVar1 = (int *)(param_1 + 0xff);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      if (*piVar1 != iVar2) goto LAB_ffffff8008052acc;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = iVar2;
LAB_ffffff8008052acc:
    if (iVar2 != iVar5) {
      do {
        if (iVar5 == 0) {
          return;
        }
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          if (*piVar1 != iVar5) goto LAB_ffffff8008052afc;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar5 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar2 = iVar5;
LAB_ffffff8008052afc:
        bVar4 = iVar2 != iVar5;
        iVar5 = iVar2;
      } while (bVar4);
    }
    if (param_1[4] != 0) {
      if (uVar7 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008789990,param_1 + 0xb9,0x52);
        FUN_ffffff80080fcfec(&DAT_ffffff80087899b8);
      }
      else {
        uVar7 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
        uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
        uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        lVar6 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
        if (lVar6 + 1U < 0xd) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff8008789990,param_1 + 0xb9,
                     s_RSDTtXZxKWPNn_ffffff8008699070[lVar6 + 1]);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff8008789990,param_1 + 0xb9,0x3f);
        }
      }
      FUN_ffffff8008086b80();
      if (param_1[0x8f] == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(param_1[0x82] + 0x408);
      }
      FUN_ffffff8008086d88();
      FUN_ffffff80080fcfec(&DAT_ffffff80087899a0,0,*(undefined4 *)(param_1 + 0x81),uVar8,*param_1);
      FUN_ffffff800803e710(&DAT_ffffff8008782b68,param_1);
      FUN_ffffff800800a880(param_1,0);
      FUN_ffffff800801d1c0(param_1);
    }
  }
  return;
}

