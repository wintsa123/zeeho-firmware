// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00430d80
// address: 0x430d80
// body: available
// range: 0x430d80-0x430fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430d80(long *param_1,int param_2,char *param_3,size_t param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 local_180;
  char *local_178;
  size_t local_170;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 *local_60;
  byte local_44;
  
  local_180 = 0;
  memset(&local_178,0,0x178);
  local_78 = 1;
  if (param_3 == (char *)0x0 || param_4 == 0) {
    param_1[0x195] = 0;
    local_178 = "DIRECT-";
    local_170 = 7;
  }
  else {
    local_178 = param_3;
    local_170 = param_4;
    memcpy(param_1 + 0x191,param_3,param_4);
    param_1[0x195] = param_4;
  }
  lVar5 = param_1[0x82];
  *(undefined4 *)(lVar5 + 0x118) = 1;
  lVar5 = FUN_0044fd08(0,lVar5 + 0x50,lVar5 + 0x18,1,0,0);
  if (lVar5 != 0) {
    bVar1 = false;
    if (param_2 == 0) {
      param_2 = FUN_00438358(*(undefined8 *)(*param_1 + 0xb8),param_1 + 399);
      bVar1 = param_2 == 0;
    }
    if (!bVar1 && -1 < param_2) {
      local_60 = &local_180;
      local_180 = CONCAT44(local_180._4_4_,param_2);
    }
    lVar4 = FUN_00437d34(*(undefined8 *)(*param_1 + 0xb8));
    lVar4 = FUN_00416fcc(lVar4 + *(long *)(lVar5 + 8));
    if (lVar4 != 0) {
      FUN_00428d30(lVar4,lVar5);
      FUN_0041711c(lVar5);
      uVar2 = FUN_0049a1a4(param_1,&local_180);
      FUN_00437c34(*(undefined8 *)(*param_1 + 0xb8),lVar4,0,uVar2);
      local_44 = local_44 | 1;
      local_70 = *(undefined8 *)(lVar4 + 0x10);
      local_68 = *(undefined8 *)(lVar4 + 8);
      if ((*(byte *)(param_1 + 0x66) >> 5 & 1) != 0) {
        FUN_004161dc(2,"Request driver to clear scan cache due to local BSS flush");
        local_44 = local_44 | 2;
      }
      if (*(code **)(param_1[0x48] + 0xf8) == (code *)0x0) {
        iVar3 = -1;
      }
      else {
        iVar3 = (**(code **)(param_1[0x48] + 0xf8))(param_1[0x2c],&local_178);
        if (iVar3 == 0) {
          FUN_0041af0c(param_1 + 0x5b);
          param_1[0x3d] = (long)FUN_00430610;
          *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xdf | 8;
        }
      }
      FUN_0041711c(lVar4);
      if (iVar3 == 0) {
        return;
      }
      FUN_004161dc(2,"P2P: Failed to start scan for join - try again later");
      FUN_0041bce8(FUN_00430fb8,param_1,0);
      FUN_0041bba8(1,0,FUN_00430fb8,param_1,0);
      FUN_0042958c(param_1);
      return;
    }
    FUN_0041711c(lVar5);
  }
  FUN_00430610(param_1,0);
  return;
}

