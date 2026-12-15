// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001a6d0、LAB_0001a6d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a690
// 地址：0x1a690
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte * FUN_0001a690(byte *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  do {
    pbVar2 = param_1;
    param_1 = pbVar2 + 1;
    uVar4 = (uint)*pbVar2;
    if (uVar4 == 0x27) {
LAB_0001a6d0:
      param_1 = pbVar2;
      goto LAB_0001a6d8;
    }
    if (uVar4 < 0x28) {
      if (uVar4 == 0) {
        return (byte *)0x0;
      }
      if (uVar4 == 0x22) goto LAB_0001a6d0;
    }
    else {
      if (uVar4 == 0x5b) {
        bVar1 = pbVar2[1];
        if (bVar1 != 0 && bVar1 != 0x5d) {
          do {
            param_1 = param_1 + 1;
            bVar1 = *param_1;
          } while (bVar1 != 0 && bVar1 != 0x5d);
        }
        if (bVar1 != 0) {
          param_1 = param_1 + 1;
        }
        goto LAB_0001a70c;
      }
      if (uVar4 == 0x60) goto LAB_0001a6d0;
      if ((int)(uVar4 << 0x18) < 0) break;
    }
  } while ((&DAT_00084448)[uVar4] == '\0');
  pbVar3 = pbVar2 + 1;
  do {
    do {
      param_1 = pbVar3;
      pbVar3 = param_1 + 1;
    } while ((int)((uint)*param_1 << 0x18) < 0);
  } while ((&DAT_00084448)[*param_1] != '\0');
  goto LAB_0001a70c;
  while ((*param_1 != uVar4 || (param_1 = pbVar3 + 2, pbVar3[2] == uVar4))) {
LAB_0001a6d8:
    pbVar3 = param_1;
    param_1 = pbVar3 + 1;
    if (*param_1 == 0) break;
  }
LAB_0001a70c:
  *param_2 = (int)param_1 - (int)pbVar2;
  return pbVar2;
}
