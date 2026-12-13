// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043b65c
// address: 0x43b65c
// body: available
// range: 0x43b65c-0x43b883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043b65c(long *param_1,undefined1 param_2,undefined4 param_3,char *param_4,undefined1 param_5,
            ushort param_6,char *param_7,long param_8)

{
  void *__dest;
  long *plVar1;
  int iVar2;
  size_t __n;
  size_t __n_00;
  long *__ptr;
  long lVar3;
  long *__ptr_00;
  long *plVar4;
  long *plVar5;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (param_1 == (long *)0x0 || param_4 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((*param_4 != '\0') && (param_8 != 0)) {
    if ((*(ushort *)(*param_1 + 0x468) & param_6) == 0) {
      FUN_004384a0(param_1,"Config methods not supported svc: 0x%x dev: 0x%x",param_6);
    }
    else {
      iVar2 = FUN_0043742c(param_1,param_4,&local_8);
      if (iVar2 != 0) {
        if (param_7 == (char *)0x0) {
          __n = 0;
        }
        else {
          __n = strlen(param_7);
        }
        __n_00 = strlen(param_4);
        __ptr = (long *)FUN_0041b438(__n + __n_00 + 0x2a);
        if (__ptr != (long *)0x0) {
          *(undefined1 *)((long)__ptr + 0x16) = param_5;
          *(uint *)(__ptr + 3) = CONCAT22(uStack_6,local_8);
          *(uint *)((long)__ptr + 0x1a) = CONCAT22(uStack_4,uStack_6);
          *(undefined4 *)(__ptr + 2) = param_3;
          *(ushort *)((long)__ptr + 0x14) = param_6 & *(ushort *)(*param_1 + 0x468);
          *(undefined1 *)((long)__ptr + 0x17) = param_2;
          memcpy((char *)((long)__ptr + 0x22),param_4,__n_00);
          for (lVar3 = 0; (*(char *)(param_8 + lVar3) != '\0' && (lVar3 != 2)); lVar3 = lVar3 + 1) {
            *(char *)((long)__ptr + lVar3 + 0x1f) = *(char *)(param_8 + lVar3);
            *(byte *)((long)__ptr + 0x1e) =
                 *(byte *)((long)__ptr + 0x1e) | *(byte *)(param_8 + lVar3);
          }
          if (param_7 != (char *)0x0 && __n != 0) {
            __dest = (void *)((long)__ptr + __n_00 + 0x23);
            __ptr[1] = (long)__dest;
            memcpy(__dest,param_7,__n);
          }
          plVar4 = (long *)param_1[0x92];
          plVar1 = plVar4;
          plVar5 = param_1 + 0x92;
          do {
            __ptr_00 = plVar1;
            if (__ptr_00 == (long *)0x0) {
              *__ptr = (long)plVar4;
              param_1[0x92] = (long)__ptr;
LAB_0043b838:
              FUN_004384a0(param_1,
                           "Added ASP advertisement adv_id=0x%x config_methods=0x%x svc_state=0x%x adv_str=\'%s\' cpt_mask=0x%x"
                           ,param_3,*(undefined2 *)((long)__ptr + 0x14),param_5,param_4,
                           *(undefined1 *)((long)__ptr + 0x1e));
              return 0;
            }
            iVar2 = strcmp((char *)((long)__ptr_00 + 0x22),(char *)((long)__ptr + 0x22));
            if ((int)__ptr_00[2] == (int)__ptr[2]) {
              if (iVar2 != 0) {
                free(__ptr);
                return 0xffffffff;
              }
              *__ptr = *__ptr_00;
              *plVar5 = (long)__ptr;
              free(__ptr_00);
              goto LAB_0043b838;
            }
            if (iVar2 == 0) {
              *__ptr = *__ptr_00;
              *__ptr_00 = (long)__ptr;
              goto LAB_0043b838;
            }
            plVar1 = (long *)*__ptr_00;
            plVar5 = __ptr_00;
          } while( true );
        }
      }
    }
  }
  return 0xffffffff;
}

