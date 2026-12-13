// 功能：功能未能确认；可见对 AudioFLAC_stream_decoder_process_until_end_of_metadata、raw_parse 的调用。
// rea decompile_all
// name: FLACframeDec
// address: 0x104f88
// body: available
// range: 0x104f88-0x10501b inclusive
// range: 0x105020-0x105143 inclusive
// range: 0x105148-0x1051df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FLACframeDec(long *param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  plVar5 = (long *)param_1[2];
  lVar11 = *plVar5;
  uVar1 = *(uint *)(*param_1 + 4);
  *param_3 = 0;
  lVar9 = *(long *)(lVar11 + 0x10);
  lVar10 = param_1[3];
  *(char **)(lVar9 + 0x38) = param_2;
  *(int **)(lVar9 + 0x40) = param_3;
  if ((int)lVar10 == 0) {
    *(undefined1 *)(lVar9 + 0x10) = *(undefined1 *)((long)plVar5 + 0x5c);
    iVar4 = (**(code **)(*param_1 + 0x50))(param_2,4,*param_1);
    if (iVar4 != 4) goto LAB_00104ff4;
    if ((((*param_2 == 'f') && (param_2[1] == 'L')) && (param_2[2] == 'a')) && (param_2[3] == 'C'))
    {
      iVar4 = AudioFLAC_stream_decoder_process_until_end_of_metadata(*(undefined8 *)(lVar11 + 0x10))
      ;
      if (iVar4 == 0) goto LAB_00104ff4;
    }
    else {
      iVar4 = raw_parse(*(undefined8 *)(lVar11 + 0x10),
                        *(undefined4 *)
                         (**(long **)(*param_1 + 0x48) +
                          (ulong)*(uint *)(*(long **)(*param_1 + 0x48) + 1) * 0x20 + 0x18));
      if (iVar4 == 0) {
        return 0xfffffffe;
      }
    }
    lVar9 = *(long *)(lVar11 + 0x10);
    *(undefined4 *)(param_1 + 3) = 1;
  }
  uVar6 = AudioFLACfuntion(param_1,lVar9);
  if ((int)uVar6 == 1) {
    lVar10 = (long)*(int *)(param_1[1] + 8);
    uVar3 = 0;
    if (lVar10 != 0) {
      uVar3 = (undefined4)
              ((*(long *)(*(long *)(*(long *)(lVar11 + 0x10) + 8) + 0x570) * 1000) / lVar10);
    }
    *(undefined4 *)(param_1[1] + 4) = uVar3;
    return uVar6;
  }
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  if ((*(char *)(param_1[2] + 0x5c) == '\x01') && (*(int *)(*param_1 + 0x30) != 0)) {
    puVar7 = *(undefined8 **)(lVar11 + 0x10);
    *(undefined4 *)*puVar7 = 2;
  }
  else {
    puVar7 = *(undefined8 **)(lVar11 + 0x10);
  }
  iVar4 = AudioFLAC_stream_decoder_process_oneframe_stream(puVar7);
  if (iVar4 == 1) {
    lVar10 = param_1[1];
    lVar9 = *(long *)(*(long *)(lVar11 + 0x10) + 8);
    uVar8 = *(uint *)(lVar9 + 0x560);
    iVar4 = *(int *)(lVar9 + 0x55c);
    if (2 < uVar8) {
      uVar8 = 2;
    }
    *(int *)(lVar10 + 8) = iVar4;
    *(uint *)(lVar10 + 0x10) = uVar8;
    iVar2 = *param_3;
    if (iVar2 != 0) {
      uVar3 = 0;
      if ((long)iVar2 != 0) {
        uVar3 = (undefined4)
                ((long)(((ulong)*(uint *)(*param_1 + 4) - (ulong)uVar1) * (long)iVar4 * 0x10 *
                       (ulong)uVar8) / (long)iVar2);
      }
      *(undefined4 *)(lVar10 + 0xc) = uVar3;
    }
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    lVar9 = *(long *)(lVar9 + 0x570);
    *(undefined4 *)(lVar10 + 0x28) = 1;
    uVar3 = 0;
    if ((long)iVar4 != 0) {
      uVar3 = (undefined4)((lVar9 * 1000) / (long)iVar4);
    }
    *(undefined4 *)(lVar10 + 4) = uVar3;
    return uVar6 & 0xffffffff;
  }
LAB_00104ff4:
  if (*(char *)(param_1[2] + 0x5c) == '\x01') {
    return 5;
  }
  return 0xfffffffe;
}

