// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4187f7ea、FUN_4195f870，使用字符串 "ItemPositionChange"，按多分支选择处理路径，返回处理结果。
// 名称：operator<<
// 地址：0x41956696
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QGraphicsItem::GraphicsItemChange) */

undefined4 operator<<(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  switch(param_3) {
  case 0:
    pcVar1 = "ItemPositionChange";
    break;
  case 1:
    pcVar1 = "ItemMatrixChange";
    break;
  case 2:
    pcVar1 = "ItemVisibleChange";
    break;
  case 3:
    pcVar1 = "ItemEnabledChange";
    break;
  case 4:
    pcVar1 = "ItemSelectedChange";
    break;
  case 5:
    pcVar1 = "ItemParentChange";
    break;
  case 6:
    pcVar1 = "ItemChildAddedChange";
    break;
  case 7:
    pcVar1 = "ItemChildRemovedChange";
    break;
  case 8:
    pcVar1 = "ItemTransformChange";
    break;
  case 9:
    pcVar1 = "ItemPositionHasChanged";
    break;
  case 10:
    pcVar1 = "ItemTransformHasChanged";
    break;
  case 0xb:
    pcVar1 = "ItemSceneChange";
    break;
  case 0xc:
    pcVar1 = "ItemVisibleHasChanged";
    break;
  case 0xd:
    pcVar1 = "ItemEnabledHasChanged";
    break;
  case 0xe:
    pcVar1 = "ItemSelectedHasChanged";
    break;
  case 0xf:
    pcVar1 = "ItemParentHasChanged";
    break;
  case 0x10:
    pcVar1 = "ItemSceneHasChanged";
    break;
  case 0x11:
    pcVar1 = "ItemCursorChange";
    break;
  case 0x12:
    pcVar1 = "ItemCursorHasChanged";
    break;
  case 0x13:
    pcVar1 = "ItemToolTipChange";
    break;
  case 0x14:
    pcVar1 = "ItemToolTipHasChanged";
    break;
  case 0x15:
    pcVar1 = "ItemFlagsChange";
    break;
  case 0x16:
    pcVar1 = "ItemFlagsHaveChanged";
    break;
  case 0x17:
    pcVar1 = "ItemZValueChange";
    break;
  case 0x18:
    pcVar1 = "ItemZValueHasChanged";
    break;
  case 0x19:
    pcVar1 = "ItemOpacityChange";
    break;
  case 0x1a:
    pcVar1 = "ItemOpacityHasChanged";
    break;
  case 0x1b:
    pcVar1 = "ItemScenePositionHasChanged";
    break;
  case 0x1c:
    pcVar1 = "ItemRotationChange";
    break;
  case 0x1d:
    pcVar1 = "ItemRotationHasChanged";
    break;
  case 0x1e:
    pcVar1 = "ItemScaleChange";
    break;
  case 0x1f:
    pcVar1 = "ItemScaleHasChanged";
    break;
  case 0x20:
    pcVar1 = "ItemTransformOriginPointChange";
    break;
  case 0x21:
    pcVar1 = "ItemTransformOriginPointHasChanged";
    break;
  default:
    pcVar1 = "UnknownChange";
  }
  FUN_4187f7ea(param_2,pcVar1,param_3,param_4,param_4);
  FUN_4195f870(param_1,param_2);
  return param_1;
}
