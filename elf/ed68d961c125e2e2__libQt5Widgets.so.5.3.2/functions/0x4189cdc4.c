// 功能：实现 hitTestComplexControl：检查条件或比较数据并返回判断结果；调用 QCommonStyle::hitTestComplexControl、FUN_418a8094、QStyle::proxy、FUN_4188a94c、QRect::contains，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，按多分支选择处理路径，包含循环遍历。
// 名称：hitTestComplexControl
// 地址：0x4189cdc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::hitTestComplexControl(QStyle::ComplexControl, QStyleOptionComplex const*, QPoint
   const&, QWidget const*) const */

uint __thiscall
QCommonStyle::hitTestComplexControl
          (QCommonStyle *this,uint param_2,int param_3,bool param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  switch(param_2) {
  case 0:
    iVar5 = FUN_418a8094(param_3);
    if (iVar5 == 0) {
      return param_2;
    }
    iVar3 = 4;
    uVar4 = 1;
    local_3c = 0;
    uStack_38 = 0;
    local_34 = (char *)0xffffffff;
    local_30 = (char *)0xffffffff;
    while( true ) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,0,iVar5,uVar4,param_5);
      local_3c = local_50;
      uStack_38 = uStack_4c;
      local_34 = (char *)uStack_48;
      local_30 = (char *)uStack_44;
      iVar1 = FUN_4188a94c((QPoint *)&local_3c);
      if ((iVar1 != 0) && (iVar1 = QRect::contains((QPoint *)&local_3c,param_4), iVar1 != 0)) break;
      uVar4 = uVar4 << 1;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return 0;
      }
    }
    return uVar4;
  case 1:
    iVar5 = FUN_418a8044(param_3);
    uVar4 = 0;
    if (iVar5 != 0) {
      iVar3 = 3;
      uVar4 = 4;
      local_3c = 0;
      uStack_38 = 0;
      local_34 = (char *)0xffffffff;
      local_30 = (char *)0xffffffff;
      while( true ) {
        piVar2 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,1,iVar5,uVar4,param_5);
        local_3c = local_50;
        uStack_38 = uStack_4c;
        local_34 = (char *)uStack_48;
        local_30 = (char *)uStack_44;
        iVar1 = FUN_4188a94c((QPoint *)&local_3c);
        if ((iVar1 != 0) && (iVar1 = QRect::contains((QPoint *)&local_3c,param_4), iVar1 != 0))
        break;
        uVar4 = uVar4 >> 1;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return 0;
        }
      }
      return uVar4;
    }
    break;
  case 2:
    iVar5 = FUN_418a8060(param_3);
    if (iVar5 == 0) {
      return 0;
    }
    iVar3 = 8;
    uVar4 = 1;
    local_3c = 0;
    uStack_38 = 0;
    local_34 = (char *)0xffffffff;
    local_30 = (char *)0xffffffff;
    while( true ) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,2,iVar5,uVar4,param_5);
      local_3c = local_50;
      uStack_38 = uStack_4c;
      local_34 = (char *)uStack_48;
      local_30 = (char *)uStack_44;
      iVar1 = FUN_4188a94c((QPoint *)&local_3c);
      if ((iVar1 != 0) && (iVar1 = QRect::contains((QPoint *)&local_3c,param_4), iVar1 != 0)) break;
      uVar4 = uVar4 << 1;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return 0;
      }
    }
    return uVar4;
  case 3:
    iVar5 = FUN_418a8060(param_3);
    if (iVar5 == 0) {
      return 0;
    }
    piVar2 = (int *)QStyle::proxy((QStyle *)this);
    uVar4 = 2;
    (**(code **)(*piVar2 + 0x6c))((QPoint *)&local_3c,piVar2,3,iVar5,2,param_5);
    iVar3 = FUN_4188a94c((QPoint *)&local_3c);
    if ((iVar3 == 0) || (iVar3 = QRect::contains((QPoint *)&local_3c,param_4), iVar3 == 0)) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,3,iVar5,1,param_5);
      local_3c = local_50;
      uStack_38 = uStack_4c;
      local_34 = (char *)uStack_48;
      local_30 = (char *)uStack_44;
      iVar5 = FUN_4188a94c((QPoint *)&local_3c);
      if (iVar5 == 0) {
        return 0;
      }
      uVar4 = QRect::contains((QPoint *)&local_3c,param_4);
      return uVar4;
    }
    break;
  case 4:
    iVar5 = FUN_418a7ffc(param_3);
    if (iVar5 == 0) {
      return 0;
    }
    iVar3 = 2;
    uVar4 = 1;
    local_3c = 0;
    uStack_38 = 0;
    local_34 = (char *)0xffffffff;
    local_30 = (char *)0xffffffff;
    while( true ) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,4,iVar5,uVar4,param_5);
      local_3c = local_50;
      uStack_38 = uStack_4c;
      local_34 = (char *)uStack_48;
      local_30 = (char *)uStack_44;
      iVar1 = FUN_4188a94c((QPoint *)&local_3c);
      if ((iVar1 != 0) && (iVar1 = QRect::contains((QPoint *)&local_3c,param_4), iVar1 != 0)) break;
      uVar4 = uVar4 << 1;
      if (iVar3 == 1) {
        return 0;
      }
      iVar3 = 1;
    }
    return uVar4;
  case 5:
    iVar5 = FUN_418a80b0(param_3);
    uVar4 = 0;
    if (iVar5 != 0) {
      iVar3 = 9;
      uVar4 = 1;
      local_3c = 0;
      uStack_38 = 0;
      local_34 = (char *)0xffffffff;
      local_30 = (char *)0xffffffff;
      while( true ) {
        piVar2 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,5,iVar5,uVar4,param_5);
        local_3c = local_50;
        uStack_38 = uStack_4c;
        local_34 = (char *)uStack_48;
        local_30 = (char *)uStack_44;
        iVar1 = FUN_4188a94c((QPoint *)&local_3c);
        if ((iVar1 != 0) && (iVar1 = QRect::contains((QPoint *)&local_3c,param_4), iVar1 != 0))
        break;
        uVar4 = uVar4 << 1;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return 0;
        }
      }
      return uVar4;
    }
    break;
  default:
    local_3c = 1;
    uStack_38 = 0xf33;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qcommonstyle.cpp";
    local_30 =
    "virtual QStyle::SubControl QCommonStyle::hitTestComplexControl(QStyle::ComplexControl, const QStyleOptionComplex*, const QPoint&, const QWidget*) const"
    ;
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,"QCommonStyle::hitTestComplexControl: Case %d not handled",param_2)
    ;
    return 0;
  case 7:
    iVar5 = FUN_418a80cc(param_3);
    uVar4 = 0;
    if (iVar5 != 0) {
      iVar3 = 4;
      uVar4 = 1;
      local_3c = 0;
      uStack_38 = 0;
      local_34 = (char *)0xffffffff;
      local_30 = (char *)0xffffffff;
      while( true ) {
        piVar2 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,7,iVar5,uVar4,param_5);
        local_3c = local_50;
        uStack_38 = uStack_4c;
        local_34 = (char *)uStack_48;
        local_30 = (char *)uStack_44;
        iVar1 = FUN_4188a94c((QPoint *)&local_3c);
        if ((iVar1 != 0) && (iVar1 = QRect::contains((QPoint *)&local_3c,param_4), iVar1 != 0))
        break;
        uVar4 = uVar4 << 1;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          return 0;
        }
      }
      return uVar4;
    }
    break;
  case 8:
    iVar5 = 3;
    uVar4 = 1;
    local_3c = 0;
    uStack_38 = 0;
    local_34 = (char *)0xffffffff;
    local_30 = (char *)0xffffffff;
    while( true ) {
      piVar2 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar2 + 0x6c))(&local_50,piVar2,8,param_3,uVar4,param_5);
      local_3c = local_50;
      uStack_38 = uStack_4c;
      local_34 = (char *)uStack_48;
      local_30 = (char *)uStack_44;
      iVar3 = FUN_4188a94c((QPoint *)&local_3c);
      if (((iVar3 != 0) && (iVar3 = QRect::contains((QPoint *)&local_3c,param_4), iVar3 != 0)) &&
         ((uVar4 & *(uint *)(param_3 + 0x30)) != 0)) break;
      iVar5 = iVar5 + -1;
      uVar4 = uVar4 << 1;
      if (iVar5 == 0) {
        return 0;
      }
    }
    return uVar4;
  }
  return uVar4;
}
