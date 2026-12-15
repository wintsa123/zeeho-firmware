// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e30、FUN_0003ef70、FUN_0005761c、FUN_0002bd2c、time，使用字符串 "Shuffling %i addresses"，并访问全局量 DAT_00075870，根据条件分支处理。
// 名称：FUN_0002bf5c
// 地址：0x2bf5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002bf5c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 auStack_130 [268];

  if (((int)((uint)*(byte *)(param_1 + 0x678) << 0x1a) < 0) && (param_2 != 0)) {
    iVar2 = 0;
    iVar6 = param_2;
    do {
      iVar4 = iVar2;
      iVar6 = *(int *)(iVar6 + 0x1c);
      iVar2 = iVar4 + 1;
    } while (iVar6 != 0);
    if (iVar2 != 1) {
      iVar2 = iVar2 * 4;
      FUN_00020e30(param_1,"Shuffling %i addresses");
      piVar1 = (int *)(*DAT_00075870)(iVar2);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *piVar1 = param_2;
      iVar6 = 0;
      piVar3 = piVar1;
      iVar5 = param_2;
      do {
        iVar5 = *(int *)(iVar5 + 0x1c);
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 1;
        *piVar3 = iVar5;
      } while (iVar6 < iVar4);
      iVar6 = (*DAT_00075870)(iVar2);
      if (iVar6 == 0) {
        (*DAT_00075874)(piVar1);
        return 0;
      }
      iVar2 = FUN_0003ef70(param_1,iVar6,iVar2);
      if (iVar2 == 0) {
        iVar2 = iVar4 + 1;
        puVar7 = (undefined4 *)(iVar6 + iVar4 * 4);
        piVar3 = piVar1 + iVar4;
        do {
          FUN_0005761c(*puVar7,iVar2);
          iVar2 = iVar2 + -1;
          iVar5 = piVar1[extraout_r1];
          piVar1[extraout_r1] = *piVar3;
          piVar8 = piVar3 + -1;
          *piVar3 = iVar5;
          puVar7 = puVar7 + -1;
          piVar3 = piVar8;
        } while (piVar8 != piVar1);
        iVar2 = 0;
        piVar3 = piVar1;
        do {
          iVar5 = *piVar3;
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
          *(int *)(iVar5 + 0x1c) = *piVar3;
        } while (iVar2 < iVar4);
        *(undefined4 *)(piVar1[iVar4] + 0x1c) = 0;
        param_2 = *piVar1;
      }
      (*DAT_00075874)(iVar6);
      (*DAT_00075874)(piVar1);
    }
  }
  piVar1 = (int *)(*DAT_00075880)(1,0xc);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = FUN_0002bd2c(param_3,param_4,param_5,auStack_130);
  piVar1[2] = 1;
  *piVar1 = param_2;
  time(piVar1 + 1);
  if (piVar1[1] == 0) {
    piVar1[1] = 1;
  }
  iVar2 = FUN_0002b3f8(*(undefined4 *)(param_1 + 0x68),auStack_130,iVar2 + 1,piVar1);
  if (iVar2 == 0) {
    (*DAT_00075874)(piVar1);
  }
  else {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return iVar2;
}
