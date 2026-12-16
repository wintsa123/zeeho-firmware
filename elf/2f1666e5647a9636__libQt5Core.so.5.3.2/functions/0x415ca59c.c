// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、FUN_414f8bc8、FUN_415ca518、FUN_414d7bdc、FUN_415ca486，使用字符串 "application/x-zerosize"，并访问全局量 LAB_415ca66c，根据条件分支处理。
// 名称：FUN_415ca59c
// 地址：0x415ca59c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMimeType * FUN_415ca59c(QMimeType *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  QMimeType aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (*(int *)(*param_3 + 4) == 0) {
    *param_4 = 100;
    FUN_414dabe4(&local_28,"application/x-zerosize");
    FUN_414f8bc8(&uStack_2c,local_28,uStack_24);
    FUN_415ca518(param_1,param_2,&uStack_2c);
    FUN_414d7bdc(&uStack_2c);
  }
  else {
    *param_4 = 0;
    piVar1 = (int *)FUN_415ca486(param_2);
    (**(code **)(*piVar1 + 0x20))(aQStack_30,piVar1,param_3,param_4);
    iVar2 = QMimeType::isValid(aQStack_30);
    if (iVar2 == 0) {
      iVar2 = QByteArray::startsWith((char *)param_3);
      if ((iVar2 == 0) && (iVar2 = QByteArray::startsWith((char *)param_3), iVar2 == 0)) {
        iVar2 = *param_3;
        pbVar5 = (byte *)(*(int *)(iVar2 + 0xc) + iVar2);
        if (*(int *)(iVar2 + 4) < 0x21) {
          pbVar4 = pbVar5 + *(int *)(iVar2 + 4);
        }
        else {
          pbVar4 = pbVar5 + 0x20;
        }
        do {
          if (pbVar4 <= pbVar5) goto LAB_415ca66c;
          pbVar6 = pbVar5 + 1;
          uVar7 = (uint)*pbVar5;
          pbVar5 = pbVar6;
        } while (((0x1f < uVar7) || (uVar7 - 9 < 2)) || (uVar7 == 0xd));
        local_28 = *(undefined4 *)(param_2 + 4);
        puVar3 = &local_28;
        FUN_414d5462();
        FUN_415ca518(param_1,param_2,puVar3);
      }
      else {
LAB_415ca66c:
        *param_4 = 5;
        puVar3 = &uStack_2c;
        FUN_414dabe4(&local_28,"text/plain");
        FUN_414f8bc8(puVar3,local_28,uStack_24);
        FUN_415ca518(param_1,param_2,puVar3);
      }
      FUN_414d7bdc(puVar3);
    }
    else {
      QMimeType::QMimeType(param_1,aQStack_30);
    }
    QMimeType::~QMimeType(aQStack_30);
  }
  return param_1;
}
