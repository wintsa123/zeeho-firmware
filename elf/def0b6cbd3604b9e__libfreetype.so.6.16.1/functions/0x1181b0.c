// 功能：功能未能确认；可见对 FT_Glyph_Transform、FT_Done_Glyph 的调用。
// rea decompile_all
// name: FT_Glyph_To_Bitmap
// address: 0x1181b0
// body: available
// range: 0x1181b0-0x11835b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Glyph_To_Bitmap(long *param_1,undefined4 param_2,long *param_3,char param_4)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  long local_190;
  long local_188;
  long local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  long alStack_130 [18];
  undefined4 local_a0;
  undefined8 *local_8;
  
  if ((param_1 != (long *)0x0) && (plVar4 = (long *)*param_1, plVar4 != (long *)0x0)) {
    lVar1 = *plVar4;
    puVar2 = (undefined *)plVar4[1];
    if (lVar1 != 0 && puVar2 != (undefined *)0x0) {
      if (puVar2 == &DAT_00186568) {
        local_190 = 0;
        iVar3 = 0;
        goto LAB_00118308;
      }
      if (*(long *)(puVar2 + 0x38) != 0) {
        memset(alStack_130,0,0x130);
        local_178 = 0;
        uStack_170 = 0;
        local_8 = &local_178;
        local_168 = 0;
        uStack_160 = 0;
        local_158 = 0;
        uStack_150 = 0;
        local_148 = 0;
        uStack_140 = 0;
        local_138 = 0;
        local_a0 = *(undefined4 *)(puVar2 + 8);
        alStack_130[0] = lVar1;
        iVar3 = FUN_00117dd4(lVar1,&DAT_00186568,&local_190);
        if (iVar3 == 0) {
          if (param_3 != (long *)0x0) {
            FT_Glyph_Transform(plVar4,0,param_3);
          }
          iVar3 = (**(code **)(puVar2 + 0x38))(plVar4,alStack_130);
          if (iVar3 == 0) {
            iVar3 = FUN_0010ffa8(*plVar4,alStack_130,param_2);
          }
          if (param_4 == '\0' && param_3 != (long *)0x0) {
            local_188 = -*param_3;
            local_180 = -param_3[1];
            FT_Glyph_Transform(plVar4,0,&local_188);
          }
          if ((iVar3 == 0) && (iVar3 = FUN_00117c50(local_190,alStack_130), iVar3 == 0)) {
            lVar1 = plVar4[4];
            *(long *)(local_190 + 0x18) = plVar4[3];
            *(long *)(local_190 + 0x20) = lVar1;
            if (param_4 != '\0') {
              FT_Done_Glyph(plVar4);
            }
            *param_1 = local_190;
          }
        }
        else {
          local_190 = 0;
        }
        goto LAB_00118308;
      }
    }
  }
  local_190 = 0;
  iVar3 = 6;
LAB_00118308:
  if (iVar3 != 0 && local_190 != 0) {
    FT_Done_Glyph(local_190);
  }
  return iVar3;
}

