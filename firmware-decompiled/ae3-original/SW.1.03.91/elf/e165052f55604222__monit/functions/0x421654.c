// 功能：功能未能确认；可见对 pthread_getspecific、pthread_setspecific 的调用。
// rea decompile_all
// name: State_save
// address: 0x421654
// body: available
// range: 0x421654-0x421a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void State_save(void)

{
  pthread_key_t __key;
  int iVar1;
  __off64_t _Var2;
  ssize_t sVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  undefined8 *puVar9;
  int local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  char acStack_4e8 [256];
  uint local_3e8;
  uint local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined4 local_3a8;
  char acStack_3a4 [68];
  undefined4 local_360 [2];
  __jmp_buf_tag _Stack_358;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  void *local_208;
  undefined1 local_200 [512];
  
  local_200[0] = 0;
  local_208 = pthread_getspecific(Exception_Stack);
  pthread_setspecific(Exception_Stack,local_360);
  iVar1 = _setjmp(&_Stack_358);
  if (iVar1 == 0) {
    iVar1 = ftruncate64(DAT_004a1f98,0);
    if (iVar1 == -1) {
      Exception_throw(&IOException,"State_save","src/state.c",0x206,"Unable to truncate",0);
    }
    _Var2 = lseek64(DAT_004a1f98,0,0);
    if (_Var2 == -1) {
      Exception_throw(&IOException,"State_save","src/state.c",0x209,"Unable to seek",0);
    }
    local_4f0 = 0;
    sVar3 = write(DAT_004a1f98,&local_4f0,4);
    if (sVar3 != 4) {
      Exception_throw(&IOException,"State_save","src/state.c",0x20d,"Unable to write magic",0);
    }
    local_4ec = 4;
    sVar3 = write(DAT_004a1f98,&local_4ec,4);
    if (sVar3 != 4) {
      Exception_throw(&IOException,"State_save","src/state.c",0x212,"Unable to write format version"
                      ,0);
    }
    sVar3 = write(DAT_004a1f98,&DAT_004a60f8,8);
    if (sVar3 != 8) {
      Exception_throw(&IOException,"State_save","src/state.c",0x215,
                      "Unable to write system boot time",0);
    }
    for (puVar9 = servicelist; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[0x3e]) {
      memset(acStack_4e8,0,0x188);
      snprintf(acStack_4e8,0x100,"%s",(char *)*puVar9);
      local_3e4 = *(byte *)((long)puVar9 + 0x12) & 0xfffffffb;
      local_3e0 = *(undefined4 *)((long)puVar9 + 0x1c);
      local_3dc = *(undefined4 *)(puVar9 + 3);
      local_3e8 = (uint)*(byte *)((long)puVar9 + 0x11);
      switch(local_3e8) {
      case 0:
        local_3d8 = CONCAT44(local_3d8._4_4_,*(undefined4 *)(puVar9[0x32] + 0x4c));
        break;
      case 1:
      case 6:
        puVar5 = (undefined8 *)puVar9[0x32];
        local_3d8 = *puVar5;
        local_3d0 = puVar5[1];
        local_3c8 = puVar5[2];
        local_3c0 = CONCAT44(local_3c0._4_4_,*(undefined4 *)(puVar5 + 3));
        break;
      case 2:
        puVar5 = (undefined8 *)puVar9[0x32];
        local_3d8 = puVar5[7];
        local_3d0 = puVar5[6];
        local_3c8 = puVar5[5];
        local_3c0 = *puVar5;
        local_3b8 = puVar5[1];
        local_3b0 = puVar5[2];
        local_3a8 = *(undefined4 *)(puVar5 + 3);
        strncpy(acStack_3a4,(char *)(puVar5 + 9),0x40);
        break;
      case 8:
        puVar6 = (undefined4 *)puVar9[0x25];
        if (puVar6 != (undefined4 *)0x0) {
          local_3d0 = *(undefined8 *)(puVar6 + 2);
          local_3d8 = CONCAT44(local_3d8._4_4_,*puVar6);
        }
      }
      sVar3 = write(DAT_004a1f98,acStack_4e8,0x188);
      if (sVar3 != 0x188) {
        Exception_throw(&IOException,"State_save","src/state.c",0x248,
                        "Unable to write service state",0);
      }
    }
    iVar1 = fsync(DAT_004a1f98);
    if (iVar1 != 0) {
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      Exception_throw(&IOException,"State_save","src/state.c",0x24c,"Unable to sync -- %s",pcVar8,0)
      ;
    }
    DAT_004a2988 = 0;
    local_4f4 = 0;
  }
  else {
    local_4f4 = 2;
    LogError("State file \'%s\': %s\n",DAT_004a5cb8,local_200);
  }
  __key = Exception_Stack;
  if (local_4f4 == 0) {
    pvVar4 = pthread_getspecific(Exception_Stack);
    pthread_setspecific(__key,*(void **)((long)pvVar4 + 0x158));
  }
  if (local_4f4 == 1) {
    Exception_throw(local_210,local_220,local_218,local_360[0],local_200);
  }
  return;
}

