// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ceb4、FUN_0002d008、FUN_00020b0c、FUN_00063570、FUN_00038750，操作全局量 LAB_00063d84、LAB_00063e84，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063c5c
// 地址：0x63c5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00063c5c(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,short param_7,undefined1 param_8,undefined1 param_9,
                 char param_10,int param_11)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_4c;

  iVar6 = param_1[2];
  uVar1 = FUN_0002ceb4(*(undefined4 *)(iVar6 + 0xc));
  if ((*(byte *)(param_2 + 0x2a) & 0x20) == 0) {
    uVar3 = 0x21;
  }
  else {
    uVar3 = 0x1e;
  }
  if (param_10 == '\0') {
    FUN_0002d008(iVar6,uVar3,param_4,uVar1,param_6,(int)param_7);
  }
  local_4c = FUN_00020b0c(*param_1,param_2,0);
  local_4c = param_3 | local_4c;
  if (local_4c != 0) {
    uVar2 = FUN_00063570(param_1,param_3,0,0,3,param_2,param_9);
    if (*(int *)(*param_1 + 0x18) << 0xc < 0) {
      uVar5 = FUN_00038750(param_1,param_2);
      uVar2 = uVar2 | uVar5;
    }
    iVar4 = param_1[0xb];
    local_4c = iVar4 + 1;
    param_1[0xb] = *(short *)(param_2 + 0x22) + 1 + iVar4;
    FUN_0002cf84(iVar6,0x54,param_6,local_4c,0);
    iVar7 = (int)*(short *)(param_2 + 0x22);
    if (0 < iVar7) {
      uVar5 = 0;
      do {
        if ((uVar2 == 0xffffffff) || (((int)uVar5 < 0x20 && ((1 << (uVar5 & 0xff) & uVar2) != 0))))
        {
          FUN_0003d198(iVar6,param_2,param_4,uVar5,iVar4 + 2 + uVar5);
          iVar7 = (int)*(short *)(param_2 + 0x22);
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar7);
    }
    iVar4 = *(int *)(iVar6 + 0x88);
    FUN_00063c00(param_1,param_3,0x6d,0,1,param_2,local_4c,param_9,uVar1);
    if (iVar4 < *(int *)(iVar6 + 0x88)) {
      FUN_0002d008(iVar6,uVar3,param_4,uVar1,param_6,(int)param_7);
    }
    FUN_00061688(param_1,param_2,local_4c,0,0,0);
  }
  if (*(int *)(param_2 + 0xc) != 0) goto LAB_00063d84;
  FUN_0004e880(param_1,param_2,param_4,param_5,0,param_11);
  FUN_0002cf84(iVar6,0x75,param_4,param_8,0);
  FUN_000274a4(iVar6,0xffffffff,param_2,0xffffffec);
  if (param_10 == '\0') {
    if (-1 < param_11) goto LAB_00063e84;
LAB_00063e62:
    param_10 = '\0';
  }
  else {
    if (0 < *(int *)(iVar6 + 0x88)) {
      *(undefined1 *)(*(int *)(iVar6 + 0x88) * 0x14 + *(int *)(iVar6 + 0x58) + -0x11) = 4;
    }
    if (-1 < param_11) {
LAB_00063e84:
      FUN_0002cf84(iVar6,0x75,param_11,0,0);
    }
    if (param_10 != '\x02') goto LAB_00063e62;
  }
  if (0 < *(int *)(iVar6 + 0x88)) {
    *(char *)(*(int *)(iVar6 + 0x88) * 0x14 + *(int *)(iVar6 + 0x58) + -0x11) = param_10;
  }
LAB_00063d84:
  if (*(int *)(*param_1 + 0x18) << 0xc < 0) {
    FUN_00063654(param_1,param_2,0,local_4c,0,0);
  }
  FUN_00063c00(param_1,param_3,0x6d,0,2,param_2,local_4c,param_9,uVar1);
  iVar4 = *(int *)(*(int *)(iVar6 + 0xc) + 0x4c);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + ~uVar1 * 4) = *(undefined4 *)(iVar6 + 0x88);
  }
  return;
}
