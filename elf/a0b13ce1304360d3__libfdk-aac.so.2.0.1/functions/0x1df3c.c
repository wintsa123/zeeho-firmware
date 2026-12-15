// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001df3c
// 地址：0x1df3c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0001df3c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if ((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f) == 0x10) {
    uVar4 = 4;
    do {
      uVar1 = param_1[1] - 1;
      if (param_1[1] == 0) {
        uVar2 = FUN_00099df8(param_1 + 2);
        uVar1 = -((int)uVar2 >> 0x1f);
        *param_1 = uVar2;
        param_1[1] = 0x1f;
      }
      else {
        param_1[1] = uVar1;
        uVar1 = *param_1 >> (uVar1 & 0xff) & 1;
      }
      if (uVar1 == 0) {
        uVar3 = param_1[1];
        uVar2 = uVar4 - uVar3;
        uVar1 = 0;
        if ((int)uVar2 < 1) {
          uVar2 = *param_1;
        }
        else {
          if (uVar2 != 0x20) {
            uVar1 = *param_1 << (uVar2 & 0xff);
          }
          uVar2 = FUN_00099df8(param_1 + 2);
          uVar3 = param_1[1] + 0x20;
          *param_1 = uVar2;
        }
        param_1[1] = uVar3 - uVar4;
        uVar4 = ((uVar2 >> (uVar3 - uVar4 & 0xff) | uVar1) & (&DAT_000c5e24)[uVar4]) +
                (1 << (uVar4 & 0xff));
        if ((int)param_2 < 0) {
          uVar4 = -uVar4;
        }
        return uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xd);
    param_2 = 0x2000;
  }
  return param_2;
}
