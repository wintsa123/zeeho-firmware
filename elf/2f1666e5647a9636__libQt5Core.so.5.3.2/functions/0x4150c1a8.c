// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c068，操作全局量 DAT_416216e4、DAT_416216e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150c1a8
// 地址：0x4150c1a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150c1a8(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = 0xfffffc00;
  uVar1 = (uint)*param_1;
  if (((uVar1 & 0xfffffc00) == 0xdc00) && (param_2 < param_1)) {
    param_1 = (ushort *)(uint)param_1[-1];
    uVar3 = (uint)param_1 & 0xfffffc00;
    if (uVar3 == 0xd800) {
      uVar1 = uVar1 + 0xfca02400 + (int)param_1 * 0x400;
    }
  }
  uVar4 = FUN_4150c068(uVar1,uVar1,uVar3,param_1,param_1);
  uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)*(short *)((int)uVar4 + 0xc);
  if ((int)((uint)*(byte *)((int)uVar4 + 0xe) << 0x1c) < 0) {
    if (*(short *)(&DAT_416216e4 + iVar2 * 2) == 1) {
      uVar1 = (uint)*(ushort *)(&DAT_416216e6 + iVar2 * 2);
    }
  }
  else {
    uVar1 = uVar1 + iVar2;
  }
  return uVar1;
}
