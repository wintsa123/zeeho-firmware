// 功能：功能未能确认；函数体调用了 FUN_ffffff8008117648、FUN_ffffff800824e8b8。
// rea decompile_all
// name: FUN_ffffff8008117f60
// address: 0xffffff8008117f60
// body: available
// range: 0xffffff8008117f60-0xffffff8008117f7b inclusive
// range: 0xffffff8008117f80-0xffffff8008117fc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008117f60(void)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long unaff_x19;
  ulong unaff_x22;
  int unaff_w23;
  long unaff_x24;
  ulong unaff_x25;
  long unaff_x26;
  long unaff_x27;
  ulong unaff_x28;
  long unaff_x29;
  
  do {
    unaff_x28 = unaff_x28 + unaff_x26;
    FUN_ffffff8008117648(unaff_x22);
joined_r0xffffff8008117d44:
    do {
      do {
        unaff_x19 = unaff_x19 + 1;
        if (unaff_x19 == 4) {
          if (unaff_w23 == 0 && *(ulong *)(unaff_x29 + 0x78) <= unaff_x28) {
            lVar5 = *(long *)(unaff_x29 + 0x80);
            uVar4 = *(long *)(unaff_x29 + 0x90) + *(long *)(unaff_x29 + 0x98);
            uVar3 = lVar5 + *(long *)(unaff_x29 + 0x88);
            if (uVar4 == 0 || uVar3 == 0) goto LAB_ffffff8008117f00;
            if (uVar3 < uVar4) {
              lVar6 = 3;
              lVar8 = 2;
              *(undefined8 *)(unaff_x29 + 0x80) = 0;
              *(undefined8 *)(unaff_x29 + 0x88) = 0;
              uVar4 = *(long *)(unaff_x29 + 0xa8) + *(long *)(unaff_x29 + 0xb0) + 1;
              uVar7 = 0;
              if (uVar4 != 0) {
                uVar7 = (uVar3 * 100) / uVar4;
              }
              lVar5 = *(long *)(unaff_x29 + 0x90);
            }
            else {
              lVar8 = 0;
              lVar6 = 1;
              *(undefined8 *)(unaff_x29 + 0x90) = 0;
              *(undefined8 *)(unaff_x29 + 0x98) = 0;
              uVar3 = *(long *)(unaff_x29 + 0xb8) + *(long *)(unaff_x29 + 0xc0) + 1;
              uVar7 = 0;
              if (uVar3 != 0) {
                uVar7 = (uVar4 * 100) / uVar3;
              }
            }
            lVar6 = unaff_x29 + 0x100 + lVar6 * 8;
            unaff_w23 = 1;
            lVar8 = unaff_x29 + 0x100 + lVar8 * 8;
            lVar2 = *(long *)(lVar8 + -0x58);
            uVar4 = lVar2 - lVar5;
            uVar3 = (lVar2 * (100 - uVar7)) / 100;
            if (uVar3 < uVar4) {
              uVar4 = uVar3;
            }
            lVar5 = *(long *)(lVar6 + -0x58);
            *(ulong *)(lVar8 + -0x80) = uVar3 - uVar4;
            uVar4 = lVar5 - *(long *)(lVar6 + -0x80);
            uVar3 = ((100 - uVar7) * lVar5) / 100;
            if (uVar3 < uVar4) {
              uVar4 = uVar3;
            }
            *(ulong *)(lVar6 + -0x80) = uVar3 - uVar4;
          }
          uVar4 = *(ulong *)(unaff_x29 + 0x80);
          if (((uVar4 == 0) && (*(long *)(unaff_x29 + 0x98) == 0)) &&
             (*(long *)(unaff_x29 + 0x90) == 0)) {
LAB_ffffff8008117f00:
            FUN_ffffff800824e8b8(unaff_x29 + 0xd0);
            *(ulong *)(unaff_x24 + 0x38) = *(long *)(unaff_x24 + 0x38) + unaff_x28;
            cVar1 = FUN_ffffff8008114468();
            if (cVar1 != '\0') {
              FUN_ffffff8008117648(0x20);
            }
            return;
          }
          unaff_x19 = 0;
        }
        else {
          uVar4 = *(ulong *)(unaff_x27 + unaff_x19 * 8);
        }
      } while (uVar4 == 0);
      unaff_x22 = uVar4;
      if (0x20 < uVar4) {
        unaff_x22 = unaff_x25;
      }
      *(ulong *)(unaff_x27 + unaff_x19 * 8) = uVar4 - unaff_x22;
      unaff_x26 = 0;
      if (((uint)unaff_x19 & 0xfffffffd) != 1) {
        lVar5 = FUN_ffffff8008117140(unaff_x22);
        unaff_x28 = unaff_x28 + lVar5;
        goto joined_r0xffffff8008117d44;
      }
      cVar1 = FUN_ffffff8008114468();
    } while (cVar1 == '\0');
  } while( true );
}

