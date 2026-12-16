// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLatin1_helper、FUN_00022f3c、FUN_00022ea8、QByteArray::append、FUN_00034b94，使用字符串 "org.freedesktop.DBus.Method.NoReply"，并访问全局量 LAB_00034f22，根据条件分支处理。
// 名称：FUN_00034ef4
// 地址：0x34ef4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00034ef4(int param_1)

{
  undefined4 *******pppppppuVar1;
  char cVar2;
  int iVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined4 *******local_a0;
  undefined4 local_9c;
  undefined4 *******local_98;
  QString aQStack_94 [4];
  int local_90;
  char *pcStack_8c;
  undefined4 *******local_88;
  int iStack_84;
  undefined *local_80;
  undefined4 *******local_7c;
  undefined4 *******local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined1 auStack_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined1 auStack_40 [16];
  undefined4 *******local_30;
  undefined4 local_2c;

  ppuVar9 = &__DT_PLTGOT;
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x10);
  if (*(int *)(iVar3 + 0xc) == 0) {
    return;
  }
  iVar7 = *(int *)(iVar3 + 0x14);
LAB_00034f22:
  if (iVar7 == iVar3 + 8) {
    return;
  }
  iVar8 = 0;
  local_80 = ppuVar9[0x2fa];
  pppppppuVar4 = (undefined4 *******)ppuVar9[0x305];
  local_48 = auStack_40;
  local_6c = 0;
  local_68 = auStack_60;
  local_70 = 4;
  local_50 = 4;
  local_4c = 0;
  local_7c = pppppppuVar4;
  local_78 = pppppppuVar4;
  local_30 = pppppppuVar4;
  QString::toLatin1_helper((QString *)&local_88);
  pppppppuVar1 = local_88;
  local_88 = local_78;
  local_78 = pppppppuVar1;
  FUN_00022f3c((QString *)&local_88);
  local_a0 = local_78;
  FUN_00022ea8();
  cVar2 = (char)(QByteArray *)&local_a0;
  QByteArray::append(cVar2);
  while( true ) {
    iVar5 = *(int *)(iVar7 + 0x14);
    if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar8) break;
    uVar6 = *(undefined4 *)(iVar5 + (*(int *)(iVar5 + 8) + iVar8) * 4 + 0x10);
    QString::toLatin1_helper((QString *)&local_90);
    FUN_00034b94((QString *)&local_88,param_1,(QString *)&local_90,iVar7 + 0x1c,&DAT_00044a46,iVar8,
                 pppppppuVar4,ppuVar9,uVar6);
    FUN_00022f3c((QString *)&local_90);
    if (local_88 == (undefined4 *******)0x0) goto LAB_00034fca;
    FUN_000361cc(&local_70,(QString *)&local_88);
    iVar8 = iVar8 + 1;
    QString::toLatin1_helper((QString *)&local_90);
    FUN_00036268(&local_80,(QString *)&local_90);
    FUN_00022f3c((QString *)&local_90);
    QByteArray::append((QByteArray *)&local_a0);
    QByteArray::append(cVar2);
    FUN_00022f3c(&iStack_84);
  }
  for (iVar8 = 0;
      iVar8 < *(int *)(*(int *)(iVar7 + 0x18) + 0xc) - *(int *)(*(int *)(iVar7 + 0x18) + 8);
      iVar8 = iVar8 + 1) {
    QString::toLatin1_helper((QString *)&local_90);
    FUN_00034b94((QString *)&local_88,param_1,(QString *)&local_90,iVar7 + 0x1c,&DAT_00044a49,iVar8)
    ;
    FUN_00022f3c((QString *)&local_90);
    if (local_88 == (undefined4 *******)0x0) goto LAB_00034fca;
    FUN_000361cc(&local_50,(QString *)&local_88);
    if (iVar8 == 0) {
      if (local_88 == (undefined4 *******)0xffffffff) {
        QByteArray::operator=((QByteArray *)&local_30,(QByteArray *)&iStack_84);
      }
    }
    else {
      QString::toLatin1_helper((QString *)&local_90);
      FUN_00036268(&local_80,(QString *)&local_90);
      FUN_00022f3c((QString *)&local_90);
      QByteArray::append((QByteArray *)&local_a0);
      QByteArray::append((char *)&local_a0);
    }
    FUN_00022f3c((QByteArray *)&iStack_84);
  }
  if (*(int *)(local_80 + 0xc) == *(int *)(local_80 + 8)) {
    QByteArray::append((char)&local_a0);
  }
  else {
    iStack_84 = (int)local_a0[1] + -1;
    local_88 = &local_a0;
    FUN_00035f0a((QString *)&local_88,0x29);
  }
  FUN_0002421c(&local_90,"org.freedesktop.DBus.Method.NoReply");
  local_9c = QString::fromLatin1_helper(pcStack_8c,local_90);
  local_98 = pppppppuVar4;
  FUN_00034b74(aQStack_94,*(undefined4 *)(iVar7 + 0x1c),&local_9c,&local_98);
  FUN_0002421c((QString *)&local_88,&DAT_00043aa1);
  iVar7 = QString::operator==(aQStack_94,local_88,iStack_84);
  FUN_00022f08(aQStack_94);
  FUN_00022f08(&local_98);
  FUN_00022f08(&local_9c);
  if (iVar7 != 0) {
    QByteArray::operator=((QByteArray *)&local_7c,"Q_NOREPLY");
  }
  local_2c = 0x4a;
  QMetaObject::normalizedSignature((char *)&local_88);
  FUN_00036a86(param_1 + 4,(QString *)&local_88,&local_80);
  FUN_00022f3c((QString *)&local_88);
  FUN_00022f3c(&local_a0);
  goto LAB_00034fd6;
LAB_00034fca:
  FUN_00022f3c(&iStack_84);
  FUN_00022f3c(&local_a0);
LAB_00034fd6:
  FUN_00036022(&local_80);
  iVar7 = QMapNodeBase::nextNode();
  goto LAB_00034f22;
}
