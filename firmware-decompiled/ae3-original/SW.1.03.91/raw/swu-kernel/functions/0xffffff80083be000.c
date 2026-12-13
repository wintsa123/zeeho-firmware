// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083be000
// address: 0xffffff80083be000
// body: available
// range: 0xffffff80083be000-0xffffff80083be14b inclusive
// range: 0xffffff80083be150-0xffffff80083be26f inclusive
// range: 0xffffff80083be278-0xffffff80083be27b inclusive
// range: 0xffffff80083be280-0xffffff80083be283 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083be000(long *param_1)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if ((param_1[0x17] != 0) && (lVar5 = FUN_ffffff80083bd8a8(&local_8), lVar5 != 0)) {
    lVar8 = *(long *)(param_1[0x1d] + 0xc0);
    lVar7 = lVar8 + 0xc;
    if (lVar8 == 0) {
      lVar7 = 0;
    }
    uVar6 = FUN_ffffff80083bd5a0(lVar5,local_8,lVar7,*(undefined4 *)(param_1[0x1d] + 0xe8));
    if (uVar6 < local_8) {
      iVar3 = FUN_ffffff800827cb98(lVar5 + uVar6,local_8 - uVar6,s_CDB__ffffff80087c1a58);
      uVar6 = uVar6 + (long)iVar3;
      if (local_8 <= uVar6) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083be27c);
        (*pcVar2)();
      }
      lVar7 = FUN_ffffff80083bd650(lVar5 + uVar6,local_8 - uVar6,param_1[0x17]);
      uVar6 = uVar6 + lVar7;
      if (uVar6 < local_8) {
        if (0x10 < *(ushort *)((long)param_1 + 0xac)) {
          FUN_ffffff800827cb98
                    (lVar5 + uVar6,local_8 - uVar6,
                     s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
          FUN_ffffff8008371470
                    (&DAT_ffffff8008782b68,*param_1 + 400,
                     s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar5);
          FUN_ffffff80083bd988(lVar5);
          uVar1 = *(ushort *)((long)param_1 + 0xac);
          if (uVar1 == 0) {
            return;
          }
          iVar3 = 0;
          while( true ) {
            iVar9 = (uint)uVar1 - iVar3;
            if (0x10 < iVar9) {
              iVar9 = 0x10;
            }
            lVar5 = FUN_ffffff80083bd8a8(&local_8);
            if (lVar5 == 0) {
              return;
            }
            lVar8 = *(long *)(param_1[0x1d] + 0xc0);
            lVar7 = lVar8 + 0xc;
            if (lVar8 == 0) {
              lVar7 = 0;
            }
            uVar6 = FUN_ffffff80083bd5a0(lVar5,local_8,lVar7,*(undefined4 *)(param_1[0x1d] + 0xe8));
            if (local_8 - 0x3a < uVar6) break;
            iVar4 = FUN_ffffff800827cb98
                              (lVar5 + uVar6,local_8 - uVar6,s_CDB__02x___ffffff80087c1a60,iVar3);
            FUN_ffffff8008289ba8
                      (param_1[0x17] + (long)iVar3,(long)iVar9,0x10,1,lVar5 + uVar6 + (long)iVar4,
                       local_8 - (uVar6 + (long)iVar4),0);
            iVar3 = iVar3 + 0x10;
            FUN_ffffff8008371470
                      (&DAT_ffffff8008782b68,*param_1 + 400,
                       s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar5);
            FUN_ffffff80083bd988(lVar5);
            uVar1 = *(ushort *)((long)param_1 + 0xac);
            if ((int)(uint)uVar1 <= iVar3) {
              return;
            }
          }
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083be270);
          (*pcVar2)();
        }
        if (local_8 - 0x31 < uVar6) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083be284);
          (*pcVar2)();
        }
        iVar3 = FUN_ffffff800827cb98(lVar5 + uVar6,local_8 - uVar6,&DAT_ffffff80087bfeb8);
        FUN_ffffff8008289ba8
                  (param_1[0x17],*(undefined2 *)((long)param_1 + 0xac),0x10,1,
                   lVar5 + uVar6 + (long)iVar3,local_8 - (uVar6 + (long)iVar3),0);
      }
    }
    FUN_ffffff8008371470
              (&DAT_ffffff8008782b68,*param_1 + 400,s__02i__02i___s____s_ffffff80087de168 + 0x10,
               lVar5);
    FUN_ffffff80083bd988(lVar5);
  }
  return;
}

