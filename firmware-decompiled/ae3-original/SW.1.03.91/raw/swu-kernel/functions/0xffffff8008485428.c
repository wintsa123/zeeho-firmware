// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008485428
// address: 0xffffff8008485428
// body: available
// range: 0xffffff8008485428-0xffffff800848546b inclusive
// range: 0xffffff8008485470-0xffffff80084854cb inclusive
// range: 0xffffff80084854d0-0xffffff80084854fb inclusive
// range: 0xffffff8008485500-0xffffff8008485627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008485428(long param_1,byte *param_2,byte *param_3)

{
  char *pcVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  byte bVar11;
  undefined1 auStack_8 [8];
  
  pcVar1 = (char *)(param_1 + 4);
  FUN_ffffff8008014090();
  bVar11 = *param_3;
  while (pcVar10 = pcVar1, bVar11 != 0) {
    if (((&DAT_ffffff80086be430)[(int)(uint)bVar11] & 7) != 0) {
      if (9 < bVar11 - 0x30) {
        bVar11 = *param_3;
        goto LAB_ffffff80084854d4;
      }
      bVar11 = *param_2;
      pcVar10 = (char *)(param_1 + 5);
      if (((&DAT_ffffff80086be430)[(int)(uint)bVar11] & 3) == 0) {
        bVar11 = 0x44;
      }
      *(byte *)(param_1 + 4) = bVar11;
      bVar11 = *param_3;
      if (bVar11 != 0) {
        uVar8 = (long)pcVar10 - (long)pcVar1;
        goto joined_r0xffffff80084854c0;
      }
      break;
    }
    param_3 = param_3 + 1;
    bVar11 = *param_3;
  }
  goto LAB_ffffff8008485504;
LAB_ffffff80084854d4:
  while( true ) {
    if (((&DAT_ffffff80086be430)[(int)(uint)bVar11] & 7) != 0) {
      *pcVar10 = bVar11;
      pcVar10 = pcVar10 + 1;
    }
    param_3 = param_3 + 1;
    bVar11 = *param_3;
    uVar8 = (long)pcVar10 - (long)pcVar1;
    if (bVar11 == 0) break;
joined_r0xffffff80084854c0:
    if (0xe < uVar8) break;
  }
LAB_ffffff8008485504:
  *pcVar10 = 0;
  if (*(char *)(param_1 + 4) != '\0') {
    bVar2 = false;
    iVar5 = FUN_ffffff8008270a20(pcVar1,&DAT_ffffff80087ddaf0,4);
    if (iVar5 != 0) goto LAB_ffffff8008485548;
  }
  do {
    bVar2 = true;
    *(char (*) [8])pcVar1 = s_Default_ffffff8008789f50;
LAB_ffffff8008485548:
    iVar5 = 0;
    iVar6 = FUN_ffffff8008270990(pcVar1);
    do {
      iVar5 = iVar5 + 1;
      iVar7 = FUN_ffffff800848ba50(pcVar1);
      if ((iVar7 != 0) && (cVar4 = FUN_ffffff8008485080(param_1,pcVar1), cVar4 != '\0')) {
        return;
      }
      FUN_ffffff800827cc18(auStack_8,&DAT_ffffff80087ddaf8,iVar5);
      lVar9 = FUN_ffffff8008270990(auStack_8);
      lVar3 = (long)iVar6;
      if (0xf < (uint)(iVar6 + (int)lVar9)) {
        lVar3 = 0xf - (long)(int)lVar9;
      }
      FUN_ffffff8008270300(pcVar1 + lVar3,auStack_8,lVar9 + 1);
    } while (iVar5 != 8);
    if (bVar2) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x528),s_unable_to_set_card_id___s__ffffff80087ddb00,
                 pcVar1);
      if (**(long **)(param_1 + 0x4e8) != 0) {
        FUN_ffffff8008278a58(pcVar1,**(long **)(param_1 + 0x4e8),0x10);
      }
      return;
    }
    *(undefined1 *)(param_1 + 4) = 0;
  } while( true );
}

