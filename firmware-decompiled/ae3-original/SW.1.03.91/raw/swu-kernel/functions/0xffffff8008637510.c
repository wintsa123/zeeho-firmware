// 功能：功能未能确认；可见将 0x39 写入 lVar5 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff8008637510
// address: 0xffffff8008637510
// body: available
// range: 0xffffff8008637510-0xffffff800863762b inclusive
// range: 0xffffff8008637630-0xffffff800863767b inclusive
// range: 0xffffff8008637680-0xffffff800863773b inclusive
// range: 0xffffff8008637740-0xffffff8008637797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008637510(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  uint local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if ((param_1 != 0 && param_2 != 0) && (uVar2 = *(uint *)(param_1 + 0x10), uVar2 != 0)) {
    uVar7 = *(uint *)(param_2 + 0x10);
    iVar4 = 0;
    uVar11 = 0;
    do {
      if (uVar7 != 0) {
        uVar8 = 0;
        do {
          uVar2 = (int)uVar8 + 1;
          iVar3 = FUN_ffffff8008637388
                            (param_1,param_2,param_1 + uVar11 * 0x1c + 0x1c,
                             param_2 + uVar8 * 0x1c + 0x1c,&local_20);
          uVar7 = *(uint *)(param_2 + 0x10);
          if (iVar3 == 0) {
            iVar4 = iVar4 + 1;
          }
          uVar8 = (ulong)uVar2;
        } while (uVar2 < uVar7);
        uVar2 = *(uint *)(param_1 + 0x10);
      }
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar10;
    } while (uVar10 < uVar2);
    if ((iVar4 != 0) &&
       (lVar5 = FUN_ffffff8008150d68((long)(iVar4 * 0x1c + 0x20),0x24080c0), lVar5 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x10);
      if (uVar2 != 0) {
        uVar7 = *(uint *)(param_2 + 0x10);
        local_24 = 0;
        do {
          uVar10 = 0;
          if (uVar7 != 0) {
LAB_ffffff8008637640:
            do {
              iVar4 = FUN_ffffff8008637388
                                (param_1,param_2,param_1 + (ulong)local_24 * 0x1c + 0x1c,
                                 param_2 + (ulong)uVar10 * 0x1c + 0x1c,&local_20);
              if (iVar4 == 0) {
                uVar2 = *(uint *)(lVar5 + 0x10);
                if (uVar2 == 0) {
                  lVar6 = 0;
                }
                else {
                  uVar7 = 0;
                  do {
                    puVar9 = (undefined8 *)(lVar5 + 0x1c + (long)(int)uVar7 * 0x1c);
                    uVar7 = uVar7 + 1;
                    cVar1 = FUN_ffffff8008635a48(puVar9,&local_20);
                    if (cVar1 != '\0') goto LAB_ffffff8008637630;
                    cVar1 = FUN_ffffff8008635a48(&local_20,puVar9);
                    if (cVar1 != '\0') {
                      uVar10 = uVar10 + 1;
                      puVar9[2] = local_10;
                      uVar7 = *(uint *)(param_2 + 0x10);
                      *puVar9 = local_20;
                      puVar9[1] = uStack_18;
                      *(undefined4 *)(puVar9 + 3) = local_8;
                      if (uVar7 <= uVar10) goto LAB_ffffff80086376e0;
                      goto LAB_ffffff8008637640;
                    }
                  } while (uVar7 != uVar2);
                  lVar6 = (ulong)uVar7 * 0x1c;
                }
                puVar9 = (undefined8 *)(lVar5 + 0x1c + lVar6);
                *puVar9 = local_20;
                puVar9[1] = uStack_18;
                puVar9[2] = local_10;
                *(undefined4 *)(puVar9 + 3) = local_8;
                *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
              }
LAB_ffffff8008637630:
              uVar7 = *(uint *)(param_2 + 0x10);
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
LAB_ffffff80086376e0:
            uVar2 = *(uint *)(param_1 + 0x10);
          }
          local_24 = local_24 + 1;
        } while (local_24 < uVar2);
      }
      iVar4 = *(int *)(param_2 + 0x18);
      iVar3 = *(int *)(param_1 + 0x18);
      *(undefined1 *)(lVar5 + 0x14) = 0x39;
      *(undefined1 *)(lVar5 + 0x15) = 0x38;
      if (iVar3 != iVar4) {
        iVar4 = 0;
      }
      *(int *)(lVar5 + 0x18) = iVar4;
      return lVar5;
    }
  }
  return 0;
}

