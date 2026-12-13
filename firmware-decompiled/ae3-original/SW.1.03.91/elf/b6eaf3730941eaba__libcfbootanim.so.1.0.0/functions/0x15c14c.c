// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015c14c
// address: 0x15c14c
// body: available
// range: 0x15c14c-0x15c5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0015c14c(void *param_1,long *param_2,int *param_3,int *param_4,int *param_5,
                   undefined8 param_6,int param_7)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  int local_88b0;
  int local_88ac;
  void *local_88a8;
  void *local_88a0;
  void *local_8898;
  undefined4 local_48;
  void *local_40;
  void *local_38;
  int local_2c;
  int local_28;
  int local_24;
  long local_20;
  void *local_18;
  void *local_10;
  int local_4;
  
  iVar1 = FUN_0015acdc(param_1);
  if (iVar1 == 0) {
    FUN_00148530("not GIF");
    local_18 = (void *)0x0;
  }
  else {
    local_4 = 0;
    local_10 = (void *)0x0;
    local_18 = (void *)0x0;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    memset(&local_88b0,0,0x8870);
    if (param_2 != (long *)0x0) {
      *param_2 = 0;
    }
    do {
      local_10 = (void *)FUN_0015b7c0(param_1,&local_88b0,param_6,param_7,local_20);
      if (local_10 == param_1) {
        local_10 = (void *)0x0;
      }
      if (local_10 != (void *)0x0) {
        *param_3 = local_88b0;
        *param_4 = local_88ac;
        local_4 = local_4 + 1;
        local_2c = local_88b0 * local_88ac * 4;
        if (local_18 == (void *)0x0) {
          local_18 = (void *)FUN_00148568((long)(local_4 * local_2c));
          if (local_18 == (void *)0x0) {
            pvVar2 = (void *)FUN_0015c0c0(&local_88b0,0,param_2);
            return pvVar2;
          }
          local_24 = local_4 * local_2c;
          if (param_2 != (long *)0x0) {
            lVar3 = FUN_00148568((long)local_4 << 2);
            *param_2 = lVar3;
            if (*param_2 == 0) {
              pvVar2 = (void *)FUN_0015c0c0(&local_88b0,local_18,param_2);
              return pvVar2;
            }
            local_28 = local_4 << 2;
          }
        }
        else {
          local_38 = realloc(local_18,(long)(local_4 * local_2c));
          if (local_38 == (void *)0x0) {
            pvVar2 = (void *)FUN_0015c0c0(&local_88b0,local_18,param_2);
            return pvVar2;
          }
          local_24 = local_4 * local_2c;
          local_18 = local_38;
          if (param_2 != (long *)0x0) {
            local_40 = realloc((void *)*param_2,(long)local_4 << 2);
            if (local_40 == (void *)0x0) {
              pvVar2 = (void *)FUN_0015c0c0(&local_88b0,local_18,param_2);
              return pvVar2;
            }
            *param_2 = (long)local_40;
            local_28 = local_4 << 2;
          }
        }
        memcpy((void *)((long)local_18 + (long)((local_4 + -1) * local_2c)),local_10,(long)local_2c)
        ;
        if (1 < local_4) {
          local_20 = (long)local_18 - (long)(local_2c << 1);
        }
        if (param_2 != (long *)0x0) {
          *(undefined4 *)(*param_2 + (ulong)(local_4 - 1) * 4) = local_48;
        }
      }
    } while (local_10 != (void *)0x0);
    free(local_88a8);
    free(local_8898);
    free(local_88a0);
    if ((param_7 != 0) && (param_7 != 4)) {
      local_18 = (void *)FUN_0014a36c(local_18,4,param_7,local_88b0 * local_4,local_88ac);
    }
    *param_5 = local_4;
  }
  return local_18;
}

