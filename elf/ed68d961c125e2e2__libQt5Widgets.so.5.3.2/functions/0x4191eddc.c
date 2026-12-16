// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419218f4、FUN_4186e0ca、FUN_4191ed94，操作全局量 LAB_4191edf2、LAB_4191eeb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191eddc
// 地址：0x4191eddc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191eddc(QString *param_1,QString *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  QString *pQVar5;
  QString *pQVar6;
  undefined4 *local_30;
  undefined4 auStack_2c [2];

  pQVar4 = param_1 + 4;
LAB_4191edf2:
  iVar2 = (int)param_2 - (int)param_1;
  if (0x40 < iVar2) {
    pQVar5 = param_2 + -4;
    if (param_3 != 0) {
      iVar2 = iVar2 >> 3;
      param_3 = param_3 + -1;
      pQVar6 = param_1 + iVar2 * 4;
      iVar3 = operator<(pQVar4,pQVar6);
      if (iVar3 == 0) {
        iVar3 = operator<(pQVar4,pQVar5);
        if (iVar3 != 0) {
          uVar1 = *(undefined4 *)param_1;
          goto LAB_4191eeb0;
        }
        iVar3 = operator<(pQVar6,pQVar5);
        uVar1 = *(undefined4 *)param_1;
        if (iVar3 != 0) goto LAB_4191ee9a;
      }
      else {
        iVar3 = operator<(pQVar6,pQVar5);
        if (iVar3 == 0) {
          iVar2 = operator<(pQVar4,pQVar5);
          uVar1 = *(undefined4 *)param_1;
          if (iVar2 != 0) {
LAB_4191ee9a:
            *(undefined4 *)param_1 = *(undefined4 *)(param_2 + -4);
            *(undefined4 *)(param_2 + -4) = uVar1;
            goto LAB_4191eeb6;
          }
LAB_4191eeb0:
          *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = uVar1;
          goto LAB_4191eeb6;
        }
        uVar1 = *(undefined4 *)param_1;
      }
      *(undefined4 *)param_1 = *(undefined4 *)(param_1 + iVar2 * 4);
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
LAB_4191eeb6:
      pQVar5 = param_2;
      pQVar6 = pQVar4;
      do {
        iVar2 = operator<(pQVar6,param_1);
        if (iVar2 == 0) {
          do {
            pQVar5 = pQVar5 + -4;
            iVar2 = operator<(param_1,pQVar5);
          } while (iVar2 != 0);
          if (pQVar5 <= pQVar6) goto code_r0x4191eed6;
          uVar1 = *(undefined4 *)pQVar6;
          *(undefined4 *)pQVar6 = *(undefined4 *)pQVar5;
          *(undefined4 *)pQVar5 = uVar1;
        }
        pQVar6 = pQVar6 + 4;
      } while( true );
    }
    iVar3 = (iVar2 >> 2) + -2 >> 1;
    while( true ) {
      auStack_2c[0] = *(undefined4 *)(param_1 + iVar3 * 4);
      *(undefined4 **)(param_1 + iVar3 * 4) = &QArrayData::shared_null;
      local_30 = &QArrayData::shared_null;
      FUN_419218f4(param_1,iVar3,iVar2 >> 2,auStack_2c,0);
      FUN_4186e0ca(auStack_2c);
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      FUN_4186e0ca(&local_30);
    }
    FUN_4186e0ca(&local_30);
    do {
      param_2 = param_2 + -4;
      FUN_4191ed94(param_1,param_2,param_2);
    } while (4 < (int)param_2 - (int)param_1);
  }
  return;
code_r0x4191eed6:
  FUN_4191eddc(pQVar6,param_2,param_3);
  param_2 = pQVar6;
  goto LAB_4191edf2;
}
