// 功能：功能未能确认；可见对 _setjmp 的调用。
// rea decompile_all
// name: FUN_0016765c
// address: 0x16765c
// body: available
// range: 0x16765c-0x167a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016765c(long param_1,int param_2,int param_3,int param_4,ushort *param_5,undefined8 param_6
                ,undefined8 param_7,undefined4 param_8,char param_9,char param_10)

{
  int iVar1;
  __jmp_buf_tag *__env;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  int local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  int local_64;
  long local_60;
  long local_58;
  undefined1 auStack_50 [80];
  
  local_78 = 0;
  if (((param_2 >= 0 && param_3 < 0) != param_2 < 0) ||
     ((param_9 == '\0' &&
      ((((*(uint *)(param_1 + 0x9c) < (uint)param_5[1] + param_2 ||
         (*(uint *)(param_1 + 0x98) < (uint)*param_5 + param_3)) || (param_4 != 0x20)) ||
       (*(char *)(param_1 + 0xb2) != '\a')))))) {
    return 6;
  }
  FUN_001406f4(auStack_50,param_7,param_8);
  local_60 = FUN_0018fed8("1.6.37",&local_78,FUN_00167ac8,&DAT_001628f8);
  if (local_60 == 0) {
    return 0x40;
  }
  local_58 = FUN_00189ab0();
  if (local_58 == 0) {
    local_78 = 0x40;
    FUN_00191ee0(&local_60,0,0);
    return local_78;
  }
  __env = (__jmp_buf_tag *)FUN_0018d278(local_60,longjmp,0x138);
  iVar1 = _setjmp(__env);
  if (iVar1 == 0) {
    FUN_00192718(local_60,auStack_50,FUN_0016b004);
    FUN_0018fee8(local_60,local_58);
    FUN_0018dfa0(local_60,local_58,&local_74,&local_70,&local_6c,&local_68,&local_64,0,0);
    if (local_78 != 0) goto LAB_00167a08;
    if (param_9 == '\0') {
      if ((param_5[1] != local_74) || (*param_5 != local_70)) goto LAB_00167a08;
    }
    else {
      param_5[1] = (ushort)local_74;
      local_74 = local_74 & 0xffff;
      *param_5 = (ushort)local_70;
      *(undefined1 *)(param_1 + 0xb2) = 7;
      *(uint *)(param_1 + 0x98) = local_70 & 0xffff;
      *(uint *)(param_1 + 0x9c) = local_74;
      *(uint *)(param_1 + 0xa0) = local_74 << 2;
      *(undefined2 *)(param_1 + 0xb0) = 0x100;
      if ((0x7fff < (local_70 & 0xffff)) || (0x7fff < local_74)) {
        local_78 = 10;
        goto LAB_00167a08;
      }
    }
    if (local_68 == 3) {
      thunk_FUN_00193af4(local_60);
    }
    if (local_68 == 0) {
      FUN_00193b34(local_60);
    }
    iVar1 = FUN_0018d598(local_60,local_58,0x10);
    if (iVar1 != 0) {
      thunk_FUN_00193af4(local_60);
    }
    if (local_6c == 0x10) {
      FUN_0019310c(local_60);
    }
    if (local_6c < 8) {
      FUN_0019ce80(local_60);
    }
    if ((local_68 & 0xfffffffb) == 0) {
      FUN_00193ba8(local_60);
    }
    if (local_64 != 0) {
      FUN_0019cef0(local_60);
    }
    FUN_0019cf18(local_60,0xff,1);
    FUN_001903a0(local_60,local_58);
    FUN_0018dfa0(local_60,local_58,&local_74,&local_70,&local_6c,&local_68,&local_64,0,0);
    if ((local_6c == 8) && ((local_68 & 0xfffffffb) == 2)) {
      if (param_10 == '\0') {
        if (local_68 == 2) {
          puVar4 = &LAB_001628bc;
        }
        else {
          puVar4 = &LAB_0016ba28;
        }
        FUN_00193d5c(local_60,puVar4);
        if ((param_9 == '\0') ||
           (local_78 = FUN_0014244c(param_1,(ulong)*(uint *)(param_1 + 0x98) *
                                            (long)*(int *)(param_1 + 0xa0)), local_78 == 0)) {
          lVar2 = FUN_00143050(param_6,8,0,local_70,0,&local_78);
          if (local_78 == 0) {
            for (lVar3 = 0; (int)lVar3 < (int)local_70; lVar3 = lVar3 + 1) {
              *(long *)(lVar2 + lVar3 * 8) =
                   *(long *)(param_1 + 0xa8) +
                   (long)(param_2 << 2) + (long)((param_3 + (int)lVar3) * *(int *)(param_1 + 0xa0));
            }
            FUN_001919f0(local_60,lVar2);
            FUN_001418d0(param_6,lVar2);
            FUN_00191ab0(local_60,local_58);
          }
          else {
            local_78 = 0x40;
          }
        }
      }
      goto LAB_00167a08;
    }
  }
  local_78 = 3;
LAB_00167a08:
  FUN_00191ee0(&local_60,&local_58,0);
  FUN_00140708(auStack_50);
  return local_78;
}

