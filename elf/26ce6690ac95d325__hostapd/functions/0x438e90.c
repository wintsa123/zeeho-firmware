// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00438e90
// address: 0x438e90
// body: available
// range: 0x438e90-0x43906b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00438e90(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined1 param_8,
                undefined8 *param_9,long *param_10)

{
  long lVar1;
  void *__src;
  size_t __n;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_51;
  void *local_50;
  void *local_48;
  size_t local_40;
  size_t local_38;
  undefined8 local_30;
  void *pvStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  size_t local_10;
  undefined8 local_8;
  
  *param_9 = 0;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  iVar2 = FUN_00438c7c(param_3,param_4,param_6,&local_50,&local_40);
  if ((-1 < iVar2) && (iVar2 = FUN_00438c7c(param_5,0,0,&local_48,&local_38), -1 < iVar2)) {
    lVar1 = local_38 + local_40 + 2;
    if (param_1 != 0) {
      lVar1 = local_38 + local_40 + 0x12;
    }
    *param_10 = lVar1;
    puVar3 = (undefined1 *)FUN_00429770();
    *param_9 = puVar3;
    if (puVar3 != (undefined1 *)0x0) {
      puVar3[1] = (char)(local_38 >> 8);
      puVar5 = puVar3 + 2;
      *puVar3 = (char)local_38;
      memcpy(puVar5,local_48,local_38);
      __n = local_40;
      __src = local_50;
      local_10 = local_38;
      pvStack_28 = local_48;
      local_20 = &local_51;
      puVar5 = puVar5 + local_38;
      local_18 = 6;
      local_8 = 1;
      local_51 = param_8;
      local_30 = param_7;
      FUN_004280bc(2,"FT(RRB): plaintext message",local_50,local_40);
      FUN_004280bc(2,"FT(RRB): encrypt using key",param_1,param_2);
      if (param_1 == 0) {
        iVar4 = 0;
        memcpy(puVar5,__src,__n);
        goto LAB_00438fd4;
      }
      iVar4 = 0;
      iVar2 = FUN_0045bc2c(param_1,param_2,__src,__n,3,&local_30,&local_18,puVar5);
      if (-1 < iVar2) goto LAB_00438fd4;
      FUN_00427ff0(5,"FT: Failed to encrypt RRB-OUI message");
    }
  }
  iVar4 = -1;
LAB_00438fd4:
  FUN_004279ac(local_50,local_40);
  free(local_48);
  if (iVar4 != 0) {
    FUN_00427ff0(5,"FT: Failed to build RRB-OUI message");
    free((void *)*param_9);
    *param_9 = 0;
    *param_10 = 0;
  }
  return iVar4;
}

