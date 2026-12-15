// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::endsWith、QByteArray::truncate、QByteArray::replace、QByteArray::lastIndexOf、QByteArray::indexOf，使用字符串 "operator"，并访问全局量 LAB_414db3d4，根据条件分支处理。
// 名称：FUN_414db3c0
// 地址：0x414db3c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414db3c0(int *param_1,QByteArray *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_24 [2];

  iVar5 = *(int *)param_2;
  iVar8 = *(int *)(iVar5 + 4);
  if (iVar8 == 0) goto LAB_414db3d4;
  iVar5 = QByteArray::endsWith(param_2,']');
  if (iVar5 != 0) {
    iVar8 = iVar8 + -1;
    while (iVar8 = iVar8 + -1, iVar8 != 0) {
      if (*(char *)(*(int *)param_2 + iVar8 + *(int *)(*(int *)param_2 + 0xc)) == '[') {
        QByteArray::truncate(param_2,iVar8);
      }
    }
  }
  QByteArray::replace(param_2,"operator ",9,"operator",8);
  while (iVar5 = QByteArray::lastIndexOf(param_2,')',-1), iVar5 != -1) {
    iVar8 = 1;
    while (iVar5 = iVar5 + -1, iVar5 != 0) {
      if (iVar8 == 0) goto LAB_414db454;
      cVar1 = *(char *)(*(int *)param_2 + iVar5 + *(int *)(*(int *)param_2 + 0xc));
      if (cVar1 == ')') {
        iVar8 = iVar8 + 1;
      }
      else if (cVar1 == '(') {
        iVar8 = iVar8 + -1;
      }
    }
    iVar5 = 0;
    if (iVar8 != 0) break;
LAB_414db454:
    QByteArray::truncate(param_2,iVar5 + 1);
    if ((*(char *)(*(int *)param_2 + iVar5 + *(int *)(*(int *)param_2 + 0xc)) != ')') ||
       (iVar8 = QByteArray::indexOf(param_2,"operator()",0), iVar5 + -9 == iVar8)) {
      if (-1 < iVar5) {
        bVar2 = *(byte *)(*(int *)param_2 + iVar5 + *(int *)(*(int *)param_2 + 0xc));
        if (bVar2 == 0x3d) {
          iVar8 = QByteArray::indexOf(param_2,"operator<=",0);
          if (iVar5 + -9 != iVar8) {
            iVar8 = QByteArray::indexOf(param_2,"operator>=",0);
            bVar9 = iVar5 + -9 == iVar8;
LAB_414db4f8:
            if (!bVar9) goto LAB_414db4b6;
          }
          iVar5 = iVar5 + -2;
        }
        else if (bVar2 < 0x3e) {
          if (bVar2 == 0x29) {
            iVar8 = QByteArray::indexOf(param_2,"operator()",0);
            bVar9 = iVar5 + -9 == iVar8;
            goto LAB_414db4f8;
          }
          if (bVar2 == 0x3c) {
            pcVar4 = "operator<";
            goto LAB_414db504;
          }
        }
        else if (bVar2 == 0x3e) {
          pcVar4 = "operator>";
LAB_414db504:
          iVar8 = QByteArray::indexOf(param_2,pcVar4,0);
          if (iVar5 + -8 == iVar8) {
            iVar5 = iVar5 + -1;
          }
        }
      }
LAB_414db4b6:
      iVar6 = 0;
      iVar8 = 0;
      goto LAB_414db4ba;
    }
    iVar5 = QByteArray::indexOf(param_2,'(',0);
    QByteArray::remove(param_2,0,iVar5);
    QByteArray::chop(param_2,1);
  }
  goto LAB_414db428;
LAB_414db4ba:
  if (iVar5 < 0) goto LAB_414db578;
  iVar3 = *(int *)param_2;
  if ((iVar8 == -1) || (iVar6 == -1)) {
    *param_1 = iVar3;
    goto LAB_414db4ca;
  }
  cVar1 = *(char *)(iVar3 + iVar5 + *(int *)(iVar3 + 0xc));
  if (cVar1 == ')') {
    iVar8 = iVar8 + 1;
  }
  else if (cVar1 == '(') {
    iVar8 = iVar8 + -1;
  }
  else if (cVar1 == '>') {
    iVar6 = iVar6 + 1;
  }
  else if (cVar1 == '<') {
    iVar6 = iVar6 + -1;
  }
  else if ((cVar1 == ' ') && (iVar8 == 0 && iVar6 == 0)) goto LAB_414db578;
  iVar5 = iVar5 + -1;
  goto LAB_414db4ba;
LAB_414db578:
  do {
    do {
      QByteArray::mid((int)local_24,(int)param_2);
      uVar7 = *(undefined4 *)param_2;
      *(undefined4 *)param_2 = local_24[0];
      local_24[0] = uVar7;
      FUN_414d7bbc(local_24);
      cVar1 = *(char *)(*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc));
    } while (cVar1 == '*');
  } while (cVar1 == '&');
  while ((iVar5 = QByteArray::lastIndexOf(param_2,'>',-1), iVar5 != -1 &&
         (iVar8 = QByteArray::indexOf(param_2,'<',0), iVar8 != -1))) {
    iVar6 = 1;
    iVar8 = iVar5;
    while ((iVar3 = iVar8 + -1, iVar3 != 0 && (iVar6 != 0))) {
      cVar1 = *(char *)(*(int *)param_2 + iVar3 + *(int *)(*(int *)param_2 + 0xc));
      iVar8 = iVar3;
      if (cVar1 == '>') {
        iVar6 = iVar6 + 1;
      }
      else if (cVar1 == '<') {
        iVar6 = iVar6 + -1;
      }
    }
    QByteArray::remove(param_2,iVar8,iVar5 - iVar3);
  }
LAB_414db428:
  iVar5 = *(int *)param_2;
LAB_414db3d4:
  *param_1 = iVar5;
LAB_414db4ca:
  *(undefined1 **)param_2 = QArrayData::shared_null;
  return param_1;
}
