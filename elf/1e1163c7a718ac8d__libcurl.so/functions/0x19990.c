// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019644、memcpy，操作全局量 LAB_000199e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019990
// 地址：0x19990
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00019990(int *param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  void *__src;
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  *param_4 = 0;
  if (param_3 != 0) {
    do {
      while( true ) {
        iVar1 = *param_1;
        if (iVar1 == 0) goto LAB_000199e0;
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(iVar1 + 0xc);
        __n = iVar3 - iVar2;
        __src = (void *)(iVar2 + 0x10 + iVar1);
        if (__n != 0) break;
        FUN_00019644(param_1);
      }
      if (param_3 < __n) {
        iVar4 = iVar4 + param_3;
        memcpy(param_2,__src,param_3);
        *(size_t *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_3;
        FUN_00019644(param_1);
        break;
      }
      memcpy(param_2,__src,__n);
      param_3 = param_3 + (iVar2 - iVar3);
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar4 = iVar4 + __n;
      param_2 = (void *)((int)param_2 + __n);
      FUN_00019644(param_1);
    } while (param_3 != 0);
LAB_000199e0:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  *param_4 = 0x51;
  return -1;
}
