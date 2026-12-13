// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmIssueBccmdSetSource 的调用。
// rea decompile_all
// name: CsrAmSrcAllocCfm
// address: 0x511f4c
// body: available
// range: 0x511f4c-0x5120b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x512020 to 0x23d310 CsrAmIssueBccmdSetSource (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmSrcAllocCfm(long param_1)

{
  long lVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  ushort uVar6;
  short *psVar7;
  
  psVar7 = *(short **)(param_1 + 0x10);
  if (*psVar7 == 1) {
    uVar2 = CsrAmGetBcValue(*(undefined8 *)(param_1 + 8));
    lVar5 = *(long *)(param_1 + 0x28);
    if (*(short *)(lVar5 + 0x28) == -1) {
      *(undefined2 *)(lVar5 + 0x28) = uVar2;
      if (*(char *)(lVar5 + 0x14) != '\0') {
        sVar3 = psVar7[0xc];
        if (sVar3 == -1) {
          sVar3 = psVar7[4];
          sVar4 = psVar7[5];
          uVar6 = psVar7[6] + 1U & 1;
          psVar7[0xc] = sVar3;
          psVar7[0xd] = sVar4;
          psVar7[0xe] = uVar6;
        }
        else {
          sVar4 = psVar7[0xd];
          if (sVar4 == -1) {
            sVar4 = psVar7[5];
            psVar7[0xd] = sVar4;
          }
          uVar6 = psVar7[0xe];
          if (uVar6 == 0xffff) {
            psVar7[0xe] = 0;
            uVar6 = 0;
            if ((*(ulong *)(psVar7 + 0xc) & 0xffff0000ffff) ==
                (*(ulong *)(psVar7 + 4) & 0xffff0000ffff)) {
              uVar6 = psVar7[6] + 1U & 1;
              psVar7[0xe] = uVar6;
            }
          }
        }
        CsrAmIssueBccmdSetSource(sVar3,sVar4,uVar6);
        return;
      }
    }
    else {
      *(undefined2 *)(lVar5 + 0x2a) = uVar2;
    }
    if (*(byte *)(lVar5 + 0x38) != 0) {
      lVar1 = (ulong)(uint)*(byte *)(lVar5 + 0x38) * 8 + -8;
      uVar2 = *(undefined2 *)(lVar5 + 0x28);
      if ((char)psVar7[0xf] != '\0') {
        uVar2 = *(undefined2 *)(lVar5 + 0x2a);
      }
      CsrAmIssueBccmdConfigStream
                (uVar2,*(undefined4 *)(*(long *)(lVar5 + 0x40) + lVar1),
                 *(undefined4 *)(*(long *)(lVar5 + 0x40) + lVar1 + 4));
      *(code **)(param_1 + 0x58) = CsrAmStreamConfigCfm;
      return;
    }
    lVar5 = CsrCmnListElementGetFirst(param_1 + 0x70);
    *(long *)(param_1 + 0x68) = lVar5;
    CsrAmIssueBccmdSetSink
              (*(undefined2 *)(lVar5 + 0x14),*(undefined2 *)(lVar5 + 0x16),
               *(undefined2 *)(lVar5 + 0x18));
    *(code **)(param_1 + 0x58) = CsrAmSinkAllocCfm;
  }
  return;
}

