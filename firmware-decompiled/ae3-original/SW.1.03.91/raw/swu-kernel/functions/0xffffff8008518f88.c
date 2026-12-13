// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008518f88
// address: 0xffffff8008518f88
// body: available
// range: 0xffffff8008518f88-0xffffff80085190b3 inclusive
// range: 0xffffff80085190b8-0xffffff80085191e3 inclusive
// range: 0xffffff80085191e8-0xffffff80085192a3 inclusive
// range: 0xffffff80085192a8-0xffffff80085192b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008518f88(int *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_2 + 0x90);
  FUN_ffffff8008086b80();
  do {
    while (uVar6 = DAT_ffffff80089c0be4, lVar8 = DAT_ffffff80089c0bc0,
          (DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
    uVar7 = FUN_ffffff8008517a28(param_1,lVar10);
    uVar7 = (uVar7 & 0xffffffff) * (ulong)uVar6 >> 0x20;
    puVar9 = *(ulong **)(lVar8 + uVar7 * 8);
    if (((ulong)puVar9 & 1) == 0) {
      do {
        lVar8 = (long)puVar9 - ((ulong)*(byte *)((long)puVar9 + 0x37) * 0x38 + 0x10);
        if (param_2 != lVar8) {
          if (*(int *)(lVar8 + 0x88) - (int)DAT_ffffff80089b6a80 < 1) {
            FUN_ffffff8008518e70();
          }
          else if (((((((*param_1 == (int)puVar9[2]) &&
                       (param_1[1] == *(int *)((long)puVar9 + 0x14))) &&
                      (param_1[2] == (int)puVar9[3])) &&
                     ((param_1[3] == *(int *)((long)puVar9 + 0x1c) && (param_1[4] == (int)puVar9[4])
                      ))) && (param_1[5] == *(int *)((long)puVar9 + 0x24))) &&
                   (((param_1[6] == (int)puVar9[5] && (param_1[7] == *(int *)((long)puVar9 + 0x2c)))
                    && ((param_1[8] == (int)puVar9[6] &&
                        ((((param_1[9] & 0xffffffU) == (*(uint *)((long)puVar9 + 0x34) & 0xffffff)
                          && (((uint)*(undefined8 *)(lVar8 + 0x80) >> 3 & 1) != 0)) &&
                         (lVar10 == *(long *)(lVar8 + 0x90))))))))) &&
                  ((((*(int *)(param_2 + 0x20) != *(int *)(lVar8 + 0x20) ||
                     (*(int *)(param_2 + 0x24) != *(int *)(lVar8 + 0x24))) ||
                    ((*(int *)(param_2 + 0x28) != *(int *)(lVar8 + 0x28) ||
                     (((*(int *)(param_2 + 0x2c) != *(int *)(lVar8 + 0x2c) ||
                       (*(int *)(param_2 + 0x30) != *(int *)(lVar8 + 0x30))) ||
                      ((*(int *)(param_2 + 0x34) != *(int *)(lVar8 + 0x34) ||
                       (((*(int *)(param_2 + 0x38) != *(int *)(lVar8 + 0x38) ||
                         (*(int *)(param_2 + 0x3c) != *(int *)(lVar8 + 0x3c))) ||
                        (*(int *)(param_2 + 0x40) != *(int *)(lVar8 + 0x40))))))))))) ||
                   ((*(uint *)(param_2 + 0x44) & 0xffffff) != (*(uint *)(lVar8 + 0x44) & 0xffffff)))
                  )) {
            puVar5 = (undefined8 *)sp_el0;
            *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
            lVar8 = tpidr_el1;
            piVar1 = (int *)(*(long *)(lVar10 + 0x1070) + lVar8);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            iVar2 = *(int *)(puVar5 + 2);
            *(int *)(puVar5 + 2) = iVar2 + -1;
            if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            FUN_ffffff8008086d88();
            return 1;
          }
        }
        puVar9 = (ulong *)*puVar9;
      } while (((ulong)puVar9 & 1) == 0);
    }
    if (uVar7 == (ulong)puVar9 >> 1) {
      FUN_ffffff8008086d88();
      return 0;
    }
    puVar5 = (undefined8 *)sp_el0;
    *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
    lVar8 = tpidr_el1;
    piVar1 = (int *)(*(long *)(lVar10 + 0x1070) + 0x2c + lVar8);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    iVar2 = *(int *)(puVar5 + 2);
    *(int *)(puVar5 + 2) = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  } while( true );
}

