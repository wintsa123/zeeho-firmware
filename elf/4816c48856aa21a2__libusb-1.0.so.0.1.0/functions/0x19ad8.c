// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019878、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019ad8
// 地址：0x19ad8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

uint FUN_00019ad8(int param_1,int param_2,void *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  void *__src;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)(param_1 + 0x5c) + -0x12;
  __src = (void *)(*(int *)(param_1 + 0x58) + 0x12);
  iVar2 = 0;
  *param_5 = 0;
  while( true ) {
    uVar1 = FUN_00019878(*(undefined4 *)(param_1 + 0x1c),__src,iVar3);
    iVar3 = iVar3 - uVar1;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    bVar4 = iVar2 == param_2;
    iVar2 = iVar2 + 1;
    if (bVar4) break;
    __src = (void *)((int)__src + uVar1);
  }
  if (uVar1 <= param_4) {
    param_4 = uVar1;
  }
  memcpy(param_3,__src,param_4);
  return param_4;
}
