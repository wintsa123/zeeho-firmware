// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b367b0、FUN_41b3c5ce、FUN_41ae3b82、FUN_41b2c6bc、FUN_41b3c3d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b379de
// 地址：0x41b379de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b379de(undefined4 param_1,int *param_2,undefined4 *param_3,QTextFormat *param_4,
                 int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextFormat *pQVar5;
  int *piVar6;
  int iVar7;
  int local_30 [3];

  uVar1 = *param_3;
  *(undefined4 *)param_4 = param_3[1];
  *param_5 = param_3[2];
  iVar2 = FUN_41b367b0(uVar1);
  for (iVar7 = 0;
      iVar7 < *(int *)(*(int *)(iVar2 + 0x50) + 0xc) - *(int *)(*(int *)(iVar2 + 0x50) + 8);
      iVar7 = iVar7 + 1) {
    FUN_41b3c5ce(iVar2 + 0x50,iVar7);
    FUN_41ae3b82();
    iVar3 = FUN_41b367b0();
    if (*(char *)(iVar3 + 0x4d) == '\0') {
      if ((*(int *)(iVar3 + 8) <= *param_2) &&
         (*param_2 < *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x10))) {
        FUN_41b3c5ce(iVar2 + 0x50,iVar7);
        uVar1 = FUN_41ae3b82();
        FUN_41b2c6bc((QTextFormat *)local_30,uVar1);
        iVar4 = FUN_41b3c3d4((QTextFormat *)local_30);
        QTextFormat::~QTextFormat((QTextFormat *)local_30);
        if (iVar4 == 1) {
          local_30[0] = *(int *)(iVar3 + 4) + *(int *)(iVar3 + 0xc);
          if (*(int *)param_4 < local_30[0]) {
            pQVar5 = (QTextFormat *)local_30;
          }
          else {
            pQVar5 = param_4;
          }
          *(int *)param_4 = *(int *)pQVar5;
        }
        else {
          if (*param_5 < *(int *)(iVar3 + 4)) {
            piVar6 = param_5;
          }
          else {
            piVar6 = (int *)(iVar3 + 4);
          }
          *param_5 = *piVar6;
        }
      }
    }
  }
  return;
}
