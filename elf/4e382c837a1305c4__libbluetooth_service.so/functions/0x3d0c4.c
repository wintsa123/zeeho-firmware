// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xffffffff。
// 名称：FUN_0003d0c4
// 地址：0x3d0c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d0c4(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  do {
    if (param_3 <= (uVar2 & 0xffff)) {
      return 0;
    }
    uVar4 = (uint)*(byte *)(param_1 + uVar2);
    uVar3 = (uint)*(byte *)(param_2 + uVar2);
    if (uVar4 - 0x41 < 0x1a) {
      uVar4 = uVar4 + 0x20;
    }
    uVar2 = uVar2 + 1;
    if (uVar3 - 0x41 < 0x1a) {
      uVar3 = uVar3 + 0x20;
    }
  } while (uVar4 == uVar3);
  if (uVar4 < uVar3) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
