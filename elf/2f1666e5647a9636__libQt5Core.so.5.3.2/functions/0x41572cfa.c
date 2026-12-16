// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5ca0、FUN_415729f4、QTimer::start、FUN_41572874、FUN_414d5462，操作全局量 LAB_41572dfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41572cfa
// 地址：0x41572cfa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41572cfa(undefined4 param_1,int param_2,undefined4 param_3,QtPrivate *param_4,QtPrivate *param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  QString aQStack_50 [4];
  undefined4 local_4c;
  int *local_48;
  undefined4 *local_44;
  undefined4 *puStack_40;
  QString *local_3c;
  undefined1 *local_38;

  FUN_414e5ca0(param_1,param_3);
  FUN_415729f4(&local_48,param_1);
  do {
    if (local_44 == (undefined4 *)(*local_48 + 0x10 + *(int *)(*local_48 + 0xc) * 4)) {
      if (((*(int *)(*(int *)(param_2 + 8) + 0xc) != 0) ||
          (*(int *)(*(int *)(param_2 + 0xc) + 0xc) != 0)) && (*(int *)(param_2 + 0x18) < 0)) {
        QTimer::start((QTimer *)(param_2 + 0x10),1000);
      }
      FUN_41572874(&local_48);
      return param_1;
    }
    local_58 = *local_44;
    puStack_40 = local_44;
    local_44 = local_44 + 1;
    FUN_414d5462();
    QFileInfo::QFileInfo((QFileInfo *)&local_54,(QString *)&local_58);
    iVar2 = QFileInfo::exists((QFileInfo *)&local_54);
    if (iVar2 != 0) {
      iVar2 = QFileInfo::isDir((QFileInfo *)&local_54);
      if (iVar2 == 0) {
        iVar2 = QtPrivate::QStringList_contains(param_4,(QString *)&local_58,1);
        if (iVar2 == 0) {
          FUN_414dc9cc(param_4,(QString *)&local_58);
          FUN_41573038(&local_3c,(QFileInfo *)&local_54);
          FUN_4157346a(param_2 + 8,(QString *)&local_58,&local_3c);
          goto LAB_41572dfc;
        }
      }
      else {
        iVar2 = QtPrivate::QStringList_contains(param_5,(QString *)&local_58,1);
        if (iVar2 == 0) {
          FUN_414dc9cc(param_5,(QString *)&local_58);
          iVar2 = QString::endsWith((QString *)&local_58,0x2f,1);
          if (iVar2 == 0) {
            local_5c[0] = 0x2f;
            local_38 = local_5c;
            local_3c = (QString *)&local_58;
            FUN_41573174(aQStack_50,&local_3c);
            QFileInfo::QFileInfo((QFileInfo *)&local_4c,aQStack_50);
            uVar1 = local_4c;
            local_4c = local_54;
            local_54 = uVar1;
            QFileInfo::~QFileInfo((QFileInfo *)&local_4c);
            FUN_414d7bdc(aQStack_50);
          }
          FUN_41573038(&local_3c,(QFileInfo *)&local_54);
          FUN_4157346a(param_2 + 0xc,(QString *)&local_58,&local_3c);
LAB_41572dfc:
          FUN_41572f0c(&local_3c);
          FUN_41572992(&local_48);
        }
      }
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_54);
    FUN_414d7bdc((QString *)&local_58);
  } while( true );
}
