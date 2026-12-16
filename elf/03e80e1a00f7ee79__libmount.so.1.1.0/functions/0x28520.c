// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00025b84、getpid、fprintf、FUN_000264f4，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00028520
// 地址：0x28520
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028520(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 uVar4;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x151,"context_init_paths");
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar4 = FUN_00025b84();
    *(undefined4 *)(param_1 + 0x68) = uVar4;
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_000264f4(param_1,"utab path initialized to: %s",*(undefined4 *)(param_1 + 0x68));
    }
  }
  if (((param_2 == 0) || (iVar2 = mnt_context_is_nomtab(param_1), pFVar1 = stderr, iVar2 != 0)) ||
     ((*(uint *)(param_1 + 0x74) & 0x10000000) != 0)) {
    uVar4 = 0;
  }
  else {
    if (DAT_00058808 << 0x16 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_000264f4(param_1,"checking for writable tab files");
    }
    *(undefined4 *)(param_1 + 100) = 0;
    iVar2 = mnt_context_switch_target_ns(param_1);
    if (iVar2 != 0) {
      FUN_00025bc8(param_1 + 0x68,param_1 + 0x6c);
      iVar2 = mnt_context_switch_ns(param_1,iVar2);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x10000000;
        return 0;
      }
    }
    uVar4 = 0xffffec6f;
  }
  return uVar4;
}
