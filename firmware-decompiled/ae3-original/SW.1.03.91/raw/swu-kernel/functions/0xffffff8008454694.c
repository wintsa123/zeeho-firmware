// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008454694
// address: 0xffffff8008454694
// body: available
// range: 0xffffff8008454694-0xffffff80084547ff inclusive
// range: 0xffffff8008454808-0xffffff8008454833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008454694(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_1 == (undefined4 *)0x0) {
    iVar4 = -0x16;
  }
  else {
    lVar5 = FUN_ffffff80084cc840(0x24,0x2080020,0,0xffffffff);
    iVar4 = _DAT_ffffff8008ad2870;
    if (lVar5 == 0) {
      iVar4 = -0xc;
    }
    else {
      _DAT_ffffff8008ad2870 = _DAT_ffffff8008ad2870 + 1;
      lVar6 = FUN_ffffff8008512bb0(lVar5,0,iVar4,&DAT_ffffff8008a63038,0,1);
      if (lVar6 == 0) {
        iVar4 = -0xc;
        FUN_ffffff80084c9b70(lVar5);
      }
      else {
        lVar7 = FUN_ffffff8008298ac0(lVar5,1,8);
        if ((lVar7 != 0) && (lVar7 != -4)) {
          *(undefined8 *)(lVar7 + 4) = 0;
          *(undefined4 *)(lVar7 + 4) = *param_1;
          *(undefined4 *)(lVar7 + 8) = param_2;
          *(int *)(lVar6 + -0x14) =
               ((int)*(undefined8 *)(lVar5 + 0xc0) + *(int *)(lVar5 + 0xb8)) - ((int)lVar6 + -0x14);
          uVar2 = DAT_ffffff8008a6a518;
          uVar1 = DAT_ffffff8008a630a0;
          if (DAT_ffffff8008a6309c == 0) {
            if (DAT_ffffff8008a8b6a2 == '\0') {
              DAT_ffffff8008a8b6a2 = 1;
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008454800);
              (*pcVar3)();
            }
            iVar4 = -0x16;
          }
          else {
            *(undefined4 *)(lVar5 + 0x38) = DAT_ffffff8008a630a0;
            iVar4 = FUN_ffffff800850fcd0(uVar2,lVar5,0,uVar1,0x2080020);
            if (-1 < iVar4) {
              return 0;
            }
          }
          FUN_ffffff8008371618(param_1 + 6,s_Failed_to_send_netlink_event__d_ffffff80087d80c8,iVar4)
          ;
          return iVar4;
        }
        iVar4 = -0x16;
        FUN_ffffff80084c9b70(lVar5);
      }
    }
  }
  return iVar4;
}

