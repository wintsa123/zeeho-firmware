// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002a06a、LAB_00029ff6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029fa0
// 地址：0x29fa0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029fa0(uint *param_1,uint *param_2,short *param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar6 = param_4 + -1;
  if (iVar6 < 1) {
    uVar4 = 0;
    uVar7 = 0;
    iVar3 = 0;
LAB_0002a06a:
    if (iVar3 != iVar6) goto LAB_00029ff6;
LAB_0002a054:
    uVar4 = uVar4 + ((int)param_3[iVar3] * (int)param_3[iVar3] >> (uVar7 & 0xff));
  }
  else {
    uVar4 = (int)param_3[1] * (int)param_3[1] + (int)*param_3 * (int)*param_3;
    if ((int)uVar4 < 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 0;
      do {
        iVar5 = iVar3;
        iVar3 = iVar5 + 2;
        if (iVar6 <= iVar3) {
          uVar7 = 0;
          goto joined_r0x00029fe8;
        }
        uVar4 = (int)param_3[iVar3] * (int)param_3[iVar3] +
                (int)param_3[iVar5 + 3] * (int)param_3[iVar5 + 3] + uVar4;
      } while (-1 < (int)uVar4);
      iVar3 = iVar5 + 4;
    }
    uVar4 = uVar4 >> 2;
    if (iVar6 <= iVar3) {
      uVar7 = 2;
      goto LAB_0002a06a;
    }
    uVar7 = 2;
    iVar5 = iVar3;
    do {
      iVar2 = iVar5 + 1;
      psVar1 = param_3 + iVar5;
      iVar5 = iVar5 + 2;
      uVar4 = ((uint)((int)param_3[iVar2] * (int)param_3[iVar2] + (int)*psVar1 * (int)*psVar1) >>
              (uVar7 & 0xff)) + uVar4;
      if ((int)uVar4 < 0) {
        uVar7 = uVar7 + 2;
        uVar4 = uVar4 >> 2;
      }
    } while (iVar5 < iVar6);
    iVar3 = iVar3 + 2 + ((param_4 + -2) - iVar3 & 0xfffffffeU);
joined_r0x00029fe8:
    if (iVar6 == iVar3) goto LAB_0002a054;
  }
  if ((uVar4 & 0xc0000000) != 0) {
    uVar4 = uVar4 >> 2;
    uVar7 = uVar7 + 2;
  }
LAB_00029ff6:
  *param_2 = uVar7;
  *param_1 = uVar4;
  return;
}
