// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019e98
// 地址：0x19e98
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00019e98(int *param_1,int *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  void *__s1;

  uVar5 = 0;
  while (iVar3 = *param_2, (int)uVar5 < iVar3) {
    iVar2 = *param_1;
    __s1 = (void *)(iVar2 + uVar5 * 0x90);
    iVar1 = memcmp(__s1,param_3,6);
    if (iVar1 == 0) {
      uVar4 = iVar3 - 1;
      if (uVar5 < uVar4) {
        memmove(__s1,(void *)(uVar5 * 0x90 + 0x90 + iVar2),(uVar4 - uVar5) * 0x90);
      }
      *param_2 = *param_2 + -1;
    }
    else {
      uVar5 = uVar5 + 1;
    }
  }
  return;
}
