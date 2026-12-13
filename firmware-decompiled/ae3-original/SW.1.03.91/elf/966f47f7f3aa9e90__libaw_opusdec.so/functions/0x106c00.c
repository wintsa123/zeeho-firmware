// 功能：功能未能确认；可见对 SQRT、NAN 的调用。
// rea decompile_all
// name: FUN_00106c00
// address: 0x106c00
// body: available
// range: 0x106c00-0x106d43 inclusive
// range: 0x106d48-0x106dc3 inclusive
// range: 0x106dc8-0x106e33 inclusive
// range: 0x106e38-0x106eab inclusive
// range: 0x106eb0-0x106f37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106c00(undefined8 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint param3;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  double dVar14;
  int local_c;
  undefined8 local_8;
  
  local_8 = 0x100;
  iVar3 = *(int *)(param_1 + 6);
  plVar9 = (long *)*param_1;
  if (iVar3 < 10) {
    if (*(int *)((long)param_1 + 0xc) == 1) {
      iVar6 = 0x15;
      param3 = 1;
    }
    else {
      iVar6 = 0x16;
      param3 = 2;
    }
    *(undefined4 *)(param_1 + 1) = 24000;
    *(uint *)((long)param_1 + 0xc) = param3;
    if (*(int *)(param_1 + 3) != 3) goto LAB_00106c5c;
    *(undefined4 *)((long)param_1 + 0x14) = 3;
LAB_00106d74:
    iVar11 = 0;
    cVar13 = '\0';
LAB_00106d7c:
    if (cVar13 != '\0' || 2 < param3) {
      printf("(%s),line(%d) : No channel mapping for %d channels.\n","Opus midware",0x57,param3);
      return 0xfffffffd;
    }
    puVar8 = &local_8;
    bVar12 = 1 < param3;
    bVar10 = 1;
  }
  else {
    bVar12 = *(byte *)(param_1[5] + 9);
    param3 = (uint)bVar12;
    *(uint *)((long)param_1 + 0xc) = (uint)bVar12;
    if (bVar12 == 0) {
      printf("(%s),line(%d) : Invalid number of channels %d, defaulting to stereo\n\n",
             "Opus midware",0x43,0);
      iVar6 = 0x16;
      param3 = 2;
      iVar3 = *(int *)(param_1 + 6);
      *(undefined4 *)((long)param_1 + 0xc) = 2;
    }
    else {
      iVar6 = bVar12 + 0x14;
    }
    iVar11 = *(int *)(param_1 + 3);
    *(undefined4 *)(param_1 + 1) = 24000;
    if (iVar11 != 3) {
LAB_00106c5c:
      iVar11 = 1;
    }
    *(int *)((long)param_1 + 0x14) = iVar11;
    if (iVar3 < 0x13) goto LAB_00106d74;
    lVar7 = param_1[5];
    *(uint *)(plVar9 + 1) = (uint)*(ushort *)(lVar7 + 10);
    iVar11 = (int)*(short *)(lVar7 + 0x10);
    cVar13 = *(char *)(lVar7 + 0x12);
    if (iVar3 <= iVar6) goto LAB_00106d7c;
    bVar10 = *(byte *)(lVar7 + 0x13);
    bVar12 = *(byte *)(lVar7 + 0x14);
    if (param3 != (uint)bVar10 + (uint)bVar12) {
      printf("(%s),line(%d) : Inconsistent channel mapping\n","Opus midware",0x53);
      param3 = *(uint *)((long)param_1 + 0xc);
      lVar7 = param_1[5];
    }
    puVar1 = (undefined8 *)(lVar7 + 0x15);
    puVar8 = puVar1;
    if (cVar13 == '\x01') {
      uVar5 = 0;
      if ((int)param3 < 9) {
        uVar5 = *(undefined8 *)(ff_vorbis_channel_layouts + (long)(int)(param3 - 1) * 8);
      }
      param_1[4] = uVar5;
      if (param3 - 3 < 6) {
        puVar8 = &local_8;
        lVar7 = 0;
        do {
          *(undefined1 *)((long)puVar8 + lVar7) =
               *(undefined1 *)
                ((long)puVar1 +
                (ulong)(byte)ff_vorbis_channel_layout_offsets[lVar7 + (long)(int)(param3 - 1) * 8]);
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)param3);
      }
      goto LAB_00106cf4;
    }
    if (cVar13 == '\x02') {
      dVar14 = SQRT((double)(int)param3);
      if (NAN(dVar14)) {
        dVar14 = sqrt((double)(int)param3);
      }
      param3 = *(uint *)((long)param_1 + 0xc);
      iVar3 = (int)(dVar14 - 1.0) + 1;
      uVar2 = iVar3 * iVar3;
      if ((param3 != uVar2) && (param3 != uVar2 + 2)) {
        printf("(%s),line(%d) : Channel mapping 2 is only specified for channel counts which can be written as (n + 1)^2 or (n + 2)^2 + 2 for nonnegative integer n\n\n"
               ,"Opus midware",0x7b);
        return 0xfffffffc;
      }
      if (0xe3 < (int)param3) {
        printf("(%s),line(%d) : Too many channels\n\n","Opus midware",0x80);
        return 0xfffffffc;
      }
    }
  }
  param_1[4] = 0;
LAB_00106cf4:
  lVar7 = opus_multistream_decoder_create
                    (*(undefined4 *)(param_1 + 1),param3,bVar10,bVar12,puVar8,&local_c);
  *plVar9 = lVar7;
  if (lVar7 == 0) {
    pcVar4 = (char *)opus_strerror(local_c);
    printf("(%s),line(%d) : Unable to create decoder: %s\n","Opus midware",0x8f,pcVar4);
    uVar5 = ff_opus_error_to_averror(local_c);
  }
  else {
    local_c = opus_multistream_decoder_ctl(lVar7,0xfc2,iVar11);
    if (local_c != 0) {
      pcVar4 = (char *)opus_strerror();
      printf("(%s),line(%d) : Failed to set gain: %s\n","Opus midware",0x97,pcVar4);
    }
    lVar7 = plVar9[1];
    uVar5 = 0;
    *(int *)((long)param_1 + 0x34) = (int)lVar7;
    *(int *)(param_1 + 7) = (int)lVar7;
  }
  return uVar5;
}

