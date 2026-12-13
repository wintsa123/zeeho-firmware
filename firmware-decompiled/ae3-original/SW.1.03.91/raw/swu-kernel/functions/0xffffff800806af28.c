// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_ffffff800806af28
// address: 0xffffff800806af28
// body: available
// range: 0xffffff800806af28-0xffffff800806b0e3 inclusive
// range: 0xffffff800806b0e8-0xffffff800806b173 inclusive
// range: 0xffffff800806b178-0xffffff800806b1a3 inclusive
// range: 0xffffff800806b1a8-0xffffff800806b1eb inclusive
// range: 0xffffff800806b1f0-0xffffff800806b22b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800806af28(long param_1)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  
  lVar10 = param_1 + -0x18;
  uVar15 = 0;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar10);
  do {
    uVar13 = *(undefined8 *)(param_1 + -0x10);
    uVar8 = (**(code **)(*(long *)(param_1 + 0x30) + 0x20))();
    iVar6 = FUN_ffffff8008093680(param_1,uVar8,uVar13);
    if (iVar6 == 0) {
      if (uVar15 != 0) {
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
      FUN_ffffff8008683fb8(lVar10);
      return uVar15 ^ 1;
    }
    bVar4 = false;
    uVar15 = 1;
    iVar7 = -1;
    FUN_ffffff8008683fb8(lVar10);
    while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar7 + 1)),
          iVar7 < DAT_ffffff80089bda00) {
      lVar14 = (&DAT_ffffff80089be8c8)[iVar7];
      puVar2 = &DAT_ffffff8008983700 + lVar14;
      FUN_ffffff8008683b40(puVar2);
      FUN_ffffff800804d680(puVar2);
      if (*(long *)(&DAT_ffffff8008983ee8 + lVar14) == 0) {
        if (*(int *)(&DAT_ffffff8008983ea8 + lVar14) == 0) {
          if (*(int *)(&DAT_ffffff8008983ee4 + lVar14) != 0) {
            bVar4 = true;
          }
        }
        else {
          if (*(int *)(&DAT_ffffff8008983ee4 + lVar14) == 0) {
            uVar15 = 0;
            goto LAB_ffffff800806b09c;
          }
          bVar4 = true;
          uVar15 = 0;
        }
      }
      else {
        lVar1 = lVar14 + -0x7ff767c108;
        FUN_ffffff8008683b40(lVar1);
        iVar11 = *(int *)(&DAT_ffffff8008983ee4 + lVar14);
        if (iVar11 == 0) {
          uVar9 = *(ulong *)(&DAT_ffffff8008983ee8 + lVar14);
          uVar12 = (long)iVar6 * *(long *)(&DAT_ffffff8008983ef0 + lVar14);
          if (uVar9 < (ulong)((long)iVar6 * *(long *)(&DAT_ffffff8008983ef0 + lVar14))) {
            uVar12 = uVar9;
          }
          uVar9 = uVar9 - uVar12;
          *(ulong *)(&DAT_ffffff8008983ee8 + lVar14) = uVar9;
LAB_ffffff800806b074:
          if ((uVar9 == 0) && (*(int *)(&DAT_ffffff8008983ea8 + lVar14) == 0)) {
            FUN_ffffff8008683fb8(lVar1);
            if (*(int *)(&DAT_ffffff8008983ee4 + lVar14) != 0) {
              bVar4 = true;
            }
          }
          else {
            bVar5 = false;
LAB_ffffff800806b0b4:
            uVar15 = 0;
            FUN_ffffff8008683fb8(lVar1);
            if (*(int *)(&DAT_ffffff8008983ee4 + lVar14) != 0) {
              bVar4 = true;
            }
            if (bVar5) goto LAB_ffffff800806b0d8;
          }
        }
        else {
          if ((DAT_ffffff800869935c >> 0xe & 1) == 0) {
            uVar9 = *(ulong *)(&DAT_ffffff8008983ee8 + lVar14);
            uVar12 = *(ulong *)(&DAT_ffffff8008983ef0 + lVar14);
          }
          else {
            uVar9 = *(ulong *)(&DAT_ffffff8008983ee8 + lVar14);
            uVar12 = *(ulong *)(&DAT_ffffff8008983ef0 + lVar14);
            if (uVar12 < uVar9) {
              FUN_ffffff8008683fb8(lVar1);
              FUN_ffffff8008068c98(&DAT_ffffff8008983858 + lVar14);
              FUN_ffffff8008683b40(lVar1);
              iVar11 = *(int *)(&DAT_ffffff8008983ee4 + lVar14);
              uVar9 = *(ulong *)(&DAT_ffffff8008983ee8 + lVar14);
              uVar12 = *(ulong *)(&DAT_ffffff8008983ef0 + lVar14);
            }
          }
          uVar3 = (long)iVar6 * uVar12;
          if (uVar9 < (long)iVar6 * uVar12) {
            uVar3 = uVar9;
          }
          uVar9 = uVar9 - uVar3;
          *(ulong *)(&DAT_ffffff8008983ee8 + lVar14) = uVar9;
          if (uVar12 <= uVar9 || iVar11 == 0) goto LAB_ffffff800806b074;
          *(undefined4 *)(&DAT_ffffff8008983ee4 + lVar14) = 0;
          if (*(int *)(&DAT_ffffff8008983ea8 + lVar14) != 0) {
            if (*(long *)(&DAT_ffffff8008983f68 + lVar14) ==
                *(long *)(&DAT_ffffff8008983f70 + lVar14)) {
              *(uint *)(&DAT_ffffff8008983f90 + lVar14) =
                   *(uint *)(&DAT_ffffff8008983f90 + lVar14) & 0xfffffffe;
            }
            if (uVar9 == 0) {
              uVar15 = 0;
              goto LAB_ffffff800806b144;
            }
            bVar5 = true;
            goto LAB_ffffff800806b0b4;
          }
          if (uVar9 != 0) {
            bVar5 = true;
            goto LAB_ffffff800806b0b4;
          }
LAB_ffffff800806b144:
          FUN_ffffff8008683fb8(lVar1);
          if (*(int *)(&DAT_ffffff8008983ee4 + lVar14) != 0) {
            bVar4 = true;
          }
LAB_ffffff800806b0d8:
          if (*(int *)(&DAT_ffffff8008983ea8 + lVar14) != 0) {
LAB_ffffff800806b09c:
            FUN_ffffff8008069ad0(&DAT_ffffff8008983858 + lVar14);
            FUN_ffffff800804da30(puVar2);
          }
        }
      }
      FUN_ffffff8008683fb8(puVar2);
    }
    if (!bVar4) {
      if (DAT_ffffff80089cf404 < 0) {
        uVar15 = 1;
      }
      else if (*(long *)(param_1 + -8) == -1) {
        uVar15 = 1;
      }
    }
    FUN_ffffff8008683b40(lVar10);
  } while( true );
}

