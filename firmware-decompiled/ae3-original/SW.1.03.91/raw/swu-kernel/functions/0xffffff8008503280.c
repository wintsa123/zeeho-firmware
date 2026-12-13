// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008503280
// address: 0xffffff8008503280
// body: available
// range: 0xffffff8008503280-0xffffff8008503417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008503280(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  uVar6 = param_2;
  if ((int)param_2 < (int)param_3) {
    puVar5 = (undefined8 *)sp_el0;
    do {
      lVar8 = *(long *)(param_1 + 800) +
              (-(ulong)(uVar6 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar6 << 7);
      lVar1 = lVar8 + 0x10;
      *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)(param_1 + 0x2c8);
      iVar7 = FUN_ffffff8008274b68
                        (lVar1,&PTR_LAB_ffffff8008a6c700,0,s_rx__u_ffffff80087e4b28,(ulong)uVar6);
      if ((iVar7 != 0) ||
         ((*(long *)(param_1 + 0x788) != 0 &&
          (iVar7 = FUN_ffffff80081db140(lVar1,*(long *)(param_1 + 0x788)), iVar7 != 0)))) {
        FUN_ffffff8008273d80(lVar1);
        param_3 = param_2;
        goto joined_r0xffffff80085033a0;
      }
      FUN_ffffff80082755e0(lVar1,0);
      lVar8 = *(long *)(lVar8 + 0x50);
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar1 = tpidr_el1;
      piVar2 = (int *)(*(long *)(lVar8 + 0x460) + lVar1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar7 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar6 = uVar6 + 1;
    } while (param_3 != uVar6);
    iVar7 = 0;
    uVar6 = param_3;
  }
  else {
    iVar7 = 0;
  }
joined_r0xffffff80085033a0:
  while (uVar6 = uVar6 - 1, (int)param_3 <= (int)uVar6) {
    uVar9 = -(ulong)(uVar6 >> 0x1f) & 0xffffff8000000000 | (ulong)uVar6 << 7;
    if (*(long *)(param_1 + 0x788) != 0) {
      FUN_ffffff80081dad98(*(long *)(param_1 + 800) + uVar9 + 0x10,*(long *)(param_1 + 0x788));
    }
    FUN_ffffff8008273d80(*(long *)(param_1 + 800) + uVar9 + 0x10);
  }
  return iVar7;
}

