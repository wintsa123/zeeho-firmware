// 功能：功能未能确认；可见对 ogg_page_version、ogg_page_continued 的调用。
// rea decompile_all
// name: ogg_stream_pagein
// address: 0x102978
// body: available
// range: 0x102978-0x102ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6597ebe73ef51289a4c582f43610fff3fc06ad0d507f467bbb9eaf961aa962e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ogg_stream_pagein(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  size_t __n;
  size_t __n_00;
  long lVar15;
  void *__src;
  long lVar16;
  
  lVar15 = *param_2;
  __src = (void *)param_2[2];
  __n_00 = param_2[3];
  iVar3 = ogg_page_version(param_2);
  iVar4 = ogg_page_continued(param_2);
  iVar5 = ogg_page_bos(param_2);
  iVar6 = ogg_page_eos(param_2);
  uVar9 = ogg_page_granulepos(param_2);
  iVar7 = ogg_page_serialno(param_2);
  lVar10 = ogg_page_pageno(param_2);
  bVar1 = *(byte *)(lVar15 + 0x1a);
  iVar8 = ogg_stream_check(param_1);
  if (iVar8 == 0) {
    lVar13 = param_1[3];
    lVar16 = param_1[9];
    if (lVar13 != 0) {
      __n = param_1[2] - lVar13;
      param_1[2] = __n;
      if (__n != 0) {
        memmove((void *)*param_1,(void *)(*param_1 + lVar13),__n);
      }
      param_1[3] = 0;
    }
    if (lVar16 != 0) {
      if (param_1[7] != lVar16) {
        memmove((void *)param_1[4],(void *)(param_1[4] + lVar16 * 4),(param_1[7] - lVar16) * 4);
        memmove((void *)param_1[5],(void *)(param_1[5] + lVar16 * 8),(param_1[7] - lVar16) * 8);
      }
      param_1[9] = 0;
      param_1[7] = param_1[7] - lVar16;
      param_1[8] = param_1[8] - lVar16;
    }
    if ((param_1[0x2f] == (long)iVar7) && (iVar3 < 1)) {
      iVar3 = FUN_00101eac(param_1,bVar1 + 1);
      if (iVar3 == 0) {
        if (param_1[0x30] != lVar10) {
          lVar16 = param_1[8];
          for (lVar13 = 0; lVar12 = (int)lVar16 + lVar13, lVar12 < param_1[7]; lVar13 = lVar13 + 1)
          {
            param_1[2] = param_1[2] - (ulong)(byte)*(undefined4 *)(param_1[4] + lVar12 * 4);
          }
          param_1[7] = lVar16;
          if (param_1[0x30] != -1) {
            param_1[7] = lVar16 + 1;
            *(undefined4 *)(param_1[4] + lVar16 * 4) = 0x400;
            param_1[8] = lVar16 + 1;
          }
        }
        iVar3 = 0;
        if (iVar4 != 0) {
          if (((param_1[7] < 1) ||
              (uVar14 = *(uint *)(param_1[4] + param_1[7] * 4 + -4), (uVar14 & 0xff) != 0xff)) ||
             (uVar14 == 0x400)) {
            lVar13 = 0;
            do {
              iVar3 = (int)lVar13;
              if ((int)(uint)bVar1 <= iVar3) break;
              lVar16 = lVar15 + lVar13;
              iVar3 = iVar3 + 1;
              lVar13 = lVar13 + 1;
              bVar2 = *(byte *)(lVar16 + 0x1b);
              __src = (void *)((long)__src + (ulong)bVar2);
              __n_00 = __n_00 - bVar2;
            } while (bVar2 == 0xff);
            iVar5 = 0;
          }
          else {
            iVar3 = 0;
          }
        }
        if (__n_00 != 0) {
          iVar4 = FUN_00101e28(param_1,__n_00);
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          memcpy((void *)(*param_1 + param_1[2]),__src,__n_00);
          param_1[2] = param_1[2] + __n_00;
        }
        iVar4 = -1;
        for (lVar13 = (long)iVar3; (int)lVar13 < (int)(uint)bVar1; lVar13 = lVar13 + 1) {
          lVar16 = param_1[4];
          lVar12 = param_1[5];
          lVar11 = param_1[7];
          uVar14 = (uint)*(byte *)(lVar15 + lVar13 + 0x1b);
          *(uint *)(lVar16 + lVar11 * 4) = uVar14;
          *(undefined8 *)(lVar12 + lVar11 * 8) = 0xffffffffffffffff;
          lVar12 = param_1[7];
          if (iVar5 != 0) {
            *(uint *)(lVar16 + lVar12 * 4) = *(uint *)(lVar16 + lVar12 * 4) | 0x100;
          }
          if (uVar14 != 0xff) {
            iVar4 = (int)lVar12;
          }
          param_1[7] = lVar12 + 1;
          if (uVar14 != 0xff) {
            param_1[8] = lVar12 + 1;
          }
          iVar5 = 0;
        }
        if (iVar4 != -1) {
          *(undefined8 *)(param_1[5] + (long)iVar4 * 8) = uVar9;
        }
        if (iVar6 != 0) {
          *(undefined4 *)(param_1 + 0x2e) = 1;
          if (0 < param_1[7]) {
            lVar15 = param_1[7] * 4 + -4;
            *(uint *)(param_1[4] + lVar15) = *(uint *)(param_1[4] + lVar15) | 0x200;
          }
        }
        param_1[0x30] = lVar10 + 1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}

