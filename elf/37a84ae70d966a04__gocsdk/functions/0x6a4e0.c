// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006a4e0
// 地址：0x6a4e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006a4e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = param_4;
  uVar4 = *(int *)(param_1 + 4) - (param_4 - iVar3);
  *(uint *)(param_1 + 4) = uVar4;
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 + 0x100 + (~uVar4 & 0xffffff00);
    *(uint *)(param_1 + 4) = uVar4;
  }
  uVar5 = uVar4;
  if (0xff < (int)uVar4) {
    uVar5 = uVar4 & 0xff;
  }
  if (0xff < (int)uVar4) {
    *(uint *)(param_1 + 4) = uVar5;
  }
  if ((int)(param_3 + uVar5) < 0x101) {
    __n = 0;
    iVar3 = param_3;
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = 0x100 - uVar5;
      __n = iVar2 * 2;
      iVar3 = param_3 - iVar2;
      memcpy((void *)(param_2 + iVar1 * 2),(void *)(param_1 + uVar5 * 2 + 0x24),__n);
      *(undefined4 *)(param_1 + 4) = 0;
      uVar5 = 0;
      iVar1 = iVar2;
    } while (0x100 < iVar3);
  }
  memcpy((void *)(param_2 + __n),(void *)(param_1 + uVar5 * 2 + 0x24),iVar3 << 1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar3;
  return;
}
