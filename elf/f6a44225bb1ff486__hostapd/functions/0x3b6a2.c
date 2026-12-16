// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a67c、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b6a2
// 地址：0x3b6a2
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0003b6a2(int param_1,uint param_2,void *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  while( true ) {
    if (iVar4 == iVar2) {
      return 0xffffffff;
    }
    uVar5 = FUN_0003a67c(param_1);
    pbVar1 = (byte *)uVar5;
    if (*pbVar1 == param_2) break;
    iVar2 = (int)((ulonglong)uVar5 >> 0x20) + 1;
  }
  if (pbVar1[1] < 2) {
    return 0xffffffff;
  }
  uVar3 = pbVar1[1] - 2;
  if (param_3 != (void *)0x0) {
    if (uVar3 <= param_4) {
      param_4 = uVar3;
    }
    memcpy(param_3,pbVar1 + 2,param_4);
  }
  return uVar3;
}
