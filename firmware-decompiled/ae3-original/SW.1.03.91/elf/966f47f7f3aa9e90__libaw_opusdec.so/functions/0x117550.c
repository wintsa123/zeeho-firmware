// 功能：功能未能确认；可见对 opus_multistream_decoder_ctl、opus_decoder_get_size 的调用。
// rea decompile_all
// name: FUN_00117550
// address: 0x117550
// body: available
// range: 0x117550-0x1176d3 inclusive
// range: 0x1176d8-0x1177c3 inclusive
// range: 0x1177c8-0x1178b3 inclusive
// range: 0x1178b8-0x117977 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00117550(int *param_1,long param_2,int param_3,undefined8 param_4,code *param_5,
                 uint param_6,undefined4 param_7)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  undefined4 auStack_130 [4];
  undefined1 uStack_69;
  int local_68;
  int local_64;
  int local_60 [24];
  
  opus_multistream_decoder_ctl(param_1,0xfbd,&local_68);
  uVar7 = (local_68 / 0x19) * 3;
  if ((int)param_6 < (int)uVar7) {
    uVar7 = param_6;
  }
  lVar2 = -((-(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffe00000000 | (ulong)(uVar7 << 1) << 1)
            + 0x10 & 0xfffffffffffffff0);
  lVar1 = (long)auStack_130 + lVar2 + 0x10;
  iVar5 = opus_decoder_get_size(2);
  iVar6 = opus_decoder_get_size(1);
  if (param_3 == 0) {
    bVar3 = 1;
LAB_001175fc:
    iVar8 = param_1[1];
    if (0 < iVar8) {
      iVar13 = 0;
      piVar11 = param_1 + 0x44;
      do {
        iVar12 = iVar6;
        if (iVar13 < param_1[2]) {
          iVar12 = iVar5;
        }
        if ((bool)((bVar3 ^ 1) & param_3 < 1)) {
          return 0xfffffffd;
        }
        *(undefined4 *)((long)auStack_130 + lVar2) = 0;
        local_60[0] = 0;
        uVar7 = opus_decode_native(piVar11,param_2,param_3,lVar1,uVar7,param_7,iVar8 + -1 != iVar13,
                                   local_60);
        param_3 = param_3 - local_60[0];
        param_2 = param_2 + local_60[0];
        if ((int)uVar7 < 1) goto LAB_00117810;
        iVar9 = -1;
        iVar8 = -1;
        if (iVar13 < param_1[2]) {
          while (iVar8 = get_left_channel(param_1,iVar13,iVar8), iVar8 != -1) {
            (*param_5)(param_4,*param_1,iVar8,lVar1,2,uVar7);
          }
          iVar8 = -1;
          while (iVar8 = get_right_channel(param_1,iVar13,iVar8), iVar8 != -1) {
            (*param_5)(param_4,*param_1,iVar8,(long)auStack_130 + lVar2 + 0x12,2,uVar7);
          }
          iVar8 = param_1[1];
          if (iVar8 <= iVar13 + 1) break;
        }
        else {
          while (iVar9 = get_mono_channel(param_1,iVar13,iVar9), iVar9 != -1) {
            (*param_5)(param_4,*param_1,iVar9,lVar1,1,uVar7);
          }
          iVar8 = param_1[1];
          if (iVar8 <= iVar13 + 1) break;
        }
        iVar13 = iVar13 + 1;
        piVar11 = (int *)((long)piVar11 + (long)(int)(iVar12 + 7U & 0xfffffff8));
      } while( true );
    }
LAB_001177b0:
    iVar5 = *param_1;
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        while (*(char *)((long)param_1 + (long)iVar6 + 0xc) != -1) {
          iVar6 = iVar6 + 1;
          if (iVar5 <= iVar6) goto LAB_00117810;
        }
        iVar8 = iVar6 + 1;
        (*param_5)(param_4,iVar5,iVar6,0,0,uVar7);
        iVar5 = *param_1;
        iVar6 = iVar8;
      } while (iVar8 < iVar5);
    }
  }
  else {
    if (param_3 < 0) {
      return 0xffffffff;
    }
    iVar8 = param_1[1];
    if (iVar8 * 2 + -1 <= param_3) {
      if (iVar8 < 1) {
        if ((int)uVar7 < 0) {
          return 0xfffffffe;
        }
        goto LAB_001177b0;
      }
      iVar13 = 0;
      lVar15 = param_2;
      iVar12 = param_3;
      uVar14 = 0;
      do {
        uVar10 = opus_packet_parse_impl
                           (lVar15,iVar12,iVar8 + -1 != iVar13,&uStack_69,0,local_60,0,&local_64);
        if ((int)uVar10 < 0) {
          return uVar10;
        }
        uVar10 = opus_packet_get_nb_samples(lVar15,local_64,local_68);
        bVar4 = iVar13 != 0;
        iVar13 = iVar13 + 1;
        if (bVar4 && uVar10 != uVar14) break;
        iVar12 = iVar12 - local_64;
        lVar15 = lVar15 + local_64;
        if (iVar8 == iVar13) {
          if ((int)uVar10 < 0) {
            return uVar10;
          }
          if ((int)uVar7 < (int)uVar10) {
            return 0xfffffffe;
          }
          bVar3 = 0;
          goto LAB_001175fc;
        }
        uVar14 = uVar10;
      } while (0 < iVar12);
    }
    uVar7 = 0xfffffffc;
  }
LAB_00117810:
  return uVar7;
}

