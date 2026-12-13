// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x1920 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d0410
// address: 0xffffff80082d0410
// body: available
// range: 0xffffff80082d0410-0xffffff80082d0543 inclusive
// range: 0xffffff80082d0548-0xffffff80082d0553 inclusive
// range: 0xffffff80082d0558-0xffffff80082d061b inclusive
// range: 0xffffff80082d0620-0xffffff80082d0743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082d0410(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar5 = *(long *)(param_1 + 0xd0);
    if (lVar5 != 0) {
      FUN_ffffff8008681820(lVar5 + 0x19f0);
      iVar1 = FUN_ffffff80082ca668();
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_enable_ffffff80086cc420,0x783);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad080,*(undefined4 *)(param_1 + 0x30));
      }
      lVar6 = *(long *)(param_1 + 0x40);
      if (lVar6 == 0) {
        iVar1 = -1;
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_enable_ffffff80086cc420,0x786);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad750);
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_ffffff80082ce9b8(param_1);
        if (iVar2 != 1) {
          FUN_ffffff80082cc2b8(param_1);
          if (*(code **)(lVar6 + 0x60) != (code *)0x0) {
            (**(code **)(lVar6 + 0x60))(lVar6);
          }
          piVar7 = (int *)(lVar5 + 0x13d8);
          lVar6 = lVar5 + 0x13e8;
          do {
            iVar1 = *piVar7;
            piVar7 = piVar7 + 1;
            if (iVar1 == 1) {
              FUN_ffffff80082c82b8(lVar6);
            }
            lVar6 = lVar6 + 0x20;
          } while (lVar6 != lVar5 + 0x1468);
          FUN_ffffff80082c8528(*(undefined4 *)(lVar5 + 0x1924),0,FUN_ffffff80082cdd88,param_1,0,0);
          FUN_ffffff80082c8600(*(undefined4 *)(lVar5 + 0x1924));
          *(undefined1 *)(lVar5 + 0x1920) = 1;
          *(undefined4 *)(lVar5 + 0x1938) = 0;
          *(undefined4 *)(lVar5 + 0x210) = *(undefined4 *)(lVar5 + 0x1c8);
          FUN_ffffff80082cffc0(param_1);
          iVar1 = FUN_ffffff80082cdf40(param_1);
          if (iVar1 == 0) {
            iVar2 = FUN_ffffff80082ce3e8(param_1);
            if (iVar2 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_enable_ffffff80086cc420,0x7b6);
              FUN_ffffff80080fcfec(&DAT_ffffff80087ad760,iVar2);
            }
            FUN_ffffff80082c8cb0(*(undefined8 *)(lVar5 + 0x1958),*(undefined4 *)(lVar5 + 0x1964));
            FUN_ffffff8008305a78(*(undefined4 *)(param_1 + 0x34),lVar5 + 0xf0,lVar5 + 0xa78);
            FUN_ffffff80082cf760(param_1);
            *(undefined4 *)(lVar5 + 0x70) = 0;
            if (*(code **)(lVar5 + 0x18e8) == (code *)0x0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_enable_ffffff80086cc420,0x7cb);
              FUN_ffffff80080fcfec(&DAT_ffffff80087ad7b0,*(undefined4 *)(param_1 + 0x30));
            }
            else {
              (**(code **)(lVar5 + 0x18e8))(*(undefined4 *)(param_1 + 0x30));
            }
            uVar3 = *(uint *)(lVar5 + 0x70);
            if (uVar3 != 0) {
              piVar7 = (int *)(lVar5 + 8);
              uVar8 = 0;
              do {
                if (*(code **)(piVar7 + -2) != (code *)0x0) {
                  (**(code **)(piVar7 + -2))(*(undefined4 *)(param_1 + 0x30));
                  iVar2 = FUN_ffffff80082ca668();
                  if (iVar2 != 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087aa470,s_disp_lcd_enable_ffffff80086cc420,0x7d1);
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ad7e0,uVar8,*piVar7);
                  }
                  if (*piVar7 != 0) {
                    FUN_ffffff80082d8348();
                  }
                  uVar3 = *(uint *)(lVar5 + 0x70);
                }
                uVar8 = uVar8 + 1;
                piVar7 = piVar7 + 4;
              } while (uVar8 < uVar3);
            }
            *(undefined4 *)(lVar5 + 0x1930) = 1;
            *(undefined1 *)(lVar5 + 0x1920) = 0;
            uVar4 = FUN_ffffff80082ce7e8(param_1);
            FUN_ffffff80082ce618(param_1,uVar4);
          }
        }
      }
      FUN_ffffff8008681908(lVar5 + 0x19f0);
      return iVar1;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_enable_ffffff80086cc420,0x77e);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return -1;
}

