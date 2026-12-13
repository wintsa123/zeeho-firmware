// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008076248
// address: 0xffffff8008076248
// body: available
// range: 0xffffff8008076248-0xffffff8008076463 inclusive
// range: 0xffffff8008076468-0xffffff800807648b inclusive
// range: 0xffffff8008076490-0xffffff80080764b7 inclusive
// range: 0xffffff8008076608-0xffffff80080766f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008076248(int param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  if (param_1 == 1) {
    iVar7 = FUN_ffffff8008387370(2);
    if (iVar7 == 0) {
      if (((_DAT_ffffff8008aa3698 == 0) || (*(code **)(_DAT_ffffff8008aa3698 + 8) == (code *)0x0))
         || (iVar7 = (**(code **)(_DAT_ffffff8008aa3698 + 8))(), iVar7 == 0)) {
        iVar7 = FUN_ffffff8008386fd0(2);
        if (iVar7 == 0) {
          FUN_ffffff8008683ba8(0xffffff8008aa3690);
          cVar6 = FUN_ffffff80083896e0();
          if (cVar6 == '\0') {
            DAT_ffffff80089bd968 = 1;
            FUN_ffffff8008684060(0xffffff8008aa3690);
            FUN_ffffff8008021198();
            FUN_ffffff8008468700();
            FUN_ffffff80080a9f40();
            if (DAT_ffffff80089bd968 != 2) {
              FUN_ffffff800806dd28(auStack_100,0);
              while (FUN_ffffff800806df28(&DAT_ffffff80089d2f88,auStack_100,2),
                    DAT_ffffff80089bd968 != 2) {
                FUN_ffffff800867fc20();
              }
              FUN_ffffff800806dd70(&DAT_ffffff80089d2f88,auStack_100);
            }
            FUN_ffffff80084686c0();
            FUN_ffffff8008021cd8();
            FUN_ffffff8008683ba8(0xffffff8008aa3690);
          }
          DAT_ffffff80089bd968 = 0;
          FUN_ffffff8008684060(0xffffff8008aa3690);
          goto LAB_ffffff8008076368;
        }
LAB_ffffff8008076400:
        iVar4 = _DAT_ffffff8008ad00c0;
        FUN_ffffff80080fcfec(&DAT_ffffff800878a4f0);
        uVar1 = iVar4 + 1U & 1;
        uVar2 = -uVar1;
        if (-1 < (int)(iVar4 + 1U)) {
          uVar2 = uVar1;
        }
        FUN_ffffff8008077568
                  (s_noirq_suspend_of__s_device_faile_ffffff800878a518,
                   (long)(int)uVar2 * 0x28 + -0x7ff752ff3c);
        goto LAB_ffffff8008076370;
      }
      goto LAB_ffffff8008076378;
    }
LAB_ffffff80080762d0:
    iVar4 = _DAT_ffffff8008ad00c0;
    FUN_ffffff80080fcfec(&DAT_ffffff800878a4a8);
    uVar1 = iVar4 + 1U & 1;
    uVar2 = -uVar1;
    if (-1 < (int)(iVar4 + 1U)) {
      uVar2 = uVar1;
    }
    FUN_ffffff8008077568
              (s__s_device_failed_to_power_down_ffffff800878a4d0,
               (long)(int)uVar2 * 0x28 + -0x7ff752ff3c);
  }
  else {
    if ((*(code **)(_DAT_ffffff8008aa3668 + 0x10) != (code *)0x0) &&
       (iVar7 = (**(code **)(_DAT_ffffff8008aa3668 + 0x10))(), iVar7 != 0))
    goto LAB_ffffff8008076294;
    iVar7 = FUN_ffffff8008387370(2);
    if (iVar7 != 0) goto LAB_ffffff80080762d0;
    iVar7 = FUN_ffffff8008386fd0(2);
    if (iVar7 != 0) goto LAB_ffffff8008076400;
    if ((*(code **)(_DAT_ffffff8008aa3668 + 0x18) == (code *)0x0) ||
       (iVar7 = (**(code **)(_DAT_ffffff8008aa3668 + 0x18))(), iVar7 == 0)) {
      iVar7 = FUN_ffffff8008022c48(0);
      if (iVar7 == 0) {
        FUN_ffffff8008076208();
        uVar3 = daif;
        if (((uint)uVar3 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080766f8);
          (*pcVar5)();
        }
        iVar7 = FUN_ffffff8008375ed0();
        if (iVar7 == 0) {
          cVar6 = FUN_ffffff80083896e0();
          *param_2 = cVar6;
          if (cVar6 == '\0') {
            iVar7 = (**(code **)(_DAT_ffffff8008aa3668 + 0x20))(param_1);
            DAT_ffffff80089bf6a0 = 0;
            FUN_ffffff8008375c98();
          }
          else {
            iVar7 = -0x10;
            FUN_ffffff8008388960(auStack_100,0x100);
            FUN_ffffff8008077568(auStack_100);
            FUN_ffffff8008375c98();
          }
        }
        FUN_ffffff8008076228();
        uVar3 = daif;
        if (((uint)uVar3 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080764b8);
          (*pcVar5)();
        }
      }
      else {
        FUN_ffffff8008077568(s_Disabling_non_boot_cpus_failed_ffffff800878a540);
      }
      FUN_ffffff8008022f40();
    }
    if (*(code **)(_DAT_ffffff8008aa3668 + 0x28) != (code *)0x0) {
      (**(code **)(_DAT_ffffff8008aa3668 + 0x28))();
    }
LAB_ffffff8008076368:
    FUN_ffffff80083860c8(0x10);
LAB_ffffff8008076370:
    if (((param_1 == 1) && (_DAT_ffffff8008aa3698 != 0)) &&
       (*(code **)(_DAT_ffffff8008aa3698 + 0x10) != (code *)0x0)) {
      (**(code **)(_DAT_ffffff8008aa3698 + 0x10))();
    }
LAB_ffffff8008076378:
    FUN_ffffff8008386438(0x10);
  }
  if (param_1 == 1) {
    return iVar7;
  }
LAB_ffffff8008076294:
  if (*(code **)(_DAT_ffffff8008aa3668 + 0x30) != (code *)0x0) {
    (**(code **)(_DAT_ffffff8008aa3668 + 0x30))();
  }
  return iVar7;
}

