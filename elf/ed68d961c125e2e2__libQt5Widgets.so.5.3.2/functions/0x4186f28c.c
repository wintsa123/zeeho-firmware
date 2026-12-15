// 功能：实现 process_cmdline：解析输入并执行相应处理流程；调用 QApplicationPrivate::process_cmdline、QByteArray::QByteArray、QByteArray::startsWith、QByteArray::remove、qstrcmp，使用字符串 "-qdevel"，并访问全局量 LAB_4186f40a，根据条件分支处理。
// 名称：process_cmdline
// 地址：0x4186f28c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::process_cmdline() */

void __thiscall QApplicationPrivate::process_cmdline(QApplicationPrivate *this)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QByteArray local_40 [4];
  undefined4 *local_3c;
  undefined4 *puStack_38;
  undefined4 *local_34;
  undefined4 local_30;
  char *local_2c;

  if ((qt_is_gui_used != '\0') && (**(int **)(this + 0x44) != 0)) {
    iVar6 = 1;
    iVar7 = 1;
    while( true ) {
      piVar5 = *(int **)(this + 0x44);
      iVar4 = *piVar5;
      if (iVar4 <= iVar7) break;
      iVar8 = iVar7 * 4;
      pcVar3 = *(char **)(*(int *)(this + 0x48) + iVar7 * 4);
      iVar4 = iVar7;
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '-')) {
        QByteArray::QByteArray(local_40,pcVar3,-1);
        iVar2 = QByteArray::startsWith((char *)local_40);
        if (iVar2 != 0) {
          QByteArray::remove((int)local_40,0);
        }
        local_3c = &QArrayData::shared_null;
        iVar2 = qstrcmp(local_40,"-qdevel");
        if ((iVar2 != 0) && (iVar2 = qstrcmp(local_40,"-qdebug"), iVar2 != 0)) {
          iVar4 = QByteArray::indexOf((char *)local_40,0x41999084);
          if (iVar4 == -1) {
            iVar4 = iVar7 + 1;
            iVar2 = qstrcmp(local_40,"-style");
            if ((iVar2 == 0) && (iVar7 < **(int **)(this + 0x44) + -1)) {
              FUN_418738c4(&local_30,*(undefined4 *)(*(int *)(this + 0x48) + iVar8 + 4),0xffffffff);
              QString::toLower();
              puVar1 = local_34;
              local_34 = local_3c;
              local_3c = puVar1;
              FUN_4186e0ca(&local_34);
            }
            else {
              iVar2 = qstrcmp(local_40,"-stylesheet");
              if ((iVar2 != 0) || (**(int **)(this + 0x44) + -1 <= iVar7)) {
                iVar4 = QByteArray::indexOf((char *)local_40,0x41999098);
                if (iVar4 == -1) {
                  iVar4 = qstrcmp(local_40,"-widgetcount");
                  if (iVar4 == 0) {
                    widgetCount = 1;
                    iVar4 = iVar7;
                  }
                  else {
                    *(undefined4 *)(*(int *)(this + 0x48) + iVar6 * 4) =
                         *(undefined4 *)(*(int *)(this + 0x48) + iVar8);
                    iVar6 = iVar6 + 1;
                    iVar4 = iVar7;
                  }
                  goto LAB_4186f40a;
                }
                local_30 = 8;
                local_2c = "file:///";
                FUN_41873c7a(&styleSheet,8,"file:///");
                QByteArray::right((int)&local_30);
                FUN_418738e4(&local_34,&local_30);
                QString::append((QString *)&styleSheet);
                FUN_4186e0ca(&local_34);
                goto LAB_4186f37a;
              }
              local_30 = 8;
              local_2c = "file:///";
              FUN_41873c7a(&styleSheet,8,"file:///");
              FUN_418738c4(&local_30,*(undefined4 *)(iVar8 + *(int *)(this + 0x48) + 4),0xffffffff);
              QString::append((QString *)&styleSheet);
            }
            FUN_4186e0ca(&local_30);
          }
          else {
            QByteArray::right((int)&local_30);
            QByteArray::toLower();
            FUN_418738e4(&puStack_38,&local_34);
            puVar1 = local_3c;
            local_3c = puStack_38;
            puStack_38 = puVar1;
            FUN_4186e0ca(&puStack_38);
            FUN_41873c34(&local_34);
LAB_4186f37a:
            FUN_41873c34(&local_30);
            iVar4 = iVar7;
          }
        }
LAB_4186f40a:
        if (local_3c[1] != 0) {
          if (app_style != (int *)0x0) {
            (**(code **)(*app_style + 0x10))();
            app_style = (int *)0x0;
          }
          QString::operator=((QString *)&styleOverride,(QString *)&local_3c);
        }
        FUN_4186e0ca((QString *)&local_3c);
        FUN_41873c34(local_40);
      }
      else {
        *(char **)(*(int *)(this + 0x48) + iVar6 * 4) = pcVar3;
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar4 + 1;
    }
    if (iVar6 < iVar4) {
      *(undefined4 *)(*(int *)(this + 0x48) + iVar6 * 4) = 0;
      *piVar5 = iVar6;
    }
  }
  return;
}
