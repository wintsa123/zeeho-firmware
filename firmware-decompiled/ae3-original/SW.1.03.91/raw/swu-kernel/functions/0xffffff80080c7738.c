// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c7738
// address: 0xffffff80080c7738
// body: available
// range: 0xffffff80080c7738-0xffffff80080c78bb inclusive
// range: 0xffffff80080c78c0-0xffffff80080c7903 inclusive
// range: 0xffffff80080c7908-0xffffff80080c794b inclusive
// range: 0xffffff80080c7958-0xffffff80080c798b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080c7738(undefined8 *param_1,uint param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long extraout_x14;
  undefined4 extraout_w15;
  
  if (DAT_ffffff80089bdadc != 0) {
    return -0x13;
  }
  uVar5 = param_1[2];
  if (((uint)uVar5 >> 8 & 1) == 0) {
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c794c);
      (*pcVar1)();
    }
    if ((uVar5 & 0x18) != 8) {
      if (((uint)uVar5 >> 4 & 1) != 0) {
        param_1[2] = uVar5 | 8;
      }
      iVar3 = FUN_ffffff8008040fd0(param_1);
      if (iVar3 == 0) {
        uVar5 = param_1[2];
        param_1[2] = uVar5 | 2;
        uVar4 = (uint)(uVar5 | 2);
      }
      else {
        uVar4 = (uint)param_1[2];
      }
      if ((uVar4 >> 2 & 1) != 0) {
        lVar6 = FUN_ffffff8008125258(4);
        if (lVar6 == 0) {
          return -0xc;
        }
        iVar3 = -1;
        param_1[5] = lVar6;
        while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1)),
              iVar3 < DAT_ffffff80089bda00) {
          *(undefined4 *)((&DAT_ffffff80089be8c8)[iVar3] + param_1[5]) = 1;
        }
      }
      param_1[1] = PTR_DAT_ffffff80089bda10;
      PTR_DAT_ffffff80089bda10 = (undefined *)param_1;
      param_1[4] = *param_1;
      if (((((uint)param_1[2] >> 0xe & 1) != 0) && (param_1[3] != 0)) &&
         (*(long *)(param_1[3] + 0xf8) != 0)) {
        *param_1 = FUN_ffffff80080c2d28;
      }
      if (((uint)param_1[2] >> 1 & 1) == 0) {
        FUN_ffffff80080c7730(param_1);
      }
      if (DAT_ffffff80089bdad8 != 0) {
        FUN_ffffff80080c2718();
      }
      uVar5 = param_1[2];
      param_1[2] = uVar5 | 0x201;
      lVar6 = *(long *)(param_1[0xd] + 8);
      _DAT_ffffff8008aae4d8 = _DAT_ffffff8008aae4d8 + 1;
      if ((lVar6 != 0) && (*(long *)(lVar6 + 0x10) == 0)) {
        lVar6 = 0;
      }
      iVar3 = FUN_ffffff80080c3310(uVar5 | 0x201,&DAT_ffffff80086a0c68,lVar6);
      if (iVar3 < 0) {
        FUN_ffffff80080c27a8(param_1);
        uVar5 = param_1[2];
        *(undefined4 *)(extraout_x14 + 0x4d8) = extraout_w15;
        param_1[2] = uVar5 & 0xfffffffffffffffe;
        return iVar3;
      }
      uVar4 = param_2;
      if ((param_1[2] & 1) != 0) {
        cVar2 = FUN_ffffff80080c3d68(param_1,1,1);
        uVar4 = param_2 | 1;
        if (cVar2 == '\0') {
          uVar4 = param_2;
        }
      }
      FUN_ffffff80080c5750(uVar4);
      param_1[2] = param_1[2] & 0xfffffffffffffdff;
      return 0;
    }
  }
  return -0x16;
}

