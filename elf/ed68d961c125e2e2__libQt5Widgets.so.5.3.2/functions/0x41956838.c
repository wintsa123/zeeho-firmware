// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4187f7ea、FUN_4195f870，使用字符串 "ItemUsesExtendedStyleOption"，按多分支选择处理路径，返回处理结果。
// 名称：operator<<
// 地址：0x41956838
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QGraphicsItem::GraphicsItemFlag) */

undefined4 operator<<(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = param_3;
  if (param_3 == 0x200) {
    pcVar1 = "ItemUsesExtendedStyleOption";
  }
  else if (param_3 < 0x201) {
    if (param_3 == 0x10) {
      pcVar1 = "ItemClipsChildrenToShape";
    }
    else if (param_3 < 0x11) {
      uVar2 = param_3 - 1;
      if (uVar2 < 8) {
        switch(param_3) {
        case 1:
          pcVar1 = "ItemIsMovable";
          break;
        case 2:
          pcVar1 = "ItemIsSelectable";
          break;
        default:
          pcVar1 = "UnknownFlag";
          break;
        case 4:
          pcVar1 = "ItemIsFocusable";
          break;
        case 8:
          pcVar1 = "ItemClipsToShape";
        }
      }
      else {
        pcVar1 = "UnknownFlag";
      }
    }
    else if (param_3 == 0x80) {
      pcVar1 = "ItemDoesntPropagateOpacityToChildren";
    }
    else if (param_3 < 0x81) {
      if (param_3 == 0x20) {
        pcVar1 = "ItemIgnoresTransformations";
      }
      else if (param_3 == 0x40) {
        pcVar1 = "ItemIgnoresParentOpacity";
      }
      else {
        pcVar1 = "UnknownFlag";
      }
    }
    else if (param_3 == 0x100) {
      pcVar1 = "ItemStacksBehindParent";
    }
    else {
      pcVar1 = "UnknownFlag";
    }
  }
  else if (param_3 == 0x4000) {
    pcVar1 = "ItemIsPanel";
  }
  else if (param_3 < 0x4001) {
    if (param_3 == 0x1000) {
      pcVar1 = "ItemAcceptsInputMethod";
    }
    else if (param_3 < 0x1001) {
      if (param_3 == 0x400) {
        pcVar1 = "ItemHasNoContents";
      }
      else if (param_3 == 0x800) {
        pcVar1 = "ItemSendsGeometryChanges";
      }
      else {
        pcVar1 = "UnknownFlag";
      }
    }
    else if (param_3 == 0x2000) {
      pcVar1 = "ItemNegativeZStacksBehindParent";
    }
    else {
      pcVar1 = "UnknownFlag";
    }
  }
  else if (param_3 == 0x20000) {
    pcVar1 = "ItemStopsClickFocusPropagation";
  }
  else if (param_3 < 0x20001) {
    if (param_3 == 0x8000) {
      pcVar1 = "ItemIsFocusScope";
    }
    else if (param_3 == 0x10000) {
      pcVar1 = "ItemSendsScenePositionChanges";
    }
    else {
      pcVar1 = "UnknownFlag";
    }
  }
  else if (param_3 == 0x40000) {
    pcVar1 = "ItemStopsFocusHandling";
  }
  else {
    pcVar1 = "UnknownFlag";
  }
  FUN_4187f7ea(param_2,pcVar1,uVar2,param_4,param_4);
  FUN_4195f870(param_1,param_2);
  return param_1;
}
