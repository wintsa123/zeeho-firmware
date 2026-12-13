// 功能：功能未能确认；根据 uVar5 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800827abc8
// address: 0xffffff800827abc8
// body: available
// range: 0xffffff800827abc8-0xffffff800827ad6b inclusive
// range: 0xffffff800827ad70-0xffffff800827adb3 inclusive
// range: 0xffffff800827adb8-0xffffff800827adbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800827abc8
               (undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,char *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte bVar8;
  int extraout_w18;
  int iVar9;
  int extraout_w18_00;
  char local_58 [8];
  undefined1 local_50;
  undefined1 auStack_4f [77];
  undefined1 auStack_2 [2];
  
  pbVar7 = (byte *)(param_5 + 1);
  local_58[0] = *param_5;
  local_58[1] = 0x36;
  bVar8 = 0;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
switchD_ffffff800827ac4c_caseD_64:
  pbVar7 = pbVar7 + 1;
  uVar5 = (uint)*pbVar7;
  bVar1 = (&DAT_ffffff80086be430)[(int)(uint)*pbVar7];
  do {
    if ((bVar1 & 3) == 0) {
      if (bVar2 || (bVar3 || bVar4)) {
        local_50 = 0x5b;
        puVar6 = auStack_4f;
      }
      else {
        puVar6 = &local_50;
      }
      if ((bool)(bVar8 & local_58[0] == 'I')) {
        puVar6 = (undefined1 *)FUN_ffffff800827a7d0(puVar6,param_3 + 8);
        iVar9 = extraout_w18_00;
      }
      else {
        puVar6 = (undefined1 *)FUN_ffffff80082797c8(puVar6,param_3 + 8,local_58);
        iVar9 = extraout_w18;
      }
      if (iVar9 != 0) {
        *puVar6 = 0x5d;
        if (bVar2) {
          puVar6[1] = 0x3a;
          puVar6 = (undefined1 *)
                   FUN_ffffff8008279380
                             (puVar6 + 2,auStack_2,
                              *(ushort *)(param_3 + 2) >> 8 | *(ushort *)(param_3 + 2) << 8,param_4)
          ;
        }
        else {
          puVar6 = puVar6 + 1;
        }
      }
      if (bVar4) {
        *puVar6 = 0x2f;
        uVar5 = *(uint *)(param_3 + 4);
        puVar6 = (undefined1 *)
                 FUN_ffffff8008279380
                           (puVar6 + 1,auStack_2,
                            (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 |
                            uVar5 >> 0x18 | (uVar5 & 0xffffff0f) << 0x18,param_4);
      }
      if (bVar3) {
        *puVar6 = 0x25;
        puVar6 = (undefined1 *)
                 FUN_ffffff8008279380(puVar6 + 1,auStack_2,*(undefined4 *)(param_3 + 0x18),param_4);
      }
      *puVar6 = 0;
      FUN_ffffff8008279f18(param_1,param_2,&local_50,param_4);
      return;
    }
    switch(uVar5) {
    case 99:
      goto switchD_ffffff800827ac4c_caseD_63;
    default:
      goto switchD_ffffff800827ac4c_caseD_64;
    case 0x66:
      bVar4 = true;
      goto switchD_ffffff800827ac4c_caseD_64;
    case 0x70:
      pbVar7 = pbVar7 + 1;
      uVar5 = (uint)*pbVar7;
      bVar2 = true;
      bVar1 = (&DAT_ffffff80086be430)[(int)uVar5];
      break;
    case 0x73:
      bVar3 = true;
      goto switchD_ffffff800827ac4c_caseD_64;
    }
  } while( true );
switchD_ffffff800827ac4c_caseD_63:
  bVar8 = 1;
  goto switchD_ffffff800827ac4c_caseD_64;
}

