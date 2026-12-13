// 功能：功能未能确认；根据 *local_8 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800827d9c0
// address: 0xffffff800827d9c0
// body: available
// range: 0xffffff800827d9c0-0xffffff800827daab inclusive
// range: 0xffffff800827dab0-0xffffff800827db1b inclusive
// range: 0xffffff800827db20-0xffffff800827db33 inclusive
// range: 0xffffff800827db38-0xffffff800827db7b inclusive
// range: 0xffffff800827db80-0xffffff800827db93 inclusive
// range: 0xffffff800827db98-0xffffff800827dbab inclusive
// range: 0xffffff800827dbb0-0xffffff800827dbcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800827d9c0(char *param_1,undefined4 *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte *local_8;
  
  local_8 = *(byte **)(param_2 + 2);
  do {
    if (local_8 == (byte *)0x0) {
LAB_ffffff800827dafc:
      return *param_2;
    }
    uVar5 = 0;
    pcVar3 = param_1;
LAB_ffffff800827da18:
    pbVar4 = local_8;
    lVar2 = FUN_ffffff8008270800(local_8,0x25);
    if (lVar2 != 0) {
      do {
        iVar1 = FUN_ffffff8008270a20(pbVar4,pcVar3,lVar2 - (long)pbVar4);
        if (iVar1 != 0) goto switchD_ffffff800827daa8_caseD_65;
        local_8 = (byte *)(lVar2 + 1);
        pcVar3 = pcVar3 + (lVar2 - (long)pbVar4);
        if (*(byte *)(lVar2 + 1) - 0x30 < 10) {
          iVar1 = FUN_ffffff8008279898(local_8,&local_8,10);
          uVar7 = (ulong)iVar1;
        }
        else {
          uVar7 = 0xffffffffffffffff;
          if (*(byte *)(lVar2 + 1) == 0x25) goto LAB_ffffff800827dbb0;
        }
        if (2 < (int)uVar5) goto switchD_ffffff800827daa8_caseD_65;
        uVar6 = -(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4;
        lVar2 = param_3 + uVar6;
        pbVar4 = local_8 + 1;
        *(char **)(param_3 + uVar6) = pcVar3;
        switch(*local_8) {
        case 100:
          local_8 = pbVar4;
          FUN_ffffff800827be08(pcVar3,lVar2 + 8,0);
          break;
        default:
          goto switchD_ffffff800827daa8_caseD_65;
        case 0x6f:
          local_8 = pbVar4;
          FUN_ffffff8008279898(pcVar3,lVar2 + 8,8);
          break;
        case 0x73:
          local_8 = pbVar4;
          uVar6 = FUN_ffffff8008270990(pcVar3);
          if (uVar6 != 0) {
            if (((int)uVar7 == -1) || (uVar6 < uVar7)) {
              uVar7 = (ulong)(int)uVar6;
            }
            pcVar3 = pcVar3 + uVar7;
            *(char **)(lVar2 + 8) = pcVar3;
            goto LAB_ffffff800827dad8;
          }
          goto switchD_ffffff800827daa8_caseD_65;
        case 0x75:
          local_8 = pbVar4;
          FUN_ffffff8008279898(pcVar3,lVar2 + 8,0);
          break;
        case 0x78:
          local_8 = pbVar4;
          FUN_ffffff8008279898(pcVar3,lVar2 + 8,0x10);
        }
        pcVar3 = *(char **)(lVar2 + 8);
        if (pcVar3 == *(char **)(param_3 + uVar6)) goto switchD_ffffff800827daa8_caseD_65;
        pbVar4 = local_8;
LAB_ffffff800827dad8:
        uVar5 = (ulong)((int)uVar5 + 1);
        lVar2 = FUN_ffffff8008270800(pbVar4,0x25);
        if (lVar2 == 0) break;
      } while( true );
    }
    iVar1 = FUN_ffffff8008270830(pbVar4,pcVar3);
    if (iVar1 == 0) goto LAB_ffffff800827dafc;
switchD_ffffff800827daa8_caseD_65:
    local_8 = *(byte **)(param_2 + 6);
    param_2 = param_2 + 4;
  } while( true );
LAB_ffffff800827dbb0:
  if (*pcVar3 != '%') goto switchD_ffffff800827daa8_caseD_65;
  local_8 = (byte *)(lVar2 + 2);
  pcVar3 = pcVar3 + 1;
  goto LAB_ffffff800827da18;
}

