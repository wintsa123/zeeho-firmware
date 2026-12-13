// 功能：功能未能确认；可见对 LZCOUNT、snd_mixer_selem_get_enum_item 的调用。
// rea decompile_all
// name: FUN_004084f8
// address: 0x4084f8
// body: available
// range: 0x4084f8-0x408633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004084f8(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_4;
  
  puVar4 = (undefined8 *)FUN_00408240(0x130);
  if (puVar4 == (undefined8 *)0x0) {
    return;
  }
  uVar6 = *(uint *)(puVar4 + 2);
  if ((uVar6 >> 8 & 1) == 0) {
    pcVar1 = FUN_0040a1e0;
    if ((uVar6 & 0x10) != 0) {
      pcVar1 = FUN_0040a1d8;
    }
    (*pcVar1)((double)param_1 / 100.0,*puVar4,*(undefined4 *)((long)puVar4 + 0x14),0);
    if ((uVar6 & 0x400) != 0) {
      (*pcVar1)((double)param_1 / 100.0,*puVar4,*(undefined4 *)(puVar4 + 3),0);
    }
  }
  else {
    uVar6 = *(uint *)((long)puVar4 + 0x2c);
    uVar2 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
    uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar5 = (undefined4)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10);
    if (uVar6 == 0) {
      uVar5 = 0xffffffff;
    }
    iVar3 = snd_mixer_selem_get_enum_item(*puVar4,uVar5,&local_4);
    if (-1 < iVar3) {
      if (param_1 == 0) {
        iVar3 = 0;
      }
      else if (param_1 == 100) {
        iVar3 = snd_mixer_selem_get_enum_items(*puVar4);
        if (iVar3 < 1) goto LAB_0040859c;
        iVar3 = iVar3 + -1;
      }
      else {
        iVar3 = local_4;
      }
      if (local_4 != iVar3) {
        uVar6 = 0;
        do {
          if ((1 << (ulong)(uVar6 & 0x1f) & *(uint *)((long)puVar4 + 0x2c)) != 0) {
            snd_mixer_selem_set_enum_item(*puVar4,uVar6,iVar3);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 != 0x20);
      }
    }
  }
LAB_0040859c:
  FUN_00406e6c();
  return;
}

