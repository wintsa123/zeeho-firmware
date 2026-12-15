// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c3ae、FUN_4150c40a、FUN_4150c598、FUN_4150c710、FUN_4150c1a8，操作全局量 LAB_4150d0f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150d03c
// 地址：0x4150d03c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4150d03c(int param_1,uint param_2,uint param_3,undefined2 *param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_120 [236];
  int local_34;
  ushort *local_30;
  int local_2c;

  if ((int)param_3 < 0) {
    param_3 = param_3 + param_2;
  }
  if (param_3 + param_5 <= param_2) {
    if (param_5 == 0) {
      return param_3;
    }
    if (param_2 != 0) {
      if (param_5 == 1) {
        uVar1 = FUN_4150c3ae(param_1,param_2,*param_4,param_3);
        return uVar1;
      }
      if ((500 < (int)param_2) && (5 < param_5)) {
        FUN_4150c40a(param_4,param_5,auStack_120,param_6);
        param_3 = param_3 & ~((int)param_3 >> 0x1f);
        if (param_5 == 0) {
          if ((int)param_2 < (int)param_3) {
            param_3 = 0xffffffff;
          }
        }
        else {
          param_3 = FUN_4150c598(param_1,param_2,param_3,param_4,param_5,auStack_120,param_6);
        }
        return param_3;
      }
      puVar4 = (ushort *)(param_1 + param_3 * 2);
      uVar1 = param_5 - 1;
      local_30 = (ushort *)(param_1 + (param_2 - param_5) * 2);
      if (param_6 == 1) {
        iVar5 = 0;
        iVar6 = 0;
        for (iVar3 = 0; iVar3 < param_5; iVar3 = iVar3 + 1) {
          iVar6 = (uint)(ushort)param_4[iVar3] + iVar6 * 2;
          iVar5 = (uint)puVar4[iVar3] + iVar5 * 2;
        }
        iVar5 = iVar5 - (uint)puVar4[uVar1];
        while (puVar4 <= local_30) {
          iVar5 = iVar5 + (uint)puVar4[uVar1];
          if ((iVar6 == iVar5) && (iVar3 = FUN_4150c710(param_4,puVar4,param_5), iVar3 == 0)) {
LAB_4150d0f6:
            return (int)puVar4 - param_1 >> 1;
          }
          if ((int)uVar1 < 0x20) {
            iVar5 = iVar5 - ((uint)*puVar4 << (uVar1 & 0xff));
          }
          iVar5 = iVar5 << 1;
          puVar4 = puVar4 + 1;
        }
      }
      else {
        iVar3 = 0;
        iVar6 = 0;
        for (iVar5 = 0; iVar5 < param_5; iVar5 = iVar5 + 1) {
          local_34 = iVar5 << 1;
          iVar2 = FUN_4150c1a8(param_4 + iVar5,param_4);
          iVar6 = iVar2 + iVar6 * 2;
          iVar2 = FUN_4150c1a8((int)puVar4 + local_34,param_1);
          iVar3 = iVar2 + iVar3 * 2;
        }
        local_34 = uVar1 * 2;
        iVar5 = FUN_4150c1a8(puVar4 + uVar1,param_1);
        iVar2 = local_34 + 2;
        local_2c = (int)param_4 + iVar2;
        iVar3 = iVar3 - iVar5;
        for (; puVar4 <= local_30; puVar4 = puVar4 + 1) {
          iVar5 = FUN_4150c1a8((int)puVar4 + local_34,param_1);
          iVar3 = iVar3 + iVar5;
          if ((iVar6 == iVar3) &&
             (iVar5 = FUN_4150c692(param_4,local_2c,puVar4,(int)puVar4 + iVar2), iVar5 == 0))
          goto LAB_4150d0f6;
          if ((int)uVar1 < 0x20) {
            iVar5 = FUN_4150c1a8(puVar4,param_1);
            iVar3 = iVar3 - (iVar5 << (uVar1 & 0xff));
          }
          iVar3 = iVar3 << 1;
        }
      }
    }
  }
  return 0xffffffff;
}
