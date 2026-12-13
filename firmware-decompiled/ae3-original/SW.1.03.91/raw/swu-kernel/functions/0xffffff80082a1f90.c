// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a1f90
// address: 0xffffff80082a1f90
// body: available
// range: 0xffffff80082a1f90-0xffffff80082a20d3 inclusive
// range: 0xffffff80082a20d8-0xffffff80082a21d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082a1f90(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  uint local_c;
  undefined4 *local_8;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x18);
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  lVar7 = *(long *)(*(long *)(lVar10 + 0x10) + 0x18);
  lVar4 = *(long *)(*(long *)(lVar10 + 0x10) + 0x20);
  if (*(code **)(lVar7 + 0x10) != (code *)0x0) {
    iVar2 = (**(code **)(lVar7 + 0x10))(lVar10,*(undefined4 *)(param_1 + 0x28),&local_8,&local_c);
    if (iVar2 == 0) {
      uVar8 = 0;
      if (local_c != 0) {
        do {
          iVar2 = FUN_ffffff80082a12f8(lVar10,local_8[(int)uVar8],*(undefined8 *)(param_1 + 0x20),0)
          ;
          if (iVar2 != 0) {
            lVar4 = FUN_ffffff8008276cf8(lVar10 + 0x18,local_8[(int)uVar8]);
            if (lVar4 == 0) {
              pcVar13 = s_non_existing_ffffff80087a7bb8;
            }
            else {
              pcVar13 = *(char **)(lVar4 + 8);
            }
            uVar5 = (**(code **)(lVar7 + 8))(lVar10,*(undefined4 *)(param_1 + 0x28));
            uVar12 = *(undefined8 *)(lVar10 + 0x38);
            uVar1 = local_8[(int)uVar8];
            uVar6 = FUN_ffffff800829e218(lVar10);
            FUN_ffffff8008371618
                      (uVar12,s_could_not_request_pin__d___s__fr_ffffff80087a7bf0,uVar1,pcVar13,
                       uVar5,uVar6);
            goto LAB_ffffff80082a2090;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_c);
        if (local_c != 0) {
          uVar8 = 0;
          lVar11 = 0;
          lVar7 = FUN_ffffff8008276cf8(lVar10 + 0x18,*local_8);
          if (lVar7 == 0) goto LAB_ffffff80082a21b4;
          do {
            *(long *)(lVar7 + 0x30) = param_1 + 0x28;
            while( true ) {
              uVar8 = uVar8 + 1;
              if (local_c <= uVar8) goto LAB_ffffff80082a2100;
              lVar11 = (long)(int)uVar8;
              lVar7 = FUN_ffffff8008276cf8(lVar10 + 0x18,local_8[lVar11]);
              if (lVar7 != 0) break;
LAB_ffffff80082a21b4:
              FUN_ffffff8008371700
                        (*(undefined8 *)(lVar10 + 0x38),
                         s_could_not_get_pin_desc_for_pin___ffffff80087a7c30,local_8[lVar11]);
            }
          } while( true );
        }
      }
    }
    else {
      uVar5 = (**(code **)(lVar7 + 8))(lVar10,*(undefined4 *)(param_1 + 0x28));
      FUN_ffffff8008371700
                (*(undefined8 *)(lVar10 + 0x38),s_could_not_get_pins_for_group__s_ffffff80087a7bc8,
                 uVar5);
      local_c = 0;
    }
  }
LAB_ffffff80082a2100:
  iVar2 = (**(code **)(lVar4 + 0x28))
                    (lVar10,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
  iVar3 = 0;
  if ((iVar2 != 0) && (iVar3 = iVar2, local_c != 0)) {
    uVar8 = 0;
    do {
      lVar7 = (long)(int)uVar8;
      uVar8 = uVar8 + 1;
      lVar7 = FUN_ffffff8008276cf8(lVar10 + 0x18,local_8[lVar7]);
      if (lVar7 != 0) {
        *(undefined8 *)(lVar7 + 0x30) = 0;
      }
    } while (uVar8 < local_c);
LAB_ffffff80082a2090:
    iVar9 = uVar8 - 1;
    iVar3 = iVar2;
    if (-1 < iVar9) {
      do {
        lVar7 = (long)iVar9;
        iVar9 = iVar9 + -1;
        FUN_ffffff80082a1588(lVar10,local_8[lVar7],0);
      } while (iVar9 != -1);
    }
  }
  return iVar3;
}

