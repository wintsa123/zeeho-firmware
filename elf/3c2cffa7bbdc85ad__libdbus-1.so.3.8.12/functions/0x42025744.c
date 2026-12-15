// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、memmove、FUN_420256d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42025744
// 地址：0x42025744
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42025744(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s1;
  int iVar5;

  __s1 = (char *)*param_2;
  if (__s1 == (char *)0x0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *param_4 = *(undefined4 *)(param_1 + 8);
      *param_5 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  }
  else {
    iVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x18);
    while (iVar1 = iVar3 + iVar5 >> 1, iVar5 < iVar3) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
      iVar2 = strcmp(__s1,(char *)(iVar4 + 0x21));
      if (iVar2 == 0) {
        iVar3 = FUN_42025744(iVar4,param_2 + 1,param_3,param_4,param_5);
        if (iVar3 == 0) {
          return 0;
        }
        if (*param_3 == 0) {
          return iVar3;
        }
        iVar2 = *(int *)(param_1 + 0x14);
        iVar4 = *(int *)(iVar2 + iVar1 * 4);
        iVar5 = 0;
        if (*(int *)(iVar4 + 0x18) == 0) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            memmove((void *)(iVar2 + iVar1 * 4),(void *)(iVar2 + (iVar1 + 1) * 4),
                    ((*(int *)(param_1 + 0x18) - iVar1) + -1) * 4);
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
            *(undefined4 *)(iVar4 + 4) = 0;
            iVar5 = 1;
            FUN_420256d8(iVar4);
          }
          else {
            iVar5 = 0;
          }
        }
        *param_3 = iVar5;
        return iVar3;
      }
      if (iVar2 < 0) {
        iVar3 = iVar1;
      }
      else {
        iVar5 = iVar1 + 1;
      }
    }
  }
  return 0;
}
