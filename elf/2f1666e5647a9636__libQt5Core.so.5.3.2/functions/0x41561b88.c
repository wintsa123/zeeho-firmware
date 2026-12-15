// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QResource::fileName、QString::lastIndexOf、FUN_414d7bdc、QString::mid、QResource::absoluteFilePath，使用字符串 ":/"，并访问全局量 LAB_41561bc2，根据条件分支处理。
// 名称：FUN_41561b88
// 地址：0x41561b88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41561b88(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  int iStack_18;

  local_1c = param_2;
  iStack_18 = param_3;
  if (param_3 == 1) {
    puVar4 = param_1;
    QResource::fileName();
    iVar1 = QString::lastIndexOf((QString *)&local_1c,0x2f,0xffffffff,1,puVar4);
    FUN_414d7bdc((QString *)&local_1c);
    if (iVar1 == -1) {
LAB_41561bc2:
      QResource::fileName();
      return param_1;
    }
    QResource::fileName();
    QString::mid((int)param_1,(int)&local_1c);
  }
  else {
    puVar4 = param_1;
    if (param_3 == 2) {
      QResource::fileName();
    }
    else {
      if (param_3 != 4) {
        if (1 < param_3 - 6U) goto LAB_41561bc2;
        QResource::absoluteFilePath();
        if ((param_3 == 7) &&
           (iVar1 = QString::lastIndexOf((QString *)&local_1c,0x2f,0xffffffff,1,puVar4), iVar1 != -1
           )) {
          QString::left((int)param_1);
        }
        else {
          *param_1 = local_1c;
          FUN_414d5462();
        }
        goto LAB_41561c2e;
      }
      QResource::absoluteFilePath();
    }
    iVar1 = QString::lastIndexOf((QString *)&local_1c,0x2f,0xffffffff,1,puVar4);
    if (iVar1 == -1) {
      iVar1 = 1;
      pcVar2 = ":";
    }
    else {
      if (1 < iVar1) {
        QString::left((int)param_1);
        goto LAB_41561c2e;
      }
      iVar1 = 2;
      pcVar2 = ":/";
    }
    uVar3 = QString::fromLatin1_helper(pcVar2,iVar1);
    *param_1 = uVar3;
  }
LAB_41561c2e:
  FUN_414d7bdc((QString *)&local_1c);
  return param_1;
}
