// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、memcmp，操作全局量 LAB_4158f046，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158f012
// 地址：0x4158f012
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4158f012(int *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  byte *pbVar6;
  ushort *puVar7;

  if (*param_1 << 0x1b < 0) {
    piVar2 = param_2;
    piVar3 = param_1;
    if (-1 < *param_2 << 0x1b) {
LAB_4158f046:
      if (piVar2[1] == (int)(short)piVar3[1]) {
        puVar4 = (ushort *)(piVar2 + 2);
        pbVar6 = (byte *)((int)piVar3 + 5);
        puVar7 = puVar4 + piVar2[1];
        do {
          if (puVar7 <= puVar4) {
            return true;
          }
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          pbVar6 = pbVar6 + 1;
        } while (uVar1 == *pbVar6);
      }
      return false;
    }
    if ((short)param_1[1] != (short)param_2[1]) {
      return false;
    }
    iVar5 = strcmp((char *)((int)param_1 + 6),(char *)((int)param_2 + 6));
  }
  else {
    piVar2 = param_1;
    piVar3 = param_2;
    if (*param_2 << 0x1b < 0) goto LAB_4158f046;
    if (param_1[1] != param_2[1]) {
      return false;
    }
    iVar5 = memcmp(param_1 + 2,param_2 + 2,param_1[1] << 1);
  }
  return iVar5 == 0;
}
