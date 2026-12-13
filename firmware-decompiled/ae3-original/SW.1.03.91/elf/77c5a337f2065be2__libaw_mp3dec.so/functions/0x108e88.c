// 功能：功能未能确认；可见对 UnpackFrameHeader、BufferDataCheck 的调用。
// rea decompile_all
// name: AwMP3Decode
// address: 0x108e88
// body: available
// range: 0x108e88-0x108f5b inclusive
// range: 0x108f60-0x1091ab inclusive
// range: 0x1091b0-0x109243 inclusive
// range: 0x109248-0x10934b inclusive
// range: 0x109350-0x10937b inclusive
// range: 0x109380-0x1093e3 inclusive
// range: 0x1093e8-0x1094af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AwMP3Decode(long *param_1,long *param_2,int *param_3,long param_4,int param_5)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  char *pcVar13;
  long *__dest;
  long *plVar14;
  long lVar15;
  long *local_58;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar7 = UnpackFrameHeader(param_1,*param_2);
  if (((iVar7 < 0) || (*(int *)((long)param_1 + 0x7d4) == 0)) ||
     (0x808 < *(uint *)((long)param_1 + 0x80c))) goto LAB_00108f24;
  BufferDataCheck(param_1);
  uVar4 = *(uint *)((long)param_1 + 0x80c);
  if (*(uint *)(param_1 + 0x20d) < uVar4) {
    return 0xfffffff3;
  }
  iVar10 = *(uint *)(param_1 + 0x20d) - uVar4;
  if (iVar10 < 4) {
    if (iVar10 < 0) {
      return 0xffffd8f1;
    }
    pcVar13 = (char *)(*param_2 + (ulong)uVar4);
    iVar8 = (**(code **)(param_1[0x102] + 0x50))(pcVar13 + iVar10,4 - iVar10);
    if (iVar10 + iVar8 < 4 - iVar10) {
      return 0xfffffff3;
    }
    if ((iVar10 + iVar8) - 1U < 4) goto LAB_00108f08;
  }
  else {
    pcVar13 = (char *)(*param_2 + (ulong)uVar4);
LAB_00108f08:
    if ((*pcVar13 != -1) && ((pcVar13[1] & 0xe0U) != 0xe0)) {
LAB_00108f24:
      iVar7 = *param_3;
      *param_2 = *param_2 + 1;
      *param_3 = iVar7 + -1;
      return 0xfffffffa;
    }
    lVar12 = *param_1;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    iVar10 = UnpackFrameHeader2(param_1,&local_48,pcVar13);
    if (((iVar10 < 0) || ((int)local_40 != *(int *)(lVar12 + 8))) ||
       (local_38._4_4_ != *(int *)(lVar12 + 0x14))) {
      iVar7 = *param_3;
      *param_2 = *param_2 + 1;
      *param_3 = iVar7 + -1;
      *(undefined4 *)(param_1 + 0xff) = 0;
      return 0xfffffffa;
    }
  }
  iVar10 = *param_3;
  lVar12 = *param_2 + (long)iVar7;
  *param_2 = lVar12;
  *param_3 = iVar10 - iVar7;
  if (*(int *)(*param_1 + 8) - 1U < 2) {
    mad_stream_buffer(param_1,lVar12,*(int *)((long)param_1 + 0x80c) - iVar7);
    layerI_IIDec(param_1,param_4);
    lVar12 = *param_2;
    *param_3 = (*param_3 - *(int *)((long)param_1 + 0x80c)) + iVar7;
    *param_2 = lVar12 + (ulong)(uint)(*(int *)((long)param_1 + 0x80c) - iVar7);
    return 0;
  }
  iVar10 = UnpackSideInfo(param_1);
  if (iVar10 < 0) {
    return 0xfffffff9;
  }
  iVar8 = *param_3;
  lVar12 = *param_2 + (long)iVar10;
  *param_2 = lVar12;
  iVar8 = iVar8 - iVar10;
  *param_3 = iVar8;
  if (*(int *)((long)param_1 + 0x7d4) == 0) {
    if (*(int *)((long)param_1 + 0x7cc) != 0) goto LAB_001091b0;
    *(undefined4 *)((long)param_1 + 0x7cc) = 1;
    pcVar13 = (char *)(lVar12 - ((long)iVar7 + (long)iVar10));
    iVar8 = *param_3;
    lVar15 = lVar12;
    do {
      iVar11 = AwMP3FindSyncWord(lVar15,iVar8);
      lVar2 = lVar15 + iVar11;
      iVar8 = iVar8 - (iVar11 + 3);
      if (iVar11 < 0) {
        *(undefined4 *)(param_1 + 0xfa) = 0xffffffff;
        return 0xfffffffd;
      }
      pcVar1 = (char *)(lVar15 + iVar11);
      lVar15 = lVar2 + 3;
    } while (((*pcVar1 != *pcVar13) || (*(char *)(lVar2 + 1) != pcVar13[1])) ||
            (((pcVar13[2] ^ *(byte *)(lVar2 + 2)) & 0xfc) != 0));
    iVar8 = ((int)lVar2 - ((byte)pcVar13[2] >> 1 & 1)) - (int)lVar12;
    *(int *)(param_1 + 0xfa) = iVar8;
    if (iVar8 < 0) {
      return 0xfffffffd;
    }
    iVar11 = (int)param_1[0xfc] * *(int *)((long)param_1 + 0x7e4);
    iVar3 = 0;
    if (iVar11 != 0) {
      iVar3 = ((iVar7 + iVar8 + iVar10) * *(int *)((long)param_1 + 0x7dc) * 8) / iVar11;
    }
    *(int *)((long)param_1 + 0x7d4) = iVar3;
  }
  else {
    if (*(int *)((long)param_1 + 0x7cc) == 0) goto joined_r0x001091c8;
LAB_001091b0:
    iVar8 = (int)param_1[0xfa];
  }
  iVar7 = CheckPadBit(param_1);
  *(int *)(param_1 + 0xfd) = iVar7 + iVar8;
  iVar8 = *param_3;
joined_r0x001091c8:
  if (param_5 == 0) {
    if (iVar8 < (int)param_1[0xfd]) {
      return 0xffffffff;
    }
    iVar7 = *(int *)((long)param_1 + 0x7f4);
    iVar10 = (int)param_1[0xff];
    if (iVar10 < iVar7) {
      memcpy((void *)((long)param_1 + (long)iVar10 + 0x38),(void *)*param_2,(long)(int)param_1[0xfd]
            );
      iVar7 = (int)param_1[0xfd];
      lVar12 = *param_2;
      *(int *)(param_1 + 0xff) = (int)param_1[0xff] + iVar7;
      *param_2 = lVar12 + iVar7;
      *param_3 = *param_3 - iVar7;
      return 0xfffffffe;
    }
    __dest = param_1 + 7;
    memcpy(__dest,(void *)((long)__dest + ((long)iVar10 - (long)iVar7)),(long)iVar7);
    memcpy((void *)((long)__dest + (long)*(int *)((long)param_1 + 0x7f4)),(void *)*param_2,
           (long)(int)param_1[0xfd]);
    iVar7 = (int)param_1[0xfd];
    lVar12 = *param_2;
    *(int *)(param_1 + 0xff) = *(int *)((long)param_1 + 0x7f4) + iVar7;
    *param_2 = lVar12 + iVar7;
    *param_3 = *param_3 - iVar7;
  }
  else {
    *(int *)(param_1 + 0xfd) = iVar8;
    if (*(int *)((long)param_1 + 0x7f4) != 0 || iVar8 < 1) {
      return 0xfffffffa;
    }
    __dest = (long *)*param_2;
    *(int *)(param_1 + 0xff) = iVar8;
    iVar7 = *param_3;
    *param_2 = (long)__dest + (long)iVar8;
    *param_3 = iVar7 - iVar8;
  }
  iVar7 = 0;
  local_48 = local_48 & 0xffffffff00000000;
  iVar10 = (int)param_1[0xff] << 3;
  local_58 = param_1;
  if (0 < (int)param_1[0xfc]) {
    do {
      if (0 < (int)param_1[0xfb]) {
        plVar14 = local_58;
        iVar8 = (int)local_48;
        iVar11 = 0;
        do {
          iVar9 = ExtractScaleFactors(param_1,__dest,&local_48,iVar10,iVar7,iVar11);
          iVar6 = (int)local_48;
          iVar8 = (iVar9 * 8 - iVar8) + (int)local_48;
          iVar5 = *(int *)((long)plVar14 + 0x7fc) - iVar8;
          iVar10 = iVar10 - iVar8;
          iVar3 = iVar11 + 1;
          if (iVar9 < 0 || iVar10 < iVar5) {
            return 0xfffffff8;
          }
          iVar8 = DecodeHuffman(param_1,(long)__dest + (long)iVar9,&local_48,iVar5,iVar7,iVar11);
          __dest = (long *)((long)__dest + (long)iVar9 + (long)iVar8);
          if (iVar8 < 0) {
            return 0xfffffff7;
          }
          iVar10 = iVar10 - ((iVar8 * 8 - iVar6) + (int)local_48);
          plVar14 = (long *)((long)plVar14 + 4);
          iVar8 = (int)local_48;
          iVar11 = iVar3;
        } while (iVar3 < (int)param_1[0xfb]);
      }
      iVar8 = Dequantize(param_1,iVar7);
      if (iVar8 < 0) {
        return 0xfffffff6;
      }
      iVar8 = (int)param_1[0xfb];
      if (0 < iVar8) {
        iVar11 = 0;
        do {
          iVar3 = iVar11 + 1;
          iVar8 = IMDCT(param_1,iVar7,iVar11);
          if (iVar8 < 0) {
            return 0xfffffff5;
          }
          iVar8 = (int)param_1[0xfb];
          iVar11 = iVar3;
        } while (iVar3 < iVar8);
      }
      iVar8 = Subband(param_1,param_4 + (long)(iVar7 * *(int *)((long)param_1 + 0x7e4) * iVar8) * 2)
      ;
      if (iVar8 < 0) {
        return 0xfffffff4;
      }
      iVar7 = iVar7 + 1;
      local_58 = local_58 + 1;
    } while (iVar7 < (int)param_1[0xfc]);
  }
  return 0;
}

