// 功能：功能未能确认；可见对 mpg123_resize_string、mpg123_free_string 的调用。
// rea decompile_all
// name: FUN_001094e8
// address: 0x1094e8
// body: available
// range: 0x1094e8-0x109737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001094e8(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  ulong uVar6;
  int extraout_w9;
  long lVar7;
  ulong uVar8;
  ulong param3;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  long local_8;
  
  lVar11 = 0;
  local_8 = param_2;
  iVar4 = FUN_001092ac(&local_8);
  uVar10 = (ulong)(iVar4 != -1);
  uVar9 = (ulong)(iVar4 == -1);
  for (param3 = 0; param3 < (param_3 & 0xfffffffffffffffe); param3 = param3 + 2) {
    lVar7 = param3 + uVar9;
    uVar6 = (ulong)CONCAT11(*(undefined1 *)(local_8 + lVar7),
                            *(undefined1 *)(local_8 + param3 + uVar10));
    if ((uVar6 & 0xfc00) == 0xd800) {
      if (param3 + 3 < param_3) {
        bVar1 = *(byte *)(local_8 + lVar7 + 2);
      }
      else {
        bVar1 = 0;
      }
      if ((bVar1 & 0xfc) != 0xdc) {
        if (extraout_w9 != 0) {
          fprintf(_stderr,
                  "[src/libmpg123/id3.c:%i] error: Invalid UTF16 surrogate pair at %li (0x%04lx).\n"
                  ,0x460,param3,uVar6);
        }
        goto LAB_001095d4;
      }
      lVar11 = lVar11 + 4;
      param3 = param3 + 2;
    }
    else {
      if (uVar6 < 0x80) {
        lVar7 = 1;
      }
      else {
        lVar7 = (ulong)(0x7ff < uVar6) + 2;
      }
      lVar11 = lVar11 + lVar7;
    }
  }
  param3 = param_3 & 0xfffffffffffffffe;
LAB_001095d4:
  iVar4 = mpg123_resize_string(param_1,lVar11 + 1);
  if (iVar4 == 0) {
    mpg123_free_string(param_1);
  }
  else {
    pbVar5 = (byte *)*param_1;
    for (uVar6 = 0; uVar6 < param3; uVar6 = uVar6 + 2) {
      lVar11 = uVar6 + uVar9;
      lVar7 = uVar6 + uVar10;
      bVar1 = *(byte *)(local_8 + lVar7);
      uVar8 = (ulong)CONCAT11(*(undefined1 *)(local_8 + lVar11),bVar1);
      if ((uVar8 & 0xfc00) == 0xd800) {
        uVar6 = uVar6 + 2;
        uVar8 = ((ulong)CONCAT11(*(undefined1 *)(local_8 + lVar11 + 2),
                                 *(undefined1 *)(local_8 + lVar7 + 2)) & 0x3ff |
                (uVar8 & 0x3ff) << 10) + 0x10000;
LAB_0010969c:
        bVar2 = (byte)((uint)uVar8 >> 6);
        bVar1 = (byte)uVar8 & 0x3f | 0x80;
        if (uVar8 < 0x800) {
          pbVar12 = pbVar5 + 2;
          *pbVar5 = bVar2 | 0xc0;
          pbVar5[1] = bVar1;
        }
        else {
          bVar3 = (byte)((uint)uVar8 >> 0xc);
          bVar2 = bVar2 & 0x3f | 0x80;
          if (uVar8 < 0x10000) {
            pbVar12 = pbVar5 + 3;
            *pbVar5 = bVar3 | 0xe0;
            pbVar5[1] = bVar2;
            pbVar5[2] = bVar1;
          }
          else {
            *pbVar5 = (byte)(uVar8 >> 0x12) | 0xf0;
            pbVar12 = pbVar5 + 4;
            pbVar5[1] = bVar3 & 0x3f | 0x80;
            pbVar5[2] = bVar2;
            pbVar5[3] = bVar1;
          }
        }
      }
      else {
        if (0x7f < uVar8) goto LAB_0010969c;
        *pbVar5 = bVar1;
        pbVar12 = pbVar5 + 1;
      }
      pbVar5 = pbVar12;
    }
    *(undefined1 *)(*param_1 + param_1[1] + -1) = 0;
    param_1[2] = param_1[1];
  }
  return;
}

