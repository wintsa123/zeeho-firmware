// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat64，根据条件分支处理，返回处理结果。
// 名称：FUN_41de7b24
// 地址：0x41de7b24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41de7b24(char *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  stat64 sStack_70;

  if ((param_2 & 0x200) == 0) {
    iVar1 = __xstat64(3,param_1,&sStack_70);
    if (iVar1 != 0) {
      return false;
    }
  }
  else {
    iVar1 = (*(code *)*param_3)(param_1,&sStack_70);
    if (iVar1 != 0) {
      return false;
    }
  }
  return (sStack_70.st_mode & 0xf000) == 0x4000;
}
