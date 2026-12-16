// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x134、0x180。
// 名称：FUN_00021e70
// 地址：0x21e70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00021e70(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;

  uVar2 = *(uint *)(param_2 + 0x134);
  bVar1 = *(byte *)((int)param_1 + 0x12);
  uVar3 = *(undefined2 *)(param_3 + 0x20);
  *param_1 = param_3;
  *(undefined2 *)((int)param_1 + 0xe) = uVar3;
  param_1[1] = 0;
  *(byte *)((int)param_1 + 0x12) = bVar1 & 0xf8 | 1;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  if (uVar2 != 1) {
    *(byte *)((int)param_1 + 0x12) = bVar1 & 0xf8;
    uVar3 = (undefined2)(uVar2 & 1);
    if ((uVar2 & 1) != 0) {
      uVar3 = 3;
    }
    *(undefined2 *)((int)param_1 + 0xe) = uVar3;
    if ((int)(uVar2 << 0x1e) < 0) {
      *(ushort *)((int)param_1 + 0xe) = *(ushort *)((int)param_1 + 0xe) | 8;
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      *(ushort *)((int)param_1 + 0xe) = *(ushort *)((int)param_1 + 0xe) | 0x40;
    }
    if ((int)(uVar2 << 0x19) < 0) {
      *(ushort *)((int)param_1 + 0xe) = *(ushort *)((int)param_1 + 0xe) | 0x180;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      *(ushort *)((int)param_1 + 0xe) = *(ushort *)((int)param_1 + 0xe) | 0x10;
    }
  }
  return;
}
