// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017af0
// 地址：0x17af0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00017af0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar1 = param_2 - 1;
  if (uVar1 < *param_1) {
    do {
      if (param_1[2] == 0) {
        if (*param_1 < 0xfa1) {
          return (int)(uint)*(byte *)((int)param_1 + (uVar1 >> 3) + 0xc) >> (uVar1 & 7) & 1;
        }
        uVar3 = uVar1 % 0x7d;
        uVar2 = param_1[uVar3 + 3];
        if (uVar2 == 0) {
          return 0;
        }
        do {
          if (uVar1 + 1 == uVar2) {
            return 1;
          }
          uVar3 = (uVar3 + 1) % 0x7d;
          uVar2 = param_1[uVar3 + 3];
        } while (uVar2 != 0);
        return 0;
      }
      uVar4 = FUN_0007d594();
      uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
      param_1 = (uint *)param_1[(int)uVar4 + 3];
    } while (param_1 != (uint *)0x0);
  }
  return 0;
}
