// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7c6c、QString::number、QString::QString、memcpy、FUN_414d7bdc，操作全局量 LAB_415d3898，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d3830
// 地址：0x415d3830
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415d3830(int *param_1,QString *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  int local_30;
  int local_2c;

  for (iVar5 = param_1[1]; -1 < iVar5; iVar5 = iVar5 + -1) {
    piVar4 = (int *)(iVar5 * 0x18 + *param_1);
    iVar2 = operator==(param_2,(QStringRef *)(piVar4 + 3));
    if (iVar2 != 0) {
      if (param_4 == 0) {
        return piVar4;
      }
      if (piVar4[2] != 0) {
        return piVar4;
      }
    }
  }
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    piVar4 = param_1 + 0xf;
  }
  else {
    piVar4 = (int *)FUN_415d7c6c(param_1);
    if (*(int *)(*(int *)param_2 + 4) != 0) {
      local_3c = QArrayData::shared_null;
      iVar5 = param_1[0x18];
      param_1[0x18] = iVar5 + 1;
      iVar5 = iVar5 + 1;
      do {
        iVar6 = iVar5 + 1;
        QString::number((int)&local_34,iVar5);
        QString::QString((QString *)&local_38,*(int *)(local_34 + 4) + 1,0);
        iVar5 = *(int *)(local_38 + 0xc);
        *(undefined2 *)(local_38 + iVar5) = 0x6e;
        memcpy(local_38 + iVar5 + 2,(void *)(*(int *)(local_34 + 0xc) + local_34),
               *(int *)(local_34 + 4) << 1);
        puVar1 = local_3c;
        local_3c = local_38;
        local_38 = puVar1;
        FUN_414d7bdc((QString *)&local_38);
        FUN_414d7bdc(&local_34);
        iVar2 = param_1[1];
        do {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) {
            FUN_415d79fa(&local_34,param_1,(QString *)&local_3c);
            *piVar4 = local_34;
            piVar4[1] = local_30;
            piVar4[2] = local_2c;
            FUN_414d7bdc((QString *)&local_3c);
            goto LAB_415d3898;
          }
          iVar3 = operator==((QString *)&local_3c,(QStringRef *)(iVar2 * 0x18 + *param_1));
          iVar5 = iVar6;
        } while (iVar3 == 0);
      } while( true );
    }
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
LAB_415d3898:
    FUN_415d79fa(&local_34,param_1,param_2);
    piVar4[3] = local_34;
    piVar4[4] = local_30;
    piVar4[5] = local_2c;
    if (param_3 != 0) {
      FUN_415d3784(param_1,piVar4);
    }
  }
  return piVar4;
}
