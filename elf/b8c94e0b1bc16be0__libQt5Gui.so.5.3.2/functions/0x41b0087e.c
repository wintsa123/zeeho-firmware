// 功能：实现 fromTheme：处理相关业务逻辑；调用 QIcon::fromTheme、QIcon、FUN_41afff18、FUN_41b02018、operator_new，操作全局量 LAB_41b00936，根据条件分支处理，读写参数对象字段。
// 名称：fromTheme
// 地址：0x41b0087e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::fromTheme(QString const&, QIcon const&) */

QIcon * __thiscall QIcon::fromTheme(QIcon *this,QString *param_1,QIcon *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  QIconEngine *pQVar5;
  undefined4 uVar6;
  QIcon *this_00;
  int iVar7;
  int iVar8;
  QIcon *local_28;
  QString *local_24;

  local_28 = this;
  local_24 = param_1;
  QIcon((QIcon *)&local_28);
  iVar1 = FUN_41afff18();
  piVar2 = (int *)FUN_41b02018(iVar1 + 8,param_1,0);
  if (*piVar2 == *(int *)(iVar1 + 8)) {
    if (QGuiApplicationPrivate::platform_theme == (int *)0x0) {
      pQVar5 = operator_new(0x10);
      FUN_41b02a16(pQVar5,param_1);
    }
    else {
      pQVar5 = (QIconEngine *)
               (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x30))
                         (QGuiApplicationPrivate::platform_theme,param_1);
    }
    this_00 = operator_new(4);
    QIcon(this_00,pQVar5);
    uVar6 = FUN_41afff18();
    FUN_41b0223e(uVar6,param_1,this_00,1);
  }
  else {
    piVar2 = (int *)FUN_41afff18();
    FUN_41b02074(piVar2 + 2);
    piVar3 = (int *)FUN_41b02018(piVar2 + 2,param_1,0);
    iVar1 = *piVar3;
    if (piVar2[2] == iVar1) {
      this_00 = (QIcon *)0x0;
    }
    else {
      iVar4 = *piVar2;
      iVar7 = iVar1 + 0xc;
      if (iVar7 != iVar4) {
        iVar8 = *(int *)(iVar1 + 0x18);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
        }
        if (*(int *)(iVar1 + 0x1c) != 0) {
          *(int *)(*(int *)(iVar1 + 0x1c) + 0xc) = iVar8;
        }
        if (iVar7 == piVar2[1]) {
          piVar2[1] = *(int *)(iVar1 + 0x18);
        }
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(int *)(iVar1 + 0x1c) = iVar4;
        *(int *)(iVar4 + 0xc) = iVar7;
        *piVar2 = iVar7;
      }
      this_00 = *(QIcon **)(iVar1 + 0x10);
    }
  }
  operator=((QIcon *)&local_28,this_00);
  if (QCoreApplication::self != 0) {
    availableSizes(&local_24,&local_28,0,1);
    iVar1 = *(int *)(local_24 + 8);
    iVar4 = *(int *)(local_24 + 0xc);
    FUN_41b01da8(&local_24);
    if (iVar4 == iVar1) {
      QIcon(this,param_2);
      goto LAB_41b00936;
    }
  }
  *(QIcon **)this = local_28;
  local_28 = (QIcon *)0x0;
LAB_41b00936:
  ~QIcon((QIcon *)&local_28);
  return this;
}
