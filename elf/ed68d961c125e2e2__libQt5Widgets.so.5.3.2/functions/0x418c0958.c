// 功能：实现 triggerAction：处理相关业务逻辑；调用 QAbstractSlider::triggerAction、FUN_418c0cf6、setSliderPosition、actionTriggered、setValue，操作全局量 LAB_418c09b4、LAB_418c0988，按多分支选择处理路径，读写参数对象字段。
// 名称：triggerAction
// 地址：0x418c0958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::triggerAction(QAbstractSlider::SliderAction) */

void __thiscall QAbstractSlider::triggerAction(QAbstractSlider *this,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) | 2;
  switch(param_2) {
  case 1:
    iVar1 = *(int *)(iVar2 + 0x118);
    break;
  case 2:
    iVar1 = *(int *)(iVar2 + 0x118);
    goto LAB_418c09b4;
  case 3:
    iVar1 = *(int *)(iVar2 + 0x108);
    break;
  case 4:
    iVar1 = *(int *)(iVar2 + 0x108);
LAB_418c09b4:
    iVar1 = -iVar1;
    break;
  case 5:
    goto LAB_418c0988;
  case 6:
    goto LAB_418c0988;
  default:
    goto LAB_418c098e;
  }
  FUN_418c0cf6(iVar2,iVar1);
LAB_418c0988:
  setSliderPosition((int)this);
LAB_418c098e:
  actionTriggered(this,param_2);
  *(byte *)(iVar2 + 0x120) = *(byte *)(iVar2 + 0x120) & 0xfd;
  setValue((int)this);
  return;
}
