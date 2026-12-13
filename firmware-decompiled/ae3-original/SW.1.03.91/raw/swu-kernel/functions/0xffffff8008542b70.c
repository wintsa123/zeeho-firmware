// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008542b70
// address: 0xffffff8008542b70
// body: available
// range: 0xffffff8008542b70-0xffffff8008542bcb inclusive
// range: 0xffffff8008542bd0-0xffffff8008542cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008542cc0) */

void FUN_ffffff8008542b70(long param_1,int param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_2 - *(int *)(param_1 + 0x590) < 0) {
    return;
  }
  if ((param_3 >> 0xb & 1) == 0) {
    if (*(int *)(param_1 + 0x590) - param_2 < 0) {
      *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(param_1 + 0x604);
      *(undefined4 *)(param_1 + 0x590) = 0;
      *(undefined4 *)(param_1 + 0x608) = 0;
      *(undefined4 *)(param_1 + 0x61c) = 0;
      *(undefined4 *)(param_1 + 0x620) = 0;
      *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x4ec);
      uVar6 = (**(code **)(*(long *)(param_1 + 0x420) + 0x28))(param_1);
      *(undefined4 *)(param_1 + 0x600) = uVar6;
      if ((*(byte *)(param_1 + 0x5d2) & 1) != 0) {
        *(byte *)(param_1 + 0x5d2) = *(byte *)(param_1 + 0x5d2) | 2;
      }
      lVar7 = *(long *)(param_1 + 0x420);
      if (*(code **)(lVar7 + 0x38) != (code *)0x0) {
        (**(code **)(lVar7 + 0x38))(param_1,2);
        lVar7 = *(long *)(param_1 + 0x420);
      }
      *(byte *)(param_1 + 0x438) = *(byte *)(param_1 + 0x438) & 0xc0 | 2;
      if (*(long *)(lVar7 + 0x70) == 0) {
        if (*(uint *)(param_1 + 0x600) < 0x7fffffff) {
          *(uint *)(param_1 + 0x604) = *(uint *)(param_1 + 0x600);
          *(int *)(param_1 + 0x614) = (int)DAT_ffffff80089b6a80;
        }
        if (*(code **)(lVar7 + 0x40) != (code *)0x0) {
          (**(code **)(lVar7 + 0x40))(param_1,2);
        }
      }
      FUN_ffffff8008542630(param_1);
      puVar5 = (undefined8 *)sp_el0;
      *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
      lVar7 = tpidr_el1;
      plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 400 + lVar7);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar2 = *(int *)(puVar5 + 2);
      *(int *)(puVar5 + 2) = iVar2 + -1;
      if (iVar2 + -1 != 0) {
        return;
      }
      if (((uint)*puVar5 >> 1 & 1) == 0) {
        return;
      }
      FUN_ffffff800867ff68();
      return;
    }
    if ((param_3 & 0x437) != 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x590) = 0;
  return;
}

