// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0002b190，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002bfb8
// 地址：0x2bfb8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bfb8(int param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 uVar1;
  __pid_t param2;
  undefined4 *puVar2;
  undefined4 *puVar3;

  param0 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x3c,"mnt_context_append_additional_mount");
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ad","libmount/src/context_mount.c",0x3d,"mnt_context_append_additional_mount");
  }
  puVar3 = param_2 + 1;
  if (puVar3 == (undefined4 *)param_2[1]) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_0002b190(param_1,"mount: add additional flag: 0x%08lx",*param_2);
    }
    puVar2 = *(undefined4 **)(param_1 + 0x50);
    uVar1 = 0;
    *(undefined4 **)(param_1 + 0x50) = puVar3;
    param_2[1] = param_1 + 0x4c;
    param_2[2] = puVar2;
    *puVar2 = puVar3;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
