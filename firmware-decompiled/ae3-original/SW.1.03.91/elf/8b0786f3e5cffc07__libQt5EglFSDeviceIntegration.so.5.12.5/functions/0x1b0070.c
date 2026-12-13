// 功能：功能未能确认；可见对 QPlatformTextureList::clipRect、QPlatformTextureList::geometry 的调用。
// rea decompile_all
// name: FUN_001b0070
// address: 0x1b0070
// body: available
// range: 0x1b0070-0x1b0207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b0070(int param_1,undefined8 param_2,int *param_3,QRect *param_4,uint param_5,
                 long param_6)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_120 [88];
  undefined8 local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [16];
  int local_a0;
  int iStack_9c;
  int local_98;
  int local_94;
  undefined1 auStack_90 [32];
  QRectF aQStack_70 [40];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  auVar4 = QPlatformTextureList::clipRect(param_1);
  local_a0 = auVar4._0_4_;
  local_98 = auVar4._8_4_;
  if (local_a0 <= local_98) {
    iVar2 = auVar4._4_4_;
    iVar3 = auVar4._12_4_;
    if (iVar2 <= iVar3) {
      auVar4 = QPlatformTextureList::geometry(param_1);
      local_c0 = *param_3 + auVar4._0_4_;
      local_b8 = *param_3 + auVar4._8_4_;
      local_bc = param_3[1] + auVar4._4_4_;
      local_b4 = param_3[1] + auVar4._12_4_;
      local_48 = local_c0 + local_a0;
      local_40 = local_c0 + local_98;
      local_44 = local_bc + iVar2;
      local_3c = local_bc + iVar3;
      local_b0 = QRect::operator&((QRect *)&local_c0,(QRect *)&local_48);
      iStack_9c = (local_b4 - local_bc) - iVar3;
      local_94 = iStack_9c + (iVar3 - iVar2);
      FUN_001b0c0c(aQStack_70,local_b0);
      QOpenGLTextureBlitter::targetTransform(aQStack_70,param_4);
      if (param_6 != 0) {
        FUN_001b0c48(auStack_120,param_6,(QRect *)&local_48);
        memcpy((QRect *)&local_48,auStack_120,0x44);
      }
      FUN_001b0c0c(auStack_90,&local_a0);
      local_c8 = FUN_0012b17c((QRect *)&local_c0);
      QOpenGLTextureBlitter::sourceTransform(aQStack_70,auStack_90,&local_c8,0);
      uVar1 = QPlatformTextureList::textureId(param_1);
      QOpenGLTextureBlitter::blit
                (param_5,(QMatrix4x4 *)(uVar1 & 0xffffffff),(QGenericMatrix *)&local_48);
    }
  }
  return;
}

