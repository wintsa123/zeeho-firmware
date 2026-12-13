// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082768d8
// address: 0xffffff80082768d8
// body: available
// range: 0xffffff80082768d8-0xffffff8008276a0b inclusive
// range: 0xffffff8008276a10-0xffffff8008276af3 inclusive
// range: 0xffffff8008276af8-0xffffff8008276b1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80082768d8
               (uint *param_1,ulong param_2,ulong param_3,undefined8 *param_4,long *param_5)

{
  uint uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong *puVar12;
  
  uVar1 = (uint)param_3;
  puVar7 = *(undefined1 **)(param_1 + 2);
  puVar12 = (ulong *)(param_1 + 2);
  uVar4 = (1L << (param_3 & 0x3f)) - 1U | param_2;
  if (((ulong)puVar7 & 3) == 1) {
    uVar10 = (ulong)(*(byte *)((ulong)puVar7 & 0xfffffffffffffffe) + 6);
    if ((0x40L << ((ulong)*(byte *)((ulong)puVar7 & 0xfffffffffffffffe) & 0x3f)) - 1U < uVar4) {
      uVar3 = (0x40L << (uVar10 & 0x3f)) - 1;
LAB_ffffff8008276a18:
      uVar9 = (uint)uVar10;
      uVar8 = uVar10;
      while (uVar3 < uVar4) {
        uVar9 = (int)uVar8 + 6;
        uVar8 = (ulong)uVar9;
        uVar3 = (0x40L << (uVar8 & 0x3f)) - 1;
      }
      uVar4 = *(ulong *)(param_1 + 2);
      if (uVar4 != 0) {
        do {
          puVar7 = (undefined1 *)FUN_ffffff80082767c0(*param_1);
          if (puVar7 == (undefined1 *)0x0) {
            return 0xfffffff4;
          }
          puVar5 = (ulong *)(puVar7 + 0x228);
          uVar6 = 0x1a;
          do {
            if ((1 << (ulong)(uVar6 & 0x1f) & *param_1) != 0) {
              *puVar5 = *puVar5 | 1;
            }
            uVar6 = uVar6 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar6 != 0x1d);
          if (0x40 < (uint)uVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008276afc);
            (*pcVar2)();
          }
          *puVar7 = (char)uVar10;
          puVar7[1] = 0;
          *(undefined4 *)(puVar7 + 4) = 1;
          *(undefined8 *)(puVar7 + 8) = 0;
          if ((uVar4 & 3) == 1) {
            *(undefined1 **)((uVar4 & 0xfffffffffffffffe) + 8) = puVar7;
          }
          *(ulong *)(puVar7 + 0x28) = uVar4;
          uVar4 = (ulong)puVar7 | 1;
          *(ulong *)(param_1 + 2) = uVar4;
          uVar6 = (uint)uVar10 + 6;
          uVar10 = (ulong)uVar6;
        } while (uVar6 <= uVar9);
      }
      uVar6 = uVar9 + 6;
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      uVar9 = uVar9 + 0xc;
      if (uVar1 != uVar6) {
        uVar9 = uVar6;
      }
      uVar10 = (ulong)uVar9;
      puVar7 = *(undefined1 **)(param_1 + 2);
    }
    if (uVar1 < (uint)uVar10) {
      uVar4 = 0;
      pbVar11 = (byte *)0x0;
      do {
        uVar9 = (int)uVar10 - 6;
        uVar10 = (ulong)uVar9;
        if (puVar7 == (undefined1 *)0x0) {
          puVar7 = (undefined1 *)FUN_ffffff80082767c0(*param_1);
          if (puVar7 == (undefined1 *)0x0) {
            return 0xfffffff4;
          }
          *puVar7 = (char)uVar9;
          puVar7[1] = (char)uVar4;
          *(byte **)(puVar7 + 8) = pbVar11;
          *puVar12 = (ulong)puVar7 | 1;
          if (pbVar11 != (byte *)0x0) {
            *(int *)(pbVar11 + 4) = *(int *)(pbVar11 + 4) + 1;
          }
        }
        else if (((ulong)puVar7 & 3) != 1) break;
        pbVar11 = (byte *)((ulong)puVar7 & 0xfffffffffffffffe);
        uVar4 = (ulong)((uint)(param_2 >> ((ulong)*pbVar11 & 0x3f)) & 0x3f);
        puVar12 = (ulong *)(pbVar11 + uVar4 * 8 + 0x28);
        puVar7 = *(undefined1 **)(pbVar11 + uVar4 * 8 + 0x28);
      } while (uVar1 < uVar9);
      goto LAB_ffffff80082769dc;
    }
  }
  else if (uVar4 != 0) {
    uVar3 = 0x3f;
    uVar10 = 0;
    goto LAB_ffffff8008276a18;
  }
  pbVar11 = (byte *)0x0;
LAB_ffffff80082769dc:
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = pbVar11;
  }
  if (param_5 != (long *)0x0) {
    *param_5 = (long)puVar12;
  }
  return 0;
}

