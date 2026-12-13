// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0xe8 处的操作。
// rea decompile_all
// name: FUN_ffffff80082d08a0
// address: 0xffffff80082d08a0
// body: available
// range: 0xffffff80082d08a0-0xffffff80082d0a4b inclusive
// range: 0xffffff80082d0a50-0xffffff80082d0a7b inclusive
// range: 0xffffff80082d0a80-0xffffff80082d0aab inclusive
// range: 0xffffff80082d0ab0-0xffffff80082d0abb inclusive
// range: 0xffffff80082d0ac0-0xffffff80082d0bd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082d08a0(long param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar9 = *(long *)(param_1 + 0xd0);
    if (lVar9 != 0) {
      FUN_ffffff8008681820(lVar9 + 0x19f0);
      iVar2 = FUN_ffffff80082ca668();
      if (iVar2 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_disable_ffffff80086cc448,0x7f0);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad080,*(undefined4 *)(param_1 + 0x30));
      }
      lVar10 = *(long *)(param_1 + 0x40);
      if (lVar10 == 0) {
        uVar6 = 0xffffffff;
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_disable_ffffff80086cc448,0x7f3);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad750);
      }
      else {
        iVar2 = FUN_ffffff80082ce9b8(param_1);
        if (iVar2 != 0) {
          *(undefined4 *)(lVar9 + 0xe8) = 0;
          *(undefined4 *)(lVar9 + 0x1930) = 0;
          *(undefined4 *)(lVar9 + 0x1938) = 0;
          if (*(code **)(lVar9 + 0x18f0) == (code *)0x0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_disable_ffffff80086cc448,0x805);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ad810,*(undefined4 *)(param_1 + 0x30));
          }
          else {
            (**(code **)(lVar9 + 0x18f0))(*(undefined4 *)(param_1 + 0x30));
          }
          uVar3 = *(uint *)(lVar9 + 0xe8);
          if (uVar3 != 0) {
            piVar5 = (int *)(lVar9 + 0x80);
            uVar7 = 0;
            do {
              if (*(code **)(piVar5 + -2) != (code *)0x0) {
                (**(code **)(piVar5 + -2))(*(undefined4 *)(param_1 + 0x30));
                iVar2 = FUN_ffffff80082ca668();
                if (iVar2 != 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087aa470,s_disp_lcd_disable_ffffff80086cc448,0x80b);
                  FUN_ffffff80080fcfec(&DAT_ffffff80087ad840,uVar7,*piVar5);
                }
                if (*piVar5 != 0) {
                  FUN_ffffff80082d8348();
                }
                uVar3 = *(uint *)(lVar9 + 0xe8);
              }
              uVar7 = uVar7 + 1;
              piVar5 = piVar5 + 4;
            } while (uVar7 < uVar3);
          }
          FUN_ffffff80082d0748(param_1);
          lVar8 = *(long *)(param_1 + 0xd0);
          if (lVar8 == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_disable_ffffff80086cc460,0x2e8);
            FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
          }
          else {
            if (*(int *)(lVar8 + 0xf0) == 3) {
              FUN_ffffff800830e768(*(undefined8 *)(lVar8 + 0x1980));
            }
            else if (*(int *)(lVar8 + 0xf0) == 4) {
              iVar2 = 2;
              if (*(int *)(lVar8 + 0x120) == 4) {
                iVar2 = 4;
              }
              uVar3 = iVar2 * *(int *)(param_1 + 0x30);
              if (uVar3 < 2) {
                uVar7 = iVar2 + -1 + uVar3;
                do {
                  lVar4 = *(long *)(lVar8 + (ulong)uVar3 * 8 + 0x1988);
                  if (lVar4 != 0) {
                    FUN_ffffff800830e768(lVar4);
                  }
                  bVar1 = uVar7 != uVar3;
                  uVar3 = uVar3 + 1;
                } while ((bVar1) && (uVar3 != 2));
              }
            }
            iVar2 = FUN_ffffff800830c840(*(undefined8 *)(lVar8 + 0x1978));
            if (iVar2 != 0) {
              FUN_ffffff800830e768(*(undefined8 *)(lVar8 + 0x1978));
            }
          }
          piVar5 = (int *)(lVar9 + 0x13e4);
          lVar8 = lVar9 + 0x1448;
          FUN_ffffff80082c8618(*(undefined4 *)(lVar9 + 0x1924));
          FUN_ffffff80082c85c8(*(undefined4 *)(lVar9 + 0x1924),FUN_ffffff80082cdd88,param_1);
          do {
            iVar2 = *piVar5;
            piVar5 = piVar5 + -1;
            if (iVar2 == 1) {
              FUN_ffffff80082c83c8(lVar8);
            }
            lVar8 = lVar8 + -0x20;
          } while (lVar9 + 0x13c8 != lVar8);
          if (*(code **)(lVar10 + 0x70) != (code *)0x0) {
            uVar6 = 0;
            (**(code **)(lVar10 + 0x70))(lVar10);
            goto LAB_ffffff80082d0a14;
          }
        }
        uVar6 = 0;
      }
LAB_ffffff80082d0a14:
      FUN_ffffff8008681908(lVar9 + 0x19f0);
      return uVar6;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_disable_ffffff80086cc448,0x7ec);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

