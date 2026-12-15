// 功能：功能未能确认；可见对 AudioFLACfindsync、AudioFLAC_stream_decoder_get_total_samples 的调用。
// rea decompile_all
// name: AudioFLACfuntion
// address: 0x105310
// body: available
// range: 0x105310-0x105423 inclusive
// range: 0x105428-0x1054e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioFLACfuntion(long *param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  uint *puVar8;
  int *piVar9;
  long lVar10;
  
  puVar4 = (undefined8 *)param_1[2];
  uVar3 = 0;
  piVar9 = (int *)*puVar4;
  if (*(char *)((long)puVar4 + 0x4b) == '\x02') {
    lVar7 = *param_1;
    iVar1 = piVar9[2];
    pcVar6 = *(code **)(lVar7 + 0x68);
    *(int *)(param_1[1] + 0x1c) = piVar9[3];
    (*pcVar6)(iVar1,lVar7);
    *(undefined1 *)(param_1[2] + 0x4b) = 0;
    uVar3 = AudioFLACfindsync(param_2);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = 3;
    puVar4 = (undefined8 *)param_1[2];
  }
  if (*(int *)(param_1[1] + 0x28) == 0) goto LAB_00105350;
  lVar7 = param_2[1];
  cVar2 = *(char *)(puVar4 + 0xf);
  uVar5 = (ulong)(uint)(*(int *)((long)puVar4 + 0x74) * *(int *)(lVar7 + 0x55c));
  if (cVar2 == 'f') {
    lVar10 = *(long *)(lVar7 + 0x570) - uVar5;
  }
  else {
    if (cVar2 == -0x78) {
      uVar3 = 1;
      *(undefined4 *)*param_2 = 2;
      goto LAB_00105350;
    }
    if (cVar2 != 'D') goto LAB_00105350;
    lVar10 = *(long *)(lVar7 + 0x570) + uVar5;
  }
  lVar7 = *(long *)(lVar7 + 0x1a40);
  uVar5 = AudioFLAC_stream_decoder_get_total_samples(param_2);
  if ((lVar10 < 1) || (uVar5 < lVar10 + 1000U)) {
    return 0xfffffffe;
  }
  puVar8 = (uint *)*param_1;
  iVar1 = 0;
  if (uVar5 != 0) {
    iVar1 = (int)((((ulong)*puVar8 - lVar7) * lVar10) / uVar5);
  }
  (**(code **)(puVar8 + 0x1c))(iVar1 + (int)lVar7,puVar8,0);
  uVar3 = AudioFLAC_stream_decoder_flush(param_2);
  if ((int)uVar3 == 0) {
    return uVar3;
  }
  lVar7 = param_2[1];
  uVar3 = 1;
  *(undefined4 *)*param_2 = 2;
  *(long *)(lVar7 + 0x570) = lVar10;
  puVar4 = (undefined8 *)param_1[2];
LAB_00105350:
  if (*(char *)((long)puVar4 + 0x79) == '\x12') {
    iVar1 = *(int *)(param_1[1] + 0x1c);
    *piVar9 = *(int *)(*param_1 + 4);
    piVar9[1] = iVar1;
    *(undefined1 *)((long)puVar4 + 0x79) = 0;
  }
  else if (*(char *)((long)puVar4 + 0x79) == 'B') {
    lVar7 = *param_1;
    (**(code **)(lVar7 + 0x68))(*piVar9 - *(int *)(lVar7 + 4),lVar7);
    lVar7 = param_1[2];
    *(int *)(param_1[1] + 0x1c) = piVar9[1];
    *(undefined1 *)(lVar7 + 0x79) = 0;
    uVar3 = AudioFLACfindsync(param_2);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = 2;
  }
  iVar1 = *(int *)(param_1[1] + 0x1c);
  piVar9[2] = *(int *)(*param_1 + 4);
  piVar9[3] = iVar1;
  return uVar3;
}

