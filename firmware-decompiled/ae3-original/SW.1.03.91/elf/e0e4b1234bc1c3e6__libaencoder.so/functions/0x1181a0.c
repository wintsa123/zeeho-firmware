// 功能：功能未能确认；可见对 GetPcmDataSize、ReadPcmDataForEnc 的调用。
// rea decompile_all
// name: PCMframeEnc
// address: 0x1181a0
// body: available
// range: 0x1181a0-0x11831b inclusive
// range: 0x118320-0x1185d3 inclusive
// range: 0x1185d8-0x1185f3 inclusive
// range: 0x1185f8-0x11862f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 PCMframeEnc(undefined8 *param_1,undefined1 *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  
  *param_3 = 0;
  if (*(int *)(param_1 + 3) == 0) {
    piVar12 = (int *)param_1[1];
    uVar10 = piVar12[3];
    uVar7 = piVar12[1];
    if ((uVar10 - 0x10 & 0xffffffef) != 0 && (uVar10 & 0xffffffef) != 8 || 6 < uVar7) {
      return 0xffffffff;
    }
    iVar4 = *piVar12;
    DAT_00137d60._6_1_ = (char)uVar7;
    iVar2 = (int)uVar10 >> 3;
    DAT_00137d68 = (char)iVar4;
    DAT_00137d70 = DAT_00137d60._6_1_ * (char)iVar2;
    DAT_00137d60._7_1_ = 0;
    DAT_00137d6c = (char)iVar2 * DAT_00137d68 * DAT_00137d60._6_1_;
    *(undefined4 *)(param_1 + 3) = 1;
    iVar11 = iVar4 * iVar2 * uVar7;
    DAT_00137d71 = (undefined1)(uVar7 * iVar2 >> 8);
    DAT_00137d6e = (undefined1)((uint)iVar11 >> 0x10);
    DAT_00137d6f = (undefined1)((uint)iVar11 >> 0x18);
    DAT_00137d6a = (undefined1)((uint)iVar4 >> 0x10);
    DAT_00137d6d = (undefined1)((uint)iVar11 >> 8);
    DAT_00137d69 = (undefined1)((uint)iVar4 >> 8);
    DAT_00137d6b = (undefined1)((uint)iVar4 >> 0x18);
  }
  iVar2 = GetPcmDataSize(*param_1);
  piVar12 = (int *)param_1[1];
  if (piVar12[6] == 2) {
    if (iVar2 < 0x780) goto LAB_00118328;
    puVar9 = param_2 + 4;
    uVar8 = *param_1;
    *(int *)param_1[2] =
         (int)(((double)(uint)((int *)param_1[2])[2] * 1920.0 * 1000.0) /
              (((double)*piVar12 + (double)*piVar12) * (double)piVar12[1]));
    iVar4 = ReadPcmDataForEnc(puVar9,0x780,uVar8);
    param_2[2] = 0;
    param_2[3] = 0;
    *param_2 = 0xa0;
    param_2[1] = 6;
    uVar1 = 9;
    iVar2 = *(int *)param_1[1];
    if ((iVar2 != 0xac44) && (uVar1 = 0x11, iVar2 != 48000)) {
      printf("(%s),line(%d) : unsupport audio Sample rate: %d\n","AllwinnerAlibs",0xc3,iVar2);
      uVar1 = 0x19;
    }
    param_2[3] = uVar1;
    uVar10 = (uint)-((ulong)puVar9 >> 1) & 7;
    if ((-((ulong)puVar9 >> 1) & 7) == 0) {
      lVar13 = 0x3c0;
      iVar2 = 0x3c0;
      iVar11 = 0x3c0;
      uVar5 = 0;
      uVar10 = 0x78;
    }
    else {
      puVar9 = param_2 + 6;
      *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) >> 8 | *(ushort *)(param_2 + 4) << 8;
      if (uVar10 == 1) {
        iVar11 = 0x3bf;
      }
      else {
        puVar9 = param_2 + 8;
        *(ushort *)(param_2 + 6) = *(ushort *)(param_2 + 6) >> 8 | *(ushort *)(param_2 + 6) << 8;
        if (uVar10 == 2) {
          iVar11 = 0x3be;
        }
        else {
          puVar9 = param_2 + 10;
          *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) >> 8 | *(ushort *)(param_2 + 8) << 8;
          if (uVar10 == 3) {
            iVar11 = 0x3bd;
          }
          else {
            puVar9 = param_2 + 0xc;
            *(ushort *)(param_2 + 10) =
                 *(ushort *)(param_2 + 10) >> 8 | *(ushort *)(param_2 + 10) << 8;
            if (uVar10 == 4) {
              iVar11 = 0x3bc;
            }
            else {
              puVar9 = param_2 + 0xe;
              *(ushort *)(param_2 + 0xc) =
                   *(ushort *)(param_2 + 0xc) >> 8 | *(ushort *)(param_2 + 0xc) << 8;
              if (uVar10 == 5) {
                iVar11 = 0x3bb;
              }
              else {
                puVar9 = param_2 + 0x10;
                *(ushort *)(param_2 + 0xe) =
                     *(ushort *)(param_2 + 0xe) >> 8 | *(ushort *)(param_2 + 0xe) << 8;
                if (uVar10 == 7) {
                  puVar9 = param_2 + 0x12;
                  iVar11 = 0x3b9;
                  *(ushort *)(param_2 + 0x10) =
                       *(ushort *)(param_2 + 0x10) >> 8 | *(ushort *)(param_2 + 0x10) << 8;
                }
                else {
                  iVar11 = 0x3ba;
                }
              }
            }
          }
        }
      }
      uVar5 = (ulong)uVar10;
      iVar2 = 0x3c0 - uVar10;
      lVar13 = 0x3b8;
      uVar10 = 0x77;
    }
    uVar7 = 0;
    lVar6 = 0;
    do {
      uVar14 = *(undefined8 *)((long)(param_2 + lVar6 + (uVar5 + 2) * 2) + 8);
      uVar8 = *(undefined8 *)(param_2 + lVar6 + (uVar5 + 2) * 2);
      uVar7 = uVar7 + 1;
      *(ulong *)((long)(param_2 + lVar6 + (uVar5 + 2) * 2) + 8) =
           CONCAT17((char)((ulong)uVar14 >> 0x30),
                    CONCAT16((char)((ulong)uVar14 >> 0x38),
                             CONCAT15((char)((ulong)uVar14 >> 0x20),
                                      CONCAT14((char)((ulong)uVar14 >> 0x28),
                                               CONCAT13((char)((ulong)uVar14 >> 0x10),
                                                        CONCAT12((char)((ulong)uVar14 >> 0x18),
                                                                 CONCAT11((char)uVar14,
                                                                          (char)((ulong)uVar14 >> 8)
                                                                         )))))));
      *(ulong *)(param_2 + lVar6 + (uVar5 + 2) * 2) =
           CONCAT17((char)((ulong)uVar8 >> 0x30),
                    CONCAT16((char)((ulong)uVar8 >> 0x38),
                             CONCAT15((char)((ulong)uVar8 >> 0x20),
                                      CONCAT14((char)((ulong)uVar8 >> 0x28),
                                               CONCAT13((char)((ulong)uVar8 >> 0x10),
                                                        CONCAT12((char)((ulong)uVar8 >> 0x18),
                                                                 CONCAT11((char)uVar8,
                                                                          (char)((ulong)uVar8 >> 8))
                                                                ))))));
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < uVar10);
    iVar11 = iVar11 - (int)lVar13;
    if ((((iVar2 != (int)lVar13) &&
         (*(ushort *)(puVar9 + lVar13 * 2) =
               *(ushort *)(puVar9 + lVar13 * 2) >> 8 | *(ushort *)(puVar9 + lVar13 * 2) << 8,
         iVar11 != 1)) &&
        (*(ushort *)(puVar9 + lVar13 * 2 + 2) =
              *(ushort *)(puVar9 + lVar13 * 2 + 2) >> 8 | *(ushort *)(puVar9 + lVar13 * 2 + 2) << 8,
        iVar11 != 2)) &&
       (((*(ushort *)(puVar9 + lVar13 * 2 + 4) =
               *(ushort *)(puVar9 + lVar13 * 2 + 4) >> 8 | *(ushort *)(puVar9 + lVar13 * 2 + 4) << 8
         , iVar11 != 3 &&
         (*(ushort *)(puVar9 + lVar13 * 2 + 6) =
               *(ushort *)(puVar9 + lVar13 * 2 + 6) >> 8 | *(ushort *)(puVar9 + lVar13 * 2 + 6) << 8
         , iVar11 != 4)) &&
        ((*(ushort *)(puVar9 + lVar13 * 2 + 8) =
               *(ushort *)(puVar9 + lVar13 * 2 + 8) >> 8 | *(ushort *)(puVar9 + lVar13 * 2 + 8) << 8
         , iVar11 != 5 &&
         (*(ushort *)(puVar9 + lVar13 * 2 + 10) =
               *(ushort *)(puVar9 + lVar13 * 2 + 10) >> 8 |
               *(ushort *)(puVar9 + lVar13 * 2 + 10) << 8, iVar11 != 6)))))) {
      *(ushort *)(puVar9 + lVar13 * 2 + 0xc) =
           *(ushort *)(puVar9 + lVar13 * 2 + 0xc) >> 8 | *(ushort *)(puVar9 + lVar13 * 2 + 0xc) << 8
      ;
    }
    *param_3 = iVar4 + 4;
  }
  else {
    iVar4 = (piVar12[3] >> 3) * 0x400 * piVar12[1];
    if (iVar2 < iVar4) {
LAB_00118328:
      uVar3 = 0xfffffffe;
      if (*(int *)(param_1[2] + 0xc) != 5) {
        uVar3 = 1;
      }
      return uVar3;
    }
    *(int *)param_1[2] =
         (int)(((double)(uint)((int *)param_1[2])[2] * 1024.0 * 1000.0) / (double)*piVar12);
    if (0x1000 < iVar4) {
      printf("(%s),line(%d) : (f:%s, l:%d) must modify code! encodeOutBufSize[%d] < len[%d]\n",
             "AllwinnerAlibs",0xd9,"PCMframeEnc",0xd9,0x1000,iVar4);
      iVar4 = 0x1000;
    }
    iVar2 = ReadPcmDataForEnc(param_2,iVar4,*param_1);
    *param_3 = iVar2;
  }
  *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + 1;
  return 0;
}

