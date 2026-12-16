// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00215db8
// 地址：0x215db8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00215db8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s2;

  if (((char *)*param_1 == (char *)*param_2) ||
     (iVar1 = strcmp((char *)*param_1,(char *)*param_2), iVar1 == 0)) {
    __s2 = (char *)param_2[1];
    if ((char *)param_1[1] == (char *)0x0) {
      return -(uint)(__s2 != (char *)0x0);
    }
    if (__s2 != (char *)0x0) {
      iVar1 = strcmp((char *)param_1[1],__s2);
      return iVar1;
    }
    iVar1 = 1;
  }
  return iVar1;
}
