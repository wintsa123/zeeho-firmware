// 功能：功能未能确认；可见对 ns_skiprr 的调用。
// rea decompile_all
// name: ns_initparse
// address: 0x109730
// body: available
// range: 0x109730-0x1098c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x120fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__ns_sect": Some values do not have unique names */

int ns_initparse(u_char *param_1,int param_2,ns_msg *param_3)

{
  u_char **ppuVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  ushort *puVar5;
  u_char **ppuVar6;
  u_char **ppuVar7;
  ns_sect nVar8;
  ushort *puVar9;
  
  ppuVar1 = (u_char **)(param_1 + param_2);
  memset(&param_3->_id,0x5e,0x40);
  param_3->_msg = param_1;
  param_3->_eom = ppuVar1;
  if (param_1 + 2 <= ppuVar1) {
    param_3->_id = *(ushort *)param_1 >> 8 | *(ushort *)param_1 << 8;
    if (param_1 + 4 <= ppuVar1) {
      puVar9 = (ushort *)&param_3->field_0x14;
      param_3->_flags = *(ushort *)(param_1 + 2) >> 8 | *(ushort *)(param_1 + 2) << 8;
      puVar5 = puVar9;
      ppuVar6 = (u_char **)(param_1 + 4);
      do {
        ppuVar7 = (u_char **)((long)ppuVar6 + 2);
        if (ppuVar1 < ppuVar7) {
          puVar3 = PTR_00120fa8;
          lVar2 = tpidr_el0;
          *(undefined4 *)(puVar3 + lVar2) = 0x5a;
          return -1;
        }
        *puVar5 = *(ushort *)ppuVar6 >> 8 | *(ushort *)ppuVar6 << 8;
        puVar5 = puVar5 + 1;
        ppuVar6 = ppuVar7;
      } while (ppuVar7 != (u_char **)(param_1 + 0xc));
      ppuVar6 = &param_3->_msg_ptr;
      nVar8 = ns_s_qd;
      do {
        if (*puVar9 == 0) {
          *ppuVar6 = (u_char *)0x0;
        }
        else {
          iVar4 = ns_skiprr((u_char *)ppuVar7,(u_char *)ppuVar1,nVar8,(uint)*puVar9);
          if (iVar4 < 0) {
            return -1;
          }
          *ppuVar6 = (u_char *)ppuVar7;
          ppuVar7 = (u_char **)((long)ppuVar7 + (long)iVar4);
        }
        nVar8 = nVar8 + ns_s_an;
        puVar9 = puVar9 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (nVar8 != ns_s_max);
      if (ppuVar7 == ppuVar1) {
        param_3[1]._sect = ns_s_max;
        param_3[1]._rrnum = -1;
        param_3[1]._msg_ptr = (u_char *)0x0;
        return 0;
      }
    }
  }
  puVar3 = PTR_00120fa8;
  lVar2 = tpidr_el0;
  *(undefined4 *)(puVar3 + lVar2) = 0x5a;
  return -1;
}

