// 功能：功能未能确认；可见对 QRingBuffer::read、QRingBuffer::peek 的调用。
// rea decompile_all
// name: QIODevicePrivate::read
// address: 0x25ed0c
// body: available
// range: 0x25ed0c-0x25f06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevicePrivate::read(char*, long long, bool) */

long __thiscall
QIODevicePrivate::read(QIODevicePrivate *this,char *param_1,longlong param_2,bool param_3)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  longlong lVar7;
  QRingBuffer *this_00;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  QIODevicePrivate QVar14;
  long *plVar15;
  long lVar16;
  code *pcVar17;
  char *pcVar18;
  
  uVar2 = *(uint *)(this + 0x70);
  plVar15 = *(long **)(this + 8);
  cVar5 = FUN_0025b328();
  if (cVar5 == '\0') {
    QVar14 = (QIODevicePrivate)(param_3 && (uVar2 & 0x20) == 0);
  }
  else if (param_3) {
    QVar14 = (QIODevicePrivate)0x1;
  }
  else {
    QVar14 = this[0xd0];
  }
  lVar7 = *(longlong *)(this + 0xa0);
  if ((cVar5 == '\0') || (this[0xd0] == (QIODevicePrivate)0x0)) {
    lVar16 = 0;
  }
  else {
    lVar16 = *(long *)(this + 200);
  }
  bVar3 = true;
  lVar13 = 0;
  bVar4 = false;
  pcVar11 = param_1;
LAB_0025ed8c:
  do {
    this_00 = *(QRingBuffer **)(this + 0x90);
    if (QVar14 == (QIODevicePrivate)0x0) {
      if (this_00 != (QRingBuffer *)0x0) {
        lVar8 = QRingBuffer::read(this_00,param_1,param_2);
        goto LAB_0025eda8;
      }
    }
    else if (this_00 != (QRingBuffer *)0x0) {
      lVar8 = QRingBuffer::peek(this_00,param_1,param_2,lVar16);
LAB_0025eda8:
      if (0 < lVar8) {
        lVar16 = lVar16 + lVar8;
        if (cVar5 == '\0') {
          *(long *)(this + 0xa0) = *(long *)(this + 0xa0) + lVar8;
        }
        lVar13 = lVar13 + lVar8;
        param_1 = param_1 + lVar8;
        param_2 = param_2 - lVar8;
      }
    }
    if (!(bool)(0 < param_2 & (bVar4 ^ 1U))) {
LAB_0025ef60:
      if (((*(uint *)(this + 0x70) >> 4 & 1) == 0) || (pcVar12 = pcVar11, param_1 <= pcVar11)) {
        if (QVar14 == (QIODevicePrivate)0x0) {
          if (param_3) {
            seekBuffer(this,lVar7);
          }
        }
        else if (param_3) {
          *(longlong *)(this + 0xa0) = lVar7;
        }
        else {
          *(long *)(this + 200) = lVar16;
        }
        if ((bVar3) && (cVar5 = FUN_00260cfc(this), cVar5 != '\0')) {
          (**(code **)(*plVar15 + 200))(plVar15,param_1,0);
        }
LAB_0025f040:
        return lVar13;
      }
      while (*pcVar12 != '\r') {
        pcVar11 = pcVar12 + 1;
        pcVar12 = pcVar11;
        if (param_1 == pcVar11) goto code_r0x0025efc0;
      }
      pcVar11 = param_1;
      pcVar18 = pcVar12;
      while (pcVar18 < param_1) {
        if (*pcVar18 == '\r') {
          lVar13 = lVar13 + -1;
          pcVar11 = pcVar11 + -1;
          param_2 = param_2 + 1;
          pcVar18 = pcVar18 + 1;
        }
        else {
          *pcVar12 = *pcVar18;
          pcVar12 = pcVar12 + 1;
          pcVar18 = pcVar18 + 1;
        }
      }
      param_1 = pcVar11;
      goto LAB_0025ed8c;
    }
    if ((cVar5 == '\0') && (*(long *)(this + 0xa0) != *(long *)(this + 0xa8))) {
      cVar6 = (**(code **)(*plVar15 + 0x88))(plVar15);
      bVar4 = false;
      if (cVar6 != '\0') goto LAB_0025edf4;
LAB_0025eef4:
      if (lVar13 != 0) goto LAB_0025ef60;
      lVar13 = -1;
      goto LAB_0025f040;
    }
LAB_0025edf4:
    if ((uVar2 & 0x20) != 0) {
      if (QVar14 != (QIODevicePrivate)0x0) {
        if (*(int *)(this + 0xc0) < param_2) goto LAB_0025ee0c;
        lVar8 = param_2;
        goto LAB_0025ee10;
      }
LAB_0025ef04:
      lVar10 = (**(code **)(*plVar15 + 200))(plVar15,param_1,param_2);
      bVar4 = param_2 != lVar10;
      if (lVar10 < 1) goto LAB_0025ef9c;
      lVar13 = lVar13 + lVar10;
      param_1 = param_1 + lVar10;
      param_2 = param_2 - lVar10;
      if (cVar5 == '\0') {
        *(long *)(this + 0xa0) = *(long *)(this + 0xa0) + lVar10;
        *(long *)(this + 0xa8) = *(long *)(this + 0xa8) + lVar10;
      }
LAB_0025ef5c:
      bVar3 = false;
      goto LAB_0025ef60;
    }
    if ((*(int *)(this + 0xc0) <= param_2) && (QVar14 == (QIODevicePrivate)0x0)) goto LAB_0025ef04;
LAB_0025ee0c:
    lVar8 = (long)*(int *)(this + 0xc0);
LAB_0025ee10:
    pcVar17 = *(code **)(*plVar15 + 200);
    uVar9 = QRingBuffer::reserve(*(QRingBuffer **)(this + 0x90),lVar8);
    lVar10 = (*pcVar17)(plVar15,uVar9,lVar8);
    bVar4 = lVar8 != lVar10;
    lVar1 = lVar10;
    if (lVar10 < 0) {
      lVar1 = 0;
    }
    QRingBuffer::chop(*(QRingBuffer **)(this + 0x90),lVar8 - lVar1);
    if (lVar10 < 1) {
LAB_0025ef9c:
      if (lVar10 < 0) {
        bVar3 = false;
        goto LAB_0025eef4;
      }
      goto LAB_0025ef5c;
    }
    if (cVar5 == '\0') {
      *(long *)(this + 0xa8) = *(long *)(this + 0xa8) + lVar10;
    }
    bVar3 = false;
  } while( true );
code_r0x0025efc0:
  param_1 = pcVar11;
  goto LAB_0025ed8c;
}

