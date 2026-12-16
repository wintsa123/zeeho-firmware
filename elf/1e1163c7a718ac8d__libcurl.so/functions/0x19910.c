// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000196d4、memcpy，操作全局量 LAB_00019958，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019910
// 地址：0x19910
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00019910(int param_1,void *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint __n;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      do {
        iVar1 = FUN_000196d4(param_1);
        if (iVar1 == 0) {
          if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
            *param_4 = 0x1b;
            return -1;
          }
          if (iVar2 == 0) {
            *param_4 = 0x51;
            return -1;
          }
          goto LAB_00019958;
        }
        __n = *(int *)(iVar1 + 4) - *(int *)(iVar1 + 0xc);
      } while (__n == 0);
      if (param_3 <= __n) {
        __n = param_3;
      }
      iVar2 = iVar2 + __n;
      memcpy((void *)(*(int *)(iVar1 + 0xc) + 0x10 + iVar1),param_2,__n);
      param_3 = param_3 - __n;
      *(uint *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + __n;
      param_2 = (void *)((int)param_2 + __n);
    } while (param_3 != 0);
  }
LAB_00019958:
  *param_4 = 0;
  return iVar2;
}
