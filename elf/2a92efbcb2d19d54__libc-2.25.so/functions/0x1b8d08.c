// 功能：功能未能确认；可见对 strtoq 的调用。
// rea decompile_all
// name: FUN_001b8d08
// address: 0x1b8d08
// body: available
// range: 0x1b8d08-0x1b8e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b8d08(char **param_1,longlong *param_2)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar8 = (byte *)*param_1;
  if (pbVar8 == (byte *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x1b8e2c);
    (*pcVar4)();
  }
  bVar1 = *pbVar8;
  pbVar9 = pbVar8;
  if (bVar1 != 0) {
    puVar3 = PTR_00246dc8;
    lVar2 = tpidr_el0;
    if ((*(ushort *)(*(long *)(puVar3 + lVar2) + (ulong)bVar1 * 2) >> 0xd & 1) == 0) {
      uVar7 = (ulong)(uint)bVar1;
    }
    else {
      do {
        pbVar9 = pbVar9 + 1;
        if (pbVar9 == (byte *)0x0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x1b8d74);
          (*pcVar4)();
        }
        uVar7 = (ulong)*pbVar9;
        if (*pbVar9 == 0) goto LAB_001b8df8;
      } while ((*(ushort *)(*(long *)(puVar3 + lVar2) + uVar7 * 2) >> 0xd & 1) != 0);
    }
    if ((int)uVar7 == 0x28) {
      if (bVar1 != 0x29) {
        do {
          pbVar8 = pbVar8 + 1;
          *param_1 = (char *)pbVar8;
          bVar1 = *pbVar8;
        } while (bVar1 != 0x29 && bVar1 != 0);
        if (bVar1 == 0) {
          return 5;
        }
      }
      *param_1 = (char *)(pbVar8 + 1);
      *pbVar8 = 0;
      iVar5 = FUN_001b8bd0(pbVar9 + 1,param_2);
      if (iVar5 == 0) {
        return 0;
      }
      return 5;
    }
  }
LAB_001b8df8:
  lVar6 = strtoq((char *)pbVar9,param_1,0);
  pbVar8 = (byte *)*param_1;
  *param_2 = lVar6;
  if (pbVar8 == pbVar9) {
    return 5;
  }
  return 0;
}

