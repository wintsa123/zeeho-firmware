// 功能：功能未能确认；根据 iVar4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083a3424
// address: 0xffffff80083a3424
// body: available
// range: 0xffffff80083a3424-0xffffff80083a349b inclusive
// range: 0xffffff80083a34a0-0xffffff80083a34db inclusive
// range: 0xffffff80083a34e0-0xffffff80083a3533 inclusive
// range: 0xffffff80083a3538-0xffffff80083a356b inclusive
// range: 0xffffff80083a3570-0xffffff80083a3603 inclusive
// range: 0xffffff80083a3608-0xffffff80083a3657 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80083a3424(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80083a32f0(*_DAT_ffffff8008ad0d08);
  puVar5 = _DAT_ffffff8008ad0d08;
  if (-1 < iVar2) {
    iVar4 = *(int *)((long)_DAT_ffffff8008ad0d08 + 0xb4);
    switch(iVar4) {
    case 0:
      if (*(int *)((long)_DAT_ffffff8008ad0d08 + 0xcc) < iVar2) break;
      *(undefined4 *)(_DAT_ffffff8008ad0d08 + 0x15) = 0;
      *(undefined4 *)((long)puVar5 + 0xac) = 0;
      *(undefined4 *)(puVar5 + 0x16) = 0;
      goto LAB_ffffff80083a3584;
    case 1:
      if (iVar2 <= *(int *)(_DAT_ffffff8008ad0d08 + 0x1a)) {
        if (*(int *)(_DAT_ffffff8008ad0d08 + 0x19) <= iVar2) goto LAB_ffffff80083a3504;
LAB_ffffff80083a3550:
        iVar2 = *(int *)(_DAT_ffffff8008ad0d08 + 0x15);
        *(undefined4 *)(_DAT_ffffff8008ad0d08 + 0x16) = 0;
        *(int *)(puVar5 + 0x15) = iVar2 + 1;
        *(undefined4 *)((long)puVar5 + 0xac) = 0;
        if (4 < iVar2 + 1) goto LAB_ffffff80083a3470;
        goto LAB_ffffff80083a350c;
      }
LAB_ffffff80083a35c8:
      piVar1 = (int *)((long)_DAT_ffffff8008ad0d08 + 0xac);
      *(undefined4 *)(_DAT_ffffff8008ad0d08 + 0x16) = 0;
      iVar2 = *piVar1 + 1;
      *(undefined4 *)(puVar5 + 0x15) = 0;
      *(int *)((long)puVar5 + 0xac) = iVar2;
      if (iVar2 < 5) goto LAB_ffffff80083a350c;
LAB_ffffff80083a35e0:
      uVar7 = 2;
      uVar6 = 0xfa;
      goto LAB_ffffff80083a3598;
    case 2:
      if (*(int *)((long)_DAT_ffffff8008ad0d08 + 0xcc) <= iVar2) {
LAB_ffffff80083a3504:
        *(undefined4 *)(_DAT_ffffff8008ad0d08 + 0x15) = 0;
        *(undefined4 *)((long)puVar5 + 0xac) = 0;
        *(undefined4 *)(puVar5 + 0x16) = 0;
        goto LAB_ffffff80083a350c;
      }
      break;
    case 3:
      if (iVar2 <= *(int *)(_DAT_ffffff8008ad0d08 + 0x19)) goto LAB_ffffff80083a3550;
      if (*(int *)(_DAT_ffffff8008ad0d08 + 0x1a) <= iVar2) goto LAB_ffffff80083a35c8;
      break;
    default:
      if (*(int *)(_DAT_ffffff8008ad0d08 + 0x15) < 5) {
        iVar4 = *(int *)(_DAT_ffffff8008ad0d08 + 0x16);
        if (*(int *)((long)_DAT_ffffff8008ad0d08 + 0xac) < 5) goto LAB_ffffff80083a3584;
        if (iVar4 < 5) goto LAB_ffffff80083a35e0;
        goto LAB_ffffff80083a358c;
      }
LAB_ffffff80083a3470:
      *(undefined4 *)((long)puVar5 + 0xb4) = 0;
      uVar6 = 0x32;
      FUN_ffffff80082cff20(0);
      uVar3 = FUN_ffffff80082ce7e8();
      uVar7 = 0;
      goto LAB_ffffff80083a348c;
    }
    iVar4 = *(int *)(_DAT_ffffff8008ad0d08 + 0x16);
    *(undefined4 *)(_DAT_ffffff8008ad0d08 + 0x15) = 0;
    *(undefined4 *)((long)puVar5 + 0xac) = 0;
    iVar4 = iVar4 + 1;
    *(int *)(puVar5 + 0x16) = iVar4;
LAB_ffffff80083a3584:
    if (4 < iVar4) {
LAB_ffffff80083a358c:
      uVar7 = 1;
      uVar6 = 0x96;
LAB_ffffff80083a3598:
      *(undefined4 *)((long)puVar5 + 0xb4) = uVar7;
      FUN_ffffff80082cff20(0);
      uVar3 = FUN_ffffff80082ce7e8();
LAB_ffffff80083a348c:
      if (*(int *)((long)_DAT_ffffff8008ad0d08 + 0xa4) != 0) {
        FUN_ffffff80080fcfec
                  (s__s__level____d__duty___d__>_d__ffffff80087bce28,
                   s_adjust_backlight_pwm_duty_ffffff80086ecff0,uVar7,uVar3,uVar6);
      }
      while ((puVar5 = _DAT_ffffff8008ad0d08, uVar6 != uVar3 &&
             (*(int *)(_DAT_ffffff8008ad0d08 + 0x14) != 0))) {
        if (uVar3 < uVar6) {
          uVar3 = uVar3 + 1;
        }
        else {
          uVar3 = uVar3 - 1;
        }
        FUN_ffffff80083a2f10(uVar3);
        FUN_ffffff8008682b58(8000,10000);
      }
      *(undefined4 *)(_DAT_ffffff8008ad0d08 + 0x15) = 0;
      *(undefined4 *)((long)puVar5 + 0xac) = 0;
      *(undefined4 *)(puVar5 + 0x16) = 0;
      goto LAB_ffffff80083a3510;
    }
  }
LAB_ffffff80083a350c:
  puVar5 = _DAT_ffffff8008ad0d08;
LAB_ffffff80083a3510:
  FUN_ffffff800803c1d0(4,puVar5[1],puVar5 + 8,0x32);
  return;
}

