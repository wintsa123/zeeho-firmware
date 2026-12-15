// 功能：功能未能确认；可见对 do_func、MP3FRAMEDEC 的调用。
// rea decompile_all
// name: mp3frameDec
// address: 0x102ef0
// body: available
// range: 0x102ef0-0x102f3b inclusive
// range: 0x102f40-0x10307b inclusive
// range: 0x103080-0x10314b inclusive
// range: 0x103150-0x10315b inclusive
// range: 0x103160-0x103183 inclusive
// range: 0x103188-0x1031df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong mp3frameDec(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  char local_10;
  char local_f;
  char local_e;
  char local_a;
  char local_9;
  char local_8;
  char local_7;
  
  plVar8 = (long *)param_1[2];
  lVar13 = *plVar8;
  *param_3 = 0;
  if (*(char *)((long)plVar8 + 0x5c) == '\x01') {
    *(undefined4 *)(*(long *)(lVar13 + 0x60) + 0x1070) = 0;
  }
  if ((int)param_1[3] == 0) {
    iVar6 = 0;
    while (iVar5 = (**(code **)(*param_1 + 0x50))(&local_10,10,*param_1), iVar5 == 10) {
      if (((local_10 != 'I') || (local_f != 'D')) || (local_e != '3')) {
        *(undefined8 *)(lVar13 + 0x68) = 0;
        *(undefined8 *)(lVar13 + 0x70) = 0;
        *(undefined8 *)(lVar13 + 0x78) = 0;
        *(undefined8 *)(lVar13 + 0x80) = 0;
        *(undefined8 *)(lVar13 + 0x88) = 0;
        *(undefined8 *)(lVar13 + 0x90) = 0;
        *(undefined8 *)(lVar13 + 0x98) = 0;
        *(undefined8 *)(lVar13 + 0xa0) = 0;
        *(int *)(lVar13 + 0x68) = iVar6;
        goto LAB_00102ff8;
      }
      iVar5 = ((int)local_7 | ((int)local_8 | ((int)local_9 | (int)local_a << 7) << 7) << 7) + 10;
      iVar6 = iVar6 + iVar5;
      (**(code **)(*param_1 + 0x68))(iVar5,*param_1);
    }
LAB_00102fb8:
    if (*(char *)(param_1[2] + 0x5c) != '\x01') {
      return 0xfffffffe;
    }
    uVar10 = 5;
  }
  else {
LAB_00103098:
    uVar10 = do_func(param_1);
    iVar6 = (int)uVar10;
    if (iVar6 == 1 || iVar6 == 4) {
      *(undefined4 *)(param_1[1] + 4) = *(undefined4 *)(lVar13 + 0x28);
      return uVar10;
    }
    if (-1 < iVar6) {
      uVar10 = MP3FRAMEDEC(param_2,param_3,param_1);
      uVar7 = (uint)uVar10;
      if ((int)uVar7 < 0) {
        lVar12 = *(long *)(lVar13 + 0x60);
        *(undefined4 *)(lVar12 + 0x7f4) = 0;
        *(undefined4 *)(lVar12 + 0x7f8) = 0;
        *(undefined4 *)(lVar12 + 0x1068) = 0;
        memset(*(void **)(lVar12 + 0x28),0,0x1b20);
        uVar10 = 0xffffffff;
        *(undefined4 *)(*(long *)(lVar13 + 0x60) + 0x1070) = 0;
      }
      else if (uVar7 != 5) {
        lVar12 = param_1[1];
        iVar2 = *(int *)(lVar13 + 0x38);
        uVar3 = *(undefined4 *)(lVar13 + 0x4c);
        uVar4 = *(undefined4 *)(lVar13 + 0x28);
        iVar5 = *(int *)(lVar13 + 0x44);
        uVar1 = *(undefined4 *)(lVar13 + 0x48);
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1 + *(int *)(lVar13 + 0x18);
        *(undefined4 *)(lVar13 + 0x14) = 0;
        *(undefined4 *)(lVar13 + 0x18) = 0;
        *(undefined4 *)(lVar12 + 8) = uVar3;
        *(undefined4 *)(lVar13 + 0x80) = uVar3;
        *(undefined4 *)(lVar12 + 4) = uVar4;
        *(int *)(lVar12 + 0xc) = iVar5;
        *(undefined4 *)(lVar12 + 0x10) = uVar1;
        *(undefined4 *)(lVar12 + 0x28) = 1;
        if (iVar2 < 0x400) {
          *(int *)(lVar13 + 0x38) = iVar2 + 1;
          *(int *)(lVar13 + 0x3c) = *(int *)(lVar13 + 0x3c) + iVar5;
        }
        if (iVar6 == 3) {
          uVar7 = 3;
        }
        return (ulong)uVar7;
      }
    }
  }
  return uVar10;
LAB_00102ff8:
  iVar5 = (**(code **)(*param_1 + 0x50))(*(long *)(lVar13 + 0x60) + 0x858,0x100,*param_1);
  iVar6 = iVar5 + -8;
  if (iVar5 < 9) goto LAB_00102fb8;
  uVar9 = AwMP3FindSyncWord(*(long *)(lVar13 + 0x60) + 0x858,iVar6);
  if (-1 < (int)uVar9) {
    lVar12 = *param_1;
    *(int *)(lVar13 + 0x68) = *(int *)(lVar13 + 0x68) + (int)uVar9;
    (**(code **)(lVar12 + 0x68))(uVar9,lVar12);
    *(undefined4 *)(lVar13 + 0x8c) = *(undefined4 *)*param_1;
    uVar10 = VBRITagCheck(param_1);
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    *(undefined4 *)(param_1 + 3) = 1;
    *(undefined4 *)(lVar13 + 0x14) = 0;
    *(undefined4 *)(lVar13 + 0x18) = 0;
    *(undefined8 *)(lVar13 + 0x28) = 0;
    *(undefined8 *)(lVar13 + 0x30) = 0;
    *(undefined4 *)(lVar13 + 0x10) = 0;
    goto LAB_00103098;
  }
  lVar12 = *param_1;
  pcVar11 = *(code **)(lVar12 + 0x68);
  *(int *)(lVar13 + 0x68) = *(int *)(lVar13 + 0x68) + iVar6;
  (*pcVar11)(iVar6,lVar12);
  goto LAB_00102ff8;
}

