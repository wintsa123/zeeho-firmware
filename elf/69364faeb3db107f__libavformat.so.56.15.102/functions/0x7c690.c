// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c690
// 地址：0x7c690
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007c690(int *param_1,void *param_2)

{
  int iVar1;
  int *__s1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 != 0) {
    __s1 = param_1 + 1;
    do {
      iVar1 = memcmp(__s1,param_2,0x10);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = __s1[4];
      __s1 = __s1 + 5;
    } while (iVar2 != 0);
  }
  return 0;
}
