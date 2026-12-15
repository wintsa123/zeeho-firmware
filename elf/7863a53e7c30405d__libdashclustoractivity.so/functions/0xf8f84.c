// 功能：BaseWidget：更新 cvt_temp。
// 名称：update_cvt_temp
// 地址：0xf8f84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_cvt_temp(int) */

void __thiscall BaseWidget::update_cvt_temp(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QString *this_00;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  RefCount *local_2c;
  RefCount *pRStack_28;
  RefCount *local_24 [2];

  local_2c = (RefCount *)&QArrayData::shared_null;
  if (param_1 == 0xff) {
    QString::operator=((QString *)&local_2c,"--");
  }
  else {
    if (*(int *)(this + 0x114) == 0) {
      QString::number((int)local_24,param_1);
      pRVar1 = local_24[0];
      local_24[0] = local_2c;
      local_2c = pRVar1;
      this_00 = (QString *)local_24;
    }
    else {
      iVar3 = swap::C_to_F(param_1);
      QString::number((int)&pRStack_28,iVar3);
      pRVar1 = local_2c;
      local_2c = pRStack_28;
      pRStack_28 = pRVar1;
      this_00 = (QString *)&pRStack_28;
    }
    QString::~QString(this_00);
  }
  piVar4 = *(int **)(this + 0x44);
  pcVar5 = *(code **)(*piVar4 + 0x230);
  local_24[0] = local_2c;
  QtPrivate::RefCount::ref(local_2c);
  (*pcVar5)(piVar4,(QString *)local_24);
  QString::~QString((QString *)local_24);
  iVar3 = **(int **)(this + 0x44);
  if (param_1 < 100) {
    (**(code **)(iVar3 + 900))();
    piVar4 = *(int **)(this + 0x44);
    uVar2 = 1;
    pcVar5 = *(code **)(*piVar4 + 0x390);
  }
  else if (param_1 - 100U < 0x14) {
    (**(code **)(iVar3 + 900))();
    piVar4 = *(int **)(this + 0x44);
    uVar2 = 2;
    pcVar5 = *(code **)(*piVar4 + 0x390);
  }
  else if (param_1 - 0x78U < 10) {
    (**(code **)(iVar3 + 0x388))();
    piVar4 = *(int **)(this + 0x44);
    uVar2 = 3;
    pcVar5 = *(code **)(*piVar4 + 0x390);
  }
  else {
    (**(code **)(iVar3 + 0x38c))();
    piVar4 = *(int **)(this + 0x44);
    uVar2 = 4;
    pcVar5 = *(code **)(*piVar4 + 0x390);
  }
  (*pcVar5)(piVar4,uVar2);
  QString::~QString((QString *)&local_2c);
  return;
}
