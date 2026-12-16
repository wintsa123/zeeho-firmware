// 功能：内部函数：作为内部辅助例程执行数据处理；调用 reg_get_max_bandwidth，操作全局量 LAB_000146da、LAB_000146de，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001464c
// 地址：0x1464c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_0001464c(undefined4 param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_2[2];
  if ((int)(param_2[5] << 0x14) < 0) {
    uVar3 = reg_get_max_bandwidth();
  }
  iVar2 = (uint)*(ushort *)(param_3 + 4) * 1000;
  if (iVar2 - 5000U < *param_2) {
    uVar1 = 0x1000;
  }
  else if (param_2[1] < iVar2 + 5000U) {
    uVar1 = 0x1000;
  }
  else {
    uVar1 = 0;
  }
  if ((iVar2 - 10000U < *param_2) || (param_2[1] < iVar2 + 10000U)) {
    uVar1 = uVar1 | 0x800;
  }
  if (uVar3 < 10000) {
    uVar1 = uVar1 | 0x1000;
LAB_000146da:
    uVar1 = uVar1 | 0x800;
LAB_000146de:
    uVar1 = uVar1 | 0x30;
  }
  else {
    if (uVar3 < 20000) goto LAB_000146da;
    if (uVar3 < 40000) goto LAB_000146de;
    if (79999 < uVar3) {
      if (159999 < uVar3) {
        return uVar1;
      }
      goto LAB_000146e6;
    }
  }
  uVar1 = uVar1 | 0x80;
LAB_000146e6:
  return uVar1 | 0x100;
}
