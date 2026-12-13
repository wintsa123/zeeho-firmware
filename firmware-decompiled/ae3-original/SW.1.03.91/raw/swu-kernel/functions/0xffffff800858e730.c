// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800858e730
// address: 0xffffff800858e730
// body: available
// range: 0xffffff800858e730-0xffffff800858e86b inclusive
// range: 0xffffff800858e870-0xffffff800858e89b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800858e730(long param_1,long param_2)

{
  long ****pppplVar1;
  long ****pppplVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long ****pppplVar7;
  long ***ppplVar8;
  long ****local_18;
  long ****local_10;
  int local_8;
  
  pppplVar2 = (long ****)(param_1 + 0x130);
  FUN_ffffff8008014090();
  if (pppplVar2 != *(long *****)(param_1 + 0x130)) {
    local_8 = 0;
    local_18 = (long ****)&local_18;
    local_10 = (long ****)&local_18;
    FUN_ffffff8008683ea0(param_1 + 0x144);
    pppplVar7 = *(long *****)(param_1 + 0x130);
    if (pppplVar2 != pppplVar7) {
      ppplVar8 = *(long ****)(param_1 + 0x138);
      pppplVar7[1] = (long ***)&local_18;
      *ppplVar8 = (long **)local_18;
      pppplVar1 = local_18 + 1;
      local_18 = pppplVar7;
      *pppplVar1 = ppplVar8;
      *(long *****)(param_1 + 0x130) = pppplVar2;
      *(long *****)(param_1 + 0x138) = pppplVar2;
      local_8 = local_8 + *(int *)(param_1 + 0x140);
      *(undefined4 *)(param_1 + 0x140) = 0;
    }
    iVar6 = FUN_ffffff80080919a8(param_1 + 0x148);
    if (iVar6 != 0) {
      piVar3 = (int *)(param_1 + 0x2c);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        iVar6 = *piVar3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff800858e680(param_1);
      }
    }
    FUN_ffffff80086842b0(param_1 + 0x144);
    FUN_ffffff8008683ea0(param_2 + 0x144);
    pppplVar2 = local_10;
    if ((long *****)local_18 != &local_18) {
      ppplVar8 = *(long ****)(param_2 + 0x130);
      local_18[1] = (long ***)(param_2 + 0x130);
      *(long *****)(param_2 + 0x130) = local_18;
      *pppplVar2 = ppplVar8;
      ppplVar8[1] = (long **)pppplVar2;
      *(int *)(param_2 + 0x140) = *(int *)(param_2 + 0x140) + local_8;
    }
    *(undefined8 *)(param_2 + 0x178) = 0x19;
    iVar6 = FUN_ffffff8008092968(param_2 + 0x148,DAT_ffffff80089b6a80);
    if (iVar6 == 0 && param_2 != 0) {
      piVar3 = (int *)(param_2 + 0x2c);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar5) {
          *piVar3 = *piVar3 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    FUN_ffffff80086842b0(param_2 + 0x144);
  }
  return;
}

