// 功能：AmbientLightSetting::UpOperator：按配置字节 0x19 bit1 决定步进——该位为 0 时值减 1，小于 1 则归 0x18；该位为 1 时仅当值≥7 才减 6，否则保持原值；写入 this+0xac 后刷新控件。
// 名称：UpOperator
// 地址：0x13ae14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::UpOperator(OperatorWidget*) */

void AmbientLightSetting::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = ConfigWord::GetInstance();
  iVar2 = *(int *)(param_1 + 0xac);
  if ((*(byte *)(iVar1 + 0x19) & 2) == 0) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      iVar2 = 0x18;
    }
  }
  else {
    if (iVar2 < 7) goto LAB_0013ae32;
    iVar2 = iVar2 + -6;
  }
  *(int *)(param_1 + 0xac) = iVar2;
LAB_0013ae32:
  QWidget::update();
  return;
}
