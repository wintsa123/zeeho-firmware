// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c068，操作全局量 LAB_4150c20c、DAT_416216e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150c1e0
// 地址：0x4150c1e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150c1e0(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = param_1 & 0xfffffc00;
  if (uVar3 == 0xdc00) {
    uVar3 = *param_2 & 0xfc00;
    if (uVar3 == 0xd800) {
      uVar3 = (*param_2 & 0xffff) * 0x400;
      uVar1 = param_1 + 0xfca02400 + uVar3;
      goto LAB_4150c20c;
    }
  }
  uVar1 = param_1;
LAB_4150c20c:
  *param_2 = param_1;
  uVar4 = FUN_4150c068(uVar1,uVar1,param_1,uVar3,uVar3);
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)*(short *)((int)uVar4 + 0xc);
  if ((int)((uint)*(byte *)((int)uVar4 + 0xe) << 0x1c) < 0) {
    if (*(short *)(&DAT_416216e4 + iVar2 * 2) == 1) {
      uVar3 = (uint)*(ushort *)(&DAT_416216e6 + iVar2 * 2);
    }
  }
  else {
    uVar3 = uVar3 + iVar2;
  }
  return uVar3;
}
