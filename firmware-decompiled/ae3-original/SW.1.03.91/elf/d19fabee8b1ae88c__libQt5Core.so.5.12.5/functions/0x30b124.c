// 功能：功能未能确认；可见对 QCborStreamReader::lastError、QCborStreamReader::_currentStringChunkSize 的调用。
// rea decompile_all
// name: FUN_0030b124
// address: 0x30b124
// body: available
// range: 0x30b124-0x30b393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b124(long param_1,QCborStreamReader *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  int extraout_w1;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  QByteArray *this;
  ulong uVar12;
  longlong lVar13;
  long local_10;
  int local_8;
  uint local_4;
  
  local_10 = 0;
  local_4 = 0;
  local_8 = 0x40;
  if (param_2[0x10] != (QCborStreamReader)0x40) {
    local_8 = 0x60;
  }
  iVar5 = QCborStreamReader::lastError(param_2);
  if (iVar5 != 0) {
    return;
  }
  lVar7 = QCborStreamReader::_currentStringChunkSize(param_2);
  if (lVar7 < 0) {
    return;
  }
  iVar5 = (int)lVar7;
  lVar13 = (longlong)iVar5;
  if (lVar13 == lVar7) {
    if ((iVar5 == 0) && (cVar4 = QCborStreamReader::isLengthKnown(param_2), cVar4 != '\0')) {
LAB_0030b234:
      this = (QByteArray *)(param_1 + 8);
      pcVar9 = (char *)(*(long *)this + local_10 + 4 + *(long *)(*(long *)this + 0x10));
      uVar12 = (ulong)(local_8 == 0x60);
      do {
        QCborStreamReader::readStringChunk(param_2,pcVar9,lVar13);
        if (extraout_w1 != 1) {
          if (extraout_w1 != -1) {
            if ((local_4 >> 1 & 1) != 0) {
              lVar7 = *(long *)(param_1 + 8);
              iVar5 = (-4 - (int)local_10) + *(int *)(lVar7 + 4);
              *(int *)(lVar7 + local_10 + *(long *)(lVar7 + 0x10)) = iVar5;
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar5;
              if ((int)uVar12 != 0) {
                local_4 = local_4 | 8;
              }
            }
            FUN_0030d600(param_1 + 0x10,&local_10);
            return;
          }
LAB_0030b2b8:
          QByteArray::truncate((QByteArray *)(param_1 + 8),(int)local_10);
          return;
        }
        uVar8 = uVar12;
        if ((local_8 == 0x60) && ((int)lVar7 != 0)) {
          lVar11 = *(long *)this;
          uVar8 = FUN_00300484(lVar11 + (((long)*(int *)(lVar11 + 4) + *(long *)(lVar11 + 0x10)) -
                                        (long)(int)lVar7));
          if ((uVar8 & 0xff) != 0) {
            uVar8 = (uVar8 & 0xffffffff) >> 8 & 0xff;
            if ((int)uVar12 == 0) {
              uVar8 = uVar12;
            }
            goto LAB_0030b2d4;
          }
          uVar10 = 0x204;
LAB_0030b2b0:
          FUN_00305504(*(undefined8 *)(param_2 + 8),uVar10);
          goto LAB_0030b2b8;
        }
LAB_0030b2d4:
        lVar7 = QCborStreamReader::_currentStringChunkSize(param_2);
        uVar6 = (uint)lVar7;
        lVar13 = (longlong)(int)uVar6;
        if (lVar13 != lVar7) {
LAB_0030b330:
          uVar10 = 0x400;
          goto LAB_0030b2b0;
        }
        uVar3 = *(uint *)(*(long *)this + 4);
        uVar1 = uVar3 + uVar6;
        if ((int)((uVar1 ^ uVar6) & (uVar3 ^ uVar6 ^ 0xffffffff)) < 0) goto LAB_0030b330;
        if (uVar1 != uVar3) {
          QByteArray::resize(this,uVar1);
        }
        pcVar9 = (char *)(*(long *)this + *(long *)(*(long *)this + 0x10) + (long)(int)uVar3);
        uVar12 = uVar8;
      } while( true );
    }
    local_4 = 2;
    iVar2 = *(int *)(*(long *)(param_1 + 8) + 4);
    uVar6 = iVar5 + 4;
    if ((iVar5 <= (int)uVar6) && (uVar1 = iVar2 + 3, iVar2 <= (int)uVar1)) {
      uVar1 = uVar1 & 0xfffffffc;
      if (-1 < (int)((uVar1 + uVar6 ^ uVar6) & (uVar1 ^ uVar6 ^ 0xffffffff))) {
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar6;
        QByteArray::resize((QByteArray *)(param_1 + 8),uVar1 + uVar6);
        local_10 = (long)(int)uVar1;
        if ((int)uVar1 < 0) goto LAB_0030b190;
        goto LAB_0030b234;
      }
    }
    local_10 = -1;
  }
LAB_0030b190:
  FUN_00305504(*(undefined8 *)(param_2 + 8),0x400);
  return;
}

