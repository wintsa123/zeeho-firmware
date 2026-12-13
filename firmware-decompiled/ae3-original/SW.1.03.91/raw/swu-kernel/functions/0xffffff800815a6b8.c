// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff800815a6b8
// address: 0xffffff800815a6b8
// body: available
// range: 0xffffff800815a6b8-0xffffff800815a7e3 inclusive
// range: 0xffffff800815a7e8-0xffffff800815a84b inclusive
// range: 0xffffff800815a850-0xffffff800815a883 inclusive
// range: 0xffffff800815a888-0xffffff800815a927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800815a6b8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ushort uVar4;
  ulong *puVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  ushort *puVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  puVar13 = *(ushort **)(param_1 + 0x20);
  cVar6 = FUN_ffffff800802b418(0x15);
  if (((*(uint *)(param_1 + 0x44) & 1) == 0) || ((param_2[2] & 0xffffffffffff0000) != 0)) {
    return 0xffffffea;
  }
  uVar4 = *puVar13 & 0xf000;
  if (uVar4 == 0x4000) {
    uVar8 = 0xffffffeb;
  }
  else {
    if (uVar4 != 0x8000) {
      return 0xffffffea;
    }
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar4 = *(ushort *)(param_2 + 2);
    uVar8 = FUN_ffffff8008159f20(param_1,uVar2,uVar3,0);
    if (-1 < (int)uVar8) {
      if (uVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar14 = (ulong)(uVar4 - 1);
        puVar9 = param_2 + 5;
        do {
          *puVar9 = 0;
          puVar1 = puVar9 + 4;
          *(undefined4 *)(puVar9 + 1) = 0;
          puVar9 = puVar1;
        } while (puVar1 != param_2 + uVar14 * 4 + 9);
        param_2 = param_2 + 3;
        uVar8 = 0;
        puVar9 = param_2 + (uVar14 + 1) * 4;
        do {
          uVar10 = FUN_ffffff800817c7b8(*(undefined4 *)param_2);
          uVar14 = uVar10 & 0xfffffffffffffffc;
          if (uVar14 == 0) {
            *(undefined4 *)(param_2 + 3) = 0xfffffff7;
            if ((uVar10 & 1) == 0) goto LAB_ffffff800815a7ac;
LAB_ffffff800815a7f4:
            FUN_ffffff800815d7d8(uVar14);
            puVar5 = (ulong *)sp_el0;
            uVar14 = *puVar5;
          }
          else {
            puVar13 = *(ushort **)(uVar14 + 0x20);
            uVar7 = FUN_ffffff80081804c0(uVar14);
            uVar8 = (ulong)uVar7;
            if (uVar7 == 0) {
              uVar7 = FUN_ffffff8008159f20(uVar14,param_2[1],uVar3,1);
              if ((int)uVar7 < 0) {
                uVar8 = (ulong)uVar7;
                *(uint *)(param_2 + 3) = uVar7;
              }
              else if ((*(int *)((long)param_2 + 0x1c) == 0) &&
                      ((cVar6 != '\0' || ((*(uint *)(uVar14 + 0x44) >> 1 & 1) != 0)))) {
                if (*(long *)(param_1 + 0x10) == *(long *)(uVar14 + 0x10)) {
                  if ((*puVar13 & 0xf000) == 0x4000) {
                    *(undefined4 *)(param_2 + 3) = 0xffffffeb;
                  }
                  else {
                    pcVar12 = *(code **)(*(long *)(uVar14 + 0x28) + 0xe8);
                    if (pcVar12 == (code *)0x0) goto LAB_ffffff800815a838;
                    lVar11 = (*pcVar12)(param_1,uVar2,uVar3,uVar14,param_2[1]);
                    if (lVar11 == -0x34) {
                      *(undefined4 *)(param_2 + 3) = 1;
                    }
                    else if (lVar11 < 0) {
                      *(int *)(param_2 + 3) = (int)lVar11;
                    }
                    else {
                      param_2[2] = param_2[2] + lVar11;
                    }
                  }
                }
                else {
                  *(undefined4 *)(param_2 + 3) = 0xffffffee;
                }
              }
              else {
LAB_ffffff800815a838:
                *(undefined4 *)(param_2 + 3) = 0xffffffea;
              }
              FUN_ffffff8008180600(uVar14);
            }
            else {
              *(uint *)(param_2 + 3) = uVar7;
            }
            if ((uVar10 & 1) != 0) goto LAB_ffffff800815a7f4;
LAB_ffffff800815a7ac:
            puVar5 = (ulong *)sp_el0;
            uVar14 = *puVar5;
          }
          if (((uVar14 & 1) != 0) && (((uint)puVar5[0xc9] >> 8 & 1) != 0)) {
            return uVar8;
          }
          param_2 = param_2 + 4;
        } while (param_2 != puVar9);
      }
    }
  }
  return uVar8;
}

