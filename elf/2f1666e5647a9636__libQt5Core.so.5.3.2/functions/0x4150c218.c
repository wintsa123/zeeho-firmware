// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c0c8，操作全局量 DAT_416216e4、DAT_416216e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150c218
// 地址：0x4150c218
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150c218(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = FUN_4150c0c8(param_1,param_1,param_3,param_4,param_4);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)*(short *)((int)uVar3 + 0xc);
  if ((int)((uint)*(byte *)((int)uVar3 + 0xe) << 0x1c) < 0) {
    if (*(short *)(&DAT_416216e4 + iVar2 * 2) == 1) {
      uVar1 = (uint)*(ushort *)(&DAT_416216e6 + iVar2 * 2);
    }
  }
  else {
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1;
}
