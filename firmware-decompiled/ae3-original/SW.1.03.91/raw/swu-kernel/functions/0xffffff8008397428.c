// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1fd 处的操作。
// rea decompile_all
// name: FUN_ffffff8008397428
// address: 0xffffff8008397428
// body: available
// range: 0xffffff8008397428-0xffffff800839748b inclusive
// range: 0xffffff8008397490-0xffffff8008397573 inclusive
// range: 0xffffff8008397578-0xffffff80083975fb inclusive
// range: 0xffffff8008397600-0xffffff8008397673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008397428
                (long param_1,long param_2,long param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  long local_8;
  
  uVar7 = (ulong)param_5;
  FUN_ffffff8008014090();
  cVar2 = FUN_ffffff8008390470(param_1);
  if ((cVar2 == '\0') || (*(char *)(param_1 + 0x22d) != '\0')) {
    if (param_5 < param_6) {
      do {
        iVar5 = (int)uVar7;
        iVar8 = iVar5 + 0x3f;
        if (-1 < iVar5) {
          iVar8 = iVar5;
        }
        if ((param_3 == 0) ||
           ((*(ulong *)(param_3 + (long)(iVar8 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)) {
          iVar8 = param_4 + iVar5 * *(int *)(param_1 + 0x1d4);
          cVar2 = FUN_ffffff8008393858(param_1,iVar8);
          if ((cVar2 != '\0') &&
             ((uVar3 = FUN_ffffff8008396750(param_1,param_2,uVar7),
              *(char *)(param_1 + 0x219) == '\0' ||
              (cVar2 = FUN_ffffff8008396dc8(param_1,iVar8,uVar3), cVar2 != '\0')))) {
            *(undefined1 *)(param_1 + 0x1fd) = 1;
            uVar4 = FUN_ffffff8008393e08(param_1,iVar8,uVar3);
            *(undefined1 *)(param_1 + 0x1fd) = 0;
            if (uVar4 != 0) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(param_1 + 0x48),
                         s_Unable_to_sync_register___x___d_ffffff80087ba8b0,iVar8,uVar4);
              return (ulong)uVar4;
            }
          }
        }
        uVar7 = (ulong)(iVar5 + 1U);
      } while (param_6 != iVar5 + 1U);
    }
    uVar7 = 0;
  }
  else {
    local_8 = 0;
    if (param_5 < param_6) {
      iVar5 = 0;
      do {
        iVar6 = (int)uVar7;
        iVar1 = iVar6 + 0x3f;
        if (-1 < iVar6) {
          iVar1 = iVar6;
        }
        iVar8 = param_4 + iVar6 * *(int *)(param_1 + 0x1d4);
        if ((((param_3 == 0) ||
             ((*(ulong *)(param_3 + (long)(iVar1 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)) &&
            (cVar2 = FUN_ffffff8008393858(param_1,iVar8), cVar2 != '\0')) &&
           ((uVar3 = FUN_ffffff8008396750(param_1,param_2,uVar7), *(char *)(param_1 + 0x219) == '\0'
            || (cVar2 = FUN_ffffff8008396dc8(param_1,iVar8,uVar3), cVar2 != '\0')))) {
          if (local_8 == 0) {
            local_8 = param_2 + (ulong)(uint)(iVar6 * *(int *)(param_1 + 0x1f0));
            iVar5 = iVar8;
          }
        }
        else {
          uVar7 = FUN_ffffff8008396428(param_1,&local_8,iVar5,iVar8);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        uVar7 = (ulong)(iVar6 + 1U);
      } while (param_6 != iVar6 + 1U);
    }
    else {
      iVar8 = 0;
      iVar5 = 0;
    }
    uVar7 = FUN_ffffff8008396428(param_1,&local_8,iVar5,iVar8 + *(int *)(param_1 + 0x1d4));
  }
  return uVar7;
}

