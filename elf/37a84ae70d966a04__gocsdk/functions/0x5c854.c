// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005d604、FUN_0005c048，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005c854
// 地址：0x5c854
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4
FUN_0005c854(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,short param_8,undefined1 *param_9)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar6 = *param_1;
  if (iVar6 == 8000) {
    if (param_4 != 0x50) {
      return 0xffffffff;
    }
  }
  else {
    if (iVar6 != 48000 && (iVar6 != 16000 && iVar6 != 32000)) {
      return 0xffffffff;
    }
    if (param_4 != 0xa0) {
      return 0xffffffff;
    }
  }
  *param_9 = 0;
  iVar6 = param_1[0xa6];
  *param_7 = param_6;
  iVar6 = FUN_0005d604(param_1 + 0x66,param_2,param_3,param_5,*param_1,(int)(short)iVar6);
  if (iVar6 == -1) {
    return 0xffffffff;
  }
  if ((((short)param_1[2] < 3) && ((short)param_1[0xa6] == 0 || (short)param_1[2] != 2)) &&
     (iVar6 = FUN_0005c048(param_1,param_6,param_7,(int)(short)param_1[0x61],(int)param_8,param_9),
     iVar6 == -1)) {
    return 0xffffffff;
  }
  sVar1 = *(short *)((int)param_1 + 0x12e);
  if (sVar1 < 2) {
    if (sVar1 != 1) {
      return 0;
    }
  }
  else {
    piVar2 = param_1 + 0x31;
    piVar5 = param_1 + 0x3b;
    do {
      piVar4 = piVar5;
      piVar3 = piVar2;
      piVar5 = piVar4 + 4;
      iVar6 = piVar4[1];
      iVar8 = piVar4[2];
      iVar7 = piVar4[3];
      *piVar3 = *piVar4;
      piVar3[1] = iVar6;
      piVar3[2] = iVar8;
      piVar3[3] = iVar7;
      piVar2 = piVar3 + 4;
    } while (piVar5 != param_1 + 0x43);
    iVar6 = piVar4[5];
    piVar3[4] = *piVar5;
    piVar3[5] = iVar6;
    param_1[0x27] = param_1[0x2c];
    param_1[0x28] = param_1[0x2d];
    param_1[0x29] = param_1[0x2e];
    param_1[0x2a] = param_1[0x2f];
    param_1[0x2b] = param_1[0x30];
  }
  *(short *)((int)param_1 + 0x12e) = sVar1 + -1;
  return 0;
}
