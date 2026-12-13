// 功能：功能未能确认；检查 bVar4 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004044e8
// address: 0x4044e8
// body: available
// range: 0x4044e8-0x40474b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_004044e8(long param_1,long param_2,int param_3,int param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar5;
  char *pcVar6;
  code *pcVar7;
  long lVar8;
  uint uVar9;
  
  bVar4 = 0;
  do {
    if ((0 < param_3 & (bVar4 ^ 1)) == 0) {
      return bVar4;
    }
    lVar8 = (long)param_4;
    pcVar7 = *(code **)(param_1 + 0x98);
    lVar1 = param_2 + lVar8;
    cVar2 = *(char *)(param_2 + lVar8);
    bVar4 = *(byte *)(lVar1 + 1);
    uVar5 = FUN_0046c6ac(&DAT_00491258,"Unknown",cVar2);
    (*pcVar7)(param_1,"\n\t    Subobject, Type: %s (%u), Length: %u",uVar5,cVar2,bVar4);
    if (bVar4 < 4) {
      pcVar7 = *(code **)(param_1 + 0x98);
      pcVar6 = " (too short)";
LAB_004045a4:
      (*pcVar7)(param_1,pcVar6);
      return 0;
    }
    if ((bVar4 & 3) != 0) {
      pcVar6 = " (not a multiple of 4)";
      pcVar7 = *(code **)(param_1 + 0x98);
      goto LAB_004045a4;
    }
    uVar9 = (uint)bVar4;
    if (param_3 < (int)uVar9) {
      pcVar6 = " (goes past the end of the object)";
      pcVar7 = *(code **)(param_1 + 0x98);
      goto LAB_004045a4;
    }
    if (cVar2 == '\x01') {
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_0046c6ac(&DAT_00470978,"Unknown",*(undefined1 *)(param_2 + lVar8 + 2));
      (*pcVar7)(param_1,"\n\t      Switching Type: %s (%u)",uVar5,
                *(undefined1 *)(param_2 + lVar8 + 2));
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_0046c6ac(&DAT_00470888,"Unknown",*(undefined1 *)(param_2 + lVar8 + 3));
      (*pcVar7)(param_1,"\n\t      Encoding Type: %s (%u)",uVar5,
                *(undefined1 *)(param_2 + lVar8 + 3));
      uVar3 = (*(uint *)(lVar1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar1 + 4) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                ((double)(((float)(uVar3 >> 0x10 | uVar3 << 0x10) * 8.0) / 1e+06),param_1,
                 "\n\t      Min Reservable Bandwidth: %.3f Mbps");
      uVar3 = (*(uint *)(lVar1 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar1 + 8) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                ((double)(((float)(uVar3 >> 0x10 | uVar3 << 0x10) * 8.0) / 1e+06),param_1,
                 "\n\t      Max Reservable Bandwidth: %.3f Mbps");
LAB_0040471c:
      bVar4 = 0;
    }
    else {
      if (cVar2 == '\x02') {
        uVar3 = (*(uint *)(lVar1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar1 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t      Wavelength: %u",uVar3 >> 0x10 | uVar3 << 0x10);
        goto LAB_0040471c;
      }
      bVar4 = 1;
    }
    param_3 = param_3 - uVar9;
    param_4 = param_4 + uVar9;
  } while( true );
}

