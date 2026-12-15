// 功能：功能未能确认；可见对 _mcount、atbm_access_file 的调用。
// rea decompile_all
// name: atbm_set_txpwr_by_atbm_txpwer_dcxo_cfg_file
// address: 0x13d880
// body: available
// range: 0x13d880-0x13db93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_set_txpwr_by_atbm_txpwer_dcxo_cfg_file(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 local_17c;
  undefined8 local_178;
  undefined4 local_170;
  undefined1 local_16c;
  undefined1 local_168;
  undefined2 uStack_167;
  undefined1 uStack_165;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined2 local_15c;
  undefined8 local_158;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined1 uStack_141;
  undefined4 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 local_100;
  undefined1 auStack_ff [255];
  
  _mcount();
  local_100 = 0;
  memset(auStack_ff,0,0xff);
  local_16c = 0;
  local_15c = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_17c = 0;
  local_178 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_170 = 0;
  local_168 = 0;
  uStack_167 = 0;
  uStack_165 = 0;
  uStack_164 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_160 = 0;
  local_108 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_149 = 0;
  uStack_148 = 0;
  uStack_141 = 0;
  uStack_140 = 0;
  iVar4 = atbm_access_file(param_2,&local_100,0x100,1);
  if (0 < iVar4) {
    printk(&DAT_002bc6b8,atbm_log,&local_100);
    atbm_get_delta_gain(&local_100,&local_138);
    atbm_efuse_deltagain_copy2_array(param_1 + 0x1420,&local_178);
    if (*(int *)(param_1 + 0x1440) == 0x30) {
      if (local_108._4_4_ == -1) {
        local_108 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x1422),(undefined4)local_108);
      }
      lVar5 = 0;
      do {
        uVar3 = CalculateFinalDeltagain
                          (param_1,*(undefined1 *)((long)&local_178 + lVar5),
                           *(undefined4 *)((long)&local_138 + lVar5 * 4));
        lVar1 = lVar5 + 1;
        auStack_ff[lVar5 + -0x68] = uVar3;
        lVar5 = lVar1;
      } while (lVar1 != 0xd);
      local_158._0_5_ = CONCAT23(uStack_167,(undefined3)local_158);
      local_158 = CONCAT35(CONCAT21(local_158._6_2_,uStack_165),(undefined5)local_158);
      uStack_141 = (undefined1)local_15c;
      uStack_140._0_1_ = (undefined1)((ushort)local_15c >> 8);
      local_149 = (undefined1)uStack_164;
      uStack_148 = (undefined7)(CONCAT44(local_160,uStack_164) >> 8);
      atbm_DCXOCodeWrite(param_1,local_108._4_4_);
    }
    else {
      if (uStack_130._4_4_ == -1) {
        uStack_130 = (ulong)CONCAT14(*(undefined1 *)(param_1 + 0x1422),(undefined4)uStack_130);
      }
      lVar5 = 0;
      do {
        uVar3 = CalculateFinalDeltagain
                          (param_1,*(undefined1 *)((long)&local_178 + lVar5),
                           *(undefined4 *)((long)&local_138 + lVar5 * 4));
        uVar2 = local_158;
        lVar1 = lVar5 + 1;
        auStack_ff[lVar5 + -0x68] = uVar3;
        lVar5 = lVar1;
      } while (lVar1 != 3);
      local_158._0_5_ = CONCAT23(uStack_167,(undefined3)local_158);
      local_158._6_2_ = SUB82(uVar2,6);
      local_158._0_6_ = CONCAT15(uStack_165,(undefined5)local_158);
      atbm_DCXOCodeWrite(param_1,uStack_130._4_4_);
    }
    if (*(int *)(param_1 + 0x1440) != 0x5a) {
      local_17c = 0;
      iVar4 = wsm_write_mib(param_1,0x106e,&local_17c,4,0);
      if (iVar4 != 0) {
        printk(&DAT_002b9b80,atbm_log,iVar4);
      }
      if (*(int *)(param_1 + 0x1440) == 0x5c) {
        local_168 = 1;
      }
      else if (*(int *)(param_1 + 0x1440) == 0x30) {
        local_168 = 3;
      }
      if (param_3 == 0) {
        uStack_167 = *(undefined2 *)(param_1 + 0x1423);
        uStack_165 = *(undefined1 *)(param_1 + 0x1425);
        local_158 = *(undefined8 *)(param_1 + 0x1420);
        uStack_140 = *(undefined4 *)(param_1 + 0x1438);
        local_15c = *(undefined2 *)(param_1 + 0x1437);
        uStack_164 = (undefined4)*(undefined8 *)(param_1 + 0x142f);
        local_160 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x142f) >> 0x20);
        uStack_150 = (undefined7)*(undefined8 *)(param_1 + 0x1428);
        local_149 = (undefined1)((ulong)*(undefined8 *)(param_1 + 0x1428) >> 0x38);
        uStack_148 = (undefined7)*(undefined8 *)(param_1 + 0x1430);
        uStack_141 = (undefined1)((ulong)*(undefined8 *)(param_1 + 0x1430) >> 0x38);
        atbm_DCXOCodeWrite(param_1,*(undefined1 *)(param_1 + 0x1422));
      }
      iVar4 = wsm_write_mib(param_1,0x1071,&local_168,0xe,0);
      if (iVar4 != 0) {
        printk(&DAT_002bb768,atbm_log,0x1071,iVar4);
      }
    }
    local_190 = CONCAT17(uStack_141,uStack_148);
    uStack_198 = CONCAT17(local_149,uStack_150);
    local_1a0 = local_158;
    local_188 = uStack_140;
    atbm_etf_set_deltagain(&local_1a0);
  }
  return 0;
}

