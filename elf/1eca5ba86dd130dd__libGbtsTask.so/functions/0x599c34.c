// 功能：功能未能确认；可见对 sbc_get_codesize、sbc_get_frame_length 的调用。
// rea decompile_all
// name: sbc_encode
// address: 0x599c34
// body: available
// range: 0x599c34-0x59a093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long sbc_encode(long param_1,long param_2,ulong param_3,long param_4,ulong param_5,
               undefined8 *param_6)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  byte bVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return -5;
  }
  piVar12 = *(int **)(param_1 + 0x10);
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = 0;
  }
  if (*piVar12 == 0) {
    *(undefined1 *)(piVar12 + 4) = *(undefined1 *)(param_1 + 8);
    piVar12[5] = (uint)*(byte *)(param_1 + 0xb);
    uVar4 = 2;
    if (*(char *)(param_1 + 0xb) == '\0') {
      uVar4 = 1;
    }
    *(undefined1 *)(piVar12 + 6) = uVar4;
    piVar12[7] = (uint)*(byte *)(param_1 + 0xc);
    *(undefined1 *)(piVar12 + 8) = *(undefined1 *)(param_1 + 10);
    uVar4 = 8;
    if (*(char *)(param_1 + 10) == '\0') {
      uVar4 = 4;
    }
    *(undefined1 *)((long)piVar12 + 0x21) = uVar4;
    *(undefined1 *)((long)piVar12 + 0x11) = *(undefined1 *)(param_1 + 9);
    if ((char)piVar12[1] == '\0') {
      *(char *)((long)piVar12 + 0x12) = (*(char *)(param_1 + 9) + '\x01') * '\x04';
    }
    else {
      *(undefined1 *)((long)piVar12 + 0x12) = 0xf;
    }
    *(undefined1 *)((long)piVar12 + 0x22) = *(undefined1 *)(param_1 + 0xd);
    uVar5 = sbc_get_codesize(param_1);
    *(undefined2 *)(piVar12 + 9) = uVar5;
    uVar4 = sbc_get_frame_length(param_1);
    *(undefined1 *)((long)piVar12 + 0x26) = uVar4;
    iVar6 = piVar12[1];
    memset(piVar12 + 0x418,0,0x520);
    piVar12[0x414] = (uint)*(byte *)((long)piVar12 + 0x21) * -9 + 0x148 & 0xfffffff8;
    if ((char)iVar6 == '\0') {
      *(undefined1 *)(piVar12 + 0x415) = 4;
    }
    else {
      *(undefined1 *)(piVar12 + 0x415) = 1;
    }
    sbc_init_primitives(piVar12 + 0x414);
    *piVar12 = 1;
  }
  else if (*(char *)((long)piVar12 + 0x22) != *(char *)(param_1 + 0xd)) {
    uVar4 = sbc_get_frame_length(param_1);
    *(undefined1 *)((long)piVar12 + 0x26) = uVar4;
    *(undefined1 *)((long)piVar12 + 0x22) = *(undefined1 *)(param_1 + 0xd);
  }
  if (param_3 < *(ushort *)(piVar12 + 9)) {
    return 0;
  }
  if ((param_4 == 0) || (param_5 < *(byte *)((long)piVar12 + 0x26))) {
    return -0x1c;
  }
  if (*(byte *)((long)piVar12 + 0x21) == 8) {
    if (*(char *)(param_1 + 0xe) == '\x01') {
      pcVar10 = *(code **)(piVar12 + 0x56a);
    }
    else {
      pcVar10 = *(code **)(piVar12 + 0x568);
    }
  }
  else if (*(char *)(param_1 + 0xe) == '\x01') {
    pcVar10 = *(code **)(piVar12 + 0x566);
  }
  else {
    pcVar10 = *(code **)(piVar12 + 0x564);
  }
  piVar1 = piVar12 + 4;
  piVar2 = piVar12 + 0x414;
  iVar6 = (*pcVar10)(piVar12[0x414],param_2,piVar12 + 0x418,
                     (uint)*(byte *)((long)piVar12 + 0x21) * (uint)*(byte *)((long)piVar12 + 0x12),
                     (char)piVar12[6]);
  piVar12[0x414] = iVar6;
  cVar3 = *(char *)((long)piVar12 + 0x21);
  if (cVar3 == '\x04') {
    if ((char)piVar12[6] != '\0') {
      bVar9 = *(byte *)((long)piVar12 + 0x12);
      iVar13 = 0;
      iVar11 = (uint)bVar9 << 2;
      while( true ) {
        lVar14 = (long)piVar2 +
                 ((long)iVar13 * 0x148 +
                  (long)(int)(iVar6 + (uint)*(byte *)(piVar12 + 0x415) * -4 + iVar11) + 8) * 2;
        if (bVar9 != 0) {
          iVar6 = 0;
          do {
            (**(code **)(piVar12 + 0x560))
                      (piVar2,lVar14,piVar1 + ((long)iVar13 + (long)iVar6 * 2 + 3) * 8,0x10);
            bVar9 = *(byte *)((long)piVar12 + 0x12);
            iVar6 = iVar6 + (uint)*(byte *)(piVar12 + 0x415);
            lVar14 = lVar14 + (ulong)*(byte *)(piVar12 + 0x415) * -8;
          } while (iVar6 < (int)(uint)bVar9);
          iVar11 = (uint)bVar9 << 2;
        }
        iVar13 = iVar13 + 1;
        if ((int)(uint)*(byte *)(piVar12 + 6) <= iVar13) break;
        iVar6 = *piVar2;
      }
LAB_00599f50:
      iVar6 = piVar12[5];
      cVar3 = *(char *)((long)piVar12 + 0x21);
      goto joined_r0x00599f60;
    }
    bVar9 = *(byte *)((long)piVar12 + 0x12);
    iVar11 = (uint)bVar9 << 2;
  }
  else if (cVar3 == '\b') {
    if ((char)piVar12[6] != '\0') {
      bVar9 = *(byte *)((long)piVar12 + 0x12);
      iVar13 = 0;
      iVar11 = (uint)bVar9 << 3;
      while( true ) {
        lVar14 = (long)piVar2 +
                 ((long)iVar13 * 0x148 +
                  (long)(int)(iVar6 + (uint)*(byte *)(piVar12 + 0x415) * -8 + iVar11) + 8) * 2;
        if (bVar9 != 0) {
          iVar6 = 0;
          do {
            (**(code **)(piVar12 + 0x562))
                      (piVar2,lVar14,piVar1 + ((long)iVar13 + (long)iVar6 * 2 + 3) * 8,0x10);
            bVar9 = *(byte *)((long)piVar12 + 0x12);
            iVar6 = iVar6 + (uint)*(byte *)(piVar12 + 0x415);
            lVar14 = lVar14 + (ulong)*(byte *)(piVar12 + 0x415) * -0x10;
          } while (iVar6 < (int)(uint)bVar9);
          iVar11 = (uint)bVar9 << 3;
        }
        iVar13 = iVar13 + 1;
        if ((int)(uint)*(byte *)(piVar12 + 6) <= iVar13) break;
        iVar6 = *piVar2;
      }
      goto LAB_00599f50;
    }
    bVar9 = *(byte *)((long)piVar12 + 0x12);
    iVar11 = (uint)bVar9 << 3;
  }
  else {
    bVar9 = *(byte *)((long)piVar12 + 0x12);
    iVar11 = -5;
  }
  iVar6 = piVar12[5];
joined_r0x00599f60:
  if (iVar6 == 3) {
    uVar7 = (**(code **)(piVar12 + 0x56e))(piVar12 + 0x1c,piVar12 + 0xc,bVar9,cVar3);
    pcVar10 = *(code **)(piVar12 + 0x576);
  }
  else {
    (**(code **)(piVar12 + 0x56c))(piVar12 + 0x1c,piVar12 + 0xc,bVar9,(char)piVar12[6]);
    pcVar10 = *(code **)(piVar12 + 0x576);
    uVar7 = 0;
  }
  uVar8 = (*pcVar10)(param_4,piVar1,param_5,uVar7);
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = uVar8;
  }
  return (long)(int)((uint)*(byte *)(piVar12 + 6) * iVar11 * 2);
}

