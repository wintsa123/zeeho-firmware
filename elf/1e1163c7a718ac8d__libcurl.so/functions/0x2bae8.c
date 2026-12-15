// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075870、DAT_0005b603，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002bae8
// 地址：0x2bae8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_0002bae8(undefined4 *param_1,byte *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_21 [5];

  piVar1 = (int *)(*DAT_00075870)(param_1[5] + (param_1[3] + 6) * 2);
  if (piVar1 != (int *)0x0) {
    uVar3 = param_1[4];
    iVar4 = param_1[3];
    piVar2 = piVar1 + 3;
    *piVar1 = (int)param_1;
    piVar1[1] = (int)piVar2;
    piVar1[2] = iVar4 + (int)piVar2;
    if (uVar3 < param_3) {
      (*(code *)*param_1)();
      (*(code *)param_1[1])(piVar1[1],param_2,param_3);
      param_2 = (byte *)(piVar1[2] + param_1[3]);
      (*(code *)param_1[2])(param_2,piVar1[1]);
      param_3 = param_1[5];
      piVar2 = (int *)piVar1[1];
    }
    (*(code *)*param_1)(piVar2);
    (*(code *)*param_1)(piVar1[2]);
    if (param_3 != 0) {
      pbVar5 = param_2;
      do {
        local_21[0] = *pbVar5 ^ 0x36;
        (*(code *)param_1[1])(piVar1[1],local_21,1);
        pbVar6 = pbVar5 + 1;
        local_21[0] = *pbVar5 ^ 0x5c;
        (*(code *)param_1[1])(piVar1[2],local_21,1);
        pbVar5 = pbVar6;
      } while (param_2 + param_3 != pbVar6);
    }
    if (param_3 < (uint)param_1[4]) {
      do {
        (*(code *)param_1[1])(piVar1[1],&DAT_0005b603,1);
        param_3 = param_3 + 1;
        (*(code *)param_1[1])(piVar1[2],&DAT_0005b604);
      } while (param_3 < (uint)param_1[4]);
    }
  }
  return piVar1;
}
