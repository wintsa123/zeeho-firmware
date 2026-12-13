// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008658b28
// address: 0xffffff8008658b28
// body: available
// range: 0xffffff8008658b28-0xffffff8008658c93 inclusive
// range: 0xffffff8008658c98-0xffffff8008658ceb inclusive
// range: 0xffffff8008658cf0-0xffffff8008658d2b inclusive
// range: 0xffffff8008658d30-0xffffff8008658d5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008658b28(undefined4 param_1,long param_2)

{
  short sVar1;
  ulong uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 uVar8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
  if (lVar5 == 0) {
    return;
  }
  lVar6 = FUN_ffffff8008512bb0(lVar5,0,0,&DAT_ffffff8008a78b40,0,param_1);
  if (lVar6 == 0) goto LAB_ffffff8008658cd0;
  local_4 = CONCAT31(local_4._1_3_,(char)*(undefined4 *)(param_2 + 0x14));
  iVar4 = FUN_ffffff8008298b38(lVar5,0x30,1,&local_4);
  if (iVar4 != 0) goto LAB_ffffff8008658cb0;
  sVar1 = *(short *)(param_2 + 0x1c);
  if (sVar1 == 0x3030) {
    uVar8 = 1;
LAB_ffffff8008658bf0:
    local_4 = CONCAT31(local_4._1_3_,uVar8);
    iVar4 = FUN_ffffff8008298b38(lVar5,0x31,1,&local_4);
    if (iVar4 == 0) {
LAB_ffffff8008658c04:
      if ((*(int *)(param_2 + 0x10) == -1) || (lVar7 = FUN_ffffff800862fa00(), lVar7 == 0)) {
LAB_ffffff8008658c44:
        *(int *)(lVar6 + -0x14) =
             ((int)*(undefined8 *)(lVar5 + 0xc0) + *(int *)(lVar5 + 0xb8)) - ((int)lVar6 + -0x14);
        FUN_ffffff8008086b80();
        FUN_ffffff8008513b30(&DAT_ffffff8008a78b40,lVar5,0,2,0x2080020);
        FUN_ffffff8008086d88();
        return;
      }
      local_4 = *(int *)(param_2 + 0x10);
      iVar4 = FUN_ffffff8008298b38(lVar5,1,4,&local_4);
      if ((iVar4 == 0) &&
         (((*(uint *)(lVar7 + 0x38) >> 7 & 1) == 0 ||
          (iVar4 = FUN_ffffff8008298b38(lVar5,0xd8,0,0), iVar4 == 0)))) goto LAB_ffffff8008658c44;
    }
  }
  else {
    if (sVar1 == 0x3939) {
      uVar8 = 2;
      goto LAB_ffffff8008658bf0;
    }
    if ((sVar1 == 0x3839) || (*(char *)(param_2 + 0x24) != '\0')) {
      uVar8 = 3;
      goto LAB_ffffff8008658bf0;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    iVar4 = FUN_ffffff8008298b38(lVar5,0x31,1,&local_4);
    if (iVar4 == 0) {
      iVar4 = FUN_ffffff8008270990(param_2 + 0x1c);
      iVar4 = FUN_ffffff8008298b38(lVar5,0x21,iVar4 + 1,param_2 + 0x1c);
      if (iVar4 != 0) goto LAB_ffffff8008658cb0;
      goto LAB_ffffff8008658c04;
    }
  }
LAB_ffffff8008658cb0:
  uVar2 = lVar6 - 0x14;
  if (uVar2 != 0) {
    if (uVar2 < *(ulong *)(lVar5 + 200)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008658d5c);
      (*pcVar3)();
    }
    FUN_ffffff80084cc680(lVar5,(int)uVar2 - (int)*(ulong *)(lVar5 + 200));
  }
LAB_ffffff8008658cd0:
  FUN_ffffff80084c9b70(lVar5);
  return;
}

