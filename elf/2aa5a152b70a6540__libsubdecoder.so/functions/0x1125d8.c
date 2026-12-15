// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: IdxsubRemoveStrimBlank
// address: 0x1125d8
// body: available
// range: 0x1125d8-0x11267f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112668 to 0x103710 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IdxsubRemoveStrimBlank(OMX_U8 *line)

{
  size_t sVar1;
  OMX_U8 OVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
                    /* Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: OMX_U32 len@[???] */
  sVar1 = strlen((char *)line);
  OVar2 = *line;
  if (OVar2 != '\n') {
    uVar5 = 0;
    uVar3 = 0;
    if (OVar2 != '\r') {
      do {
        uVar3 = uVar3 + 1;
        if (OVar2 != ' ') {
          line[uVar5] = OVar2;
          uVar5 = (ulong)((int)uVar5 + 1);
        }
        iVar4 = (int)uVar5;
        OVar2 = line[uVar3];
      } while ((OVar2 != '\n') && (OVar2 != '\r'));
      uVar7 = (ulong)(iVar4 + 1);
      lVar6 = uVar5 + 2;
      goto LAB_00112640;
    }
  }
  lVar6 = 2;
  uVar7 = 1;
  uVar5 = 0;
  iVar4 = 0;
LAB_00112640:
  line[uVar5] = '\r';
  line[uVar7] = '\n';
  memset(line + lVar6,0,(ulong)(uint)(((int)sVar1 + -1) - iVar4));
  return;
}

