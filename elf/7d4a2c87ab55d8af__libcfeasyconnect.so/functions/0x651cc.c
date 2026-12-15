// 功能：BaseWidget::refreshBleTireTemperature：刷新 BLE 胎温显示——按 ConfigWord 模式与胎温标志校验数据，0xff 显示 "--"，否则按成员 +0x114 选择摄氏/华氏(swap::C_to_F) 数值转字符串，并调用仪表虚表 +0x158/+0x15c 槽更新温度文本及报警字节。
// 名称：refreshBleTireTemperature
// 地址：0x651cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshBleTireTemperature(int, bool) */

void __thiscall BaseWidget::refreshBleTireTemperature(BaseWidget *this,int param_1,bool param_2)

{
  byte bVar1;
  BaseWidget *pBVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  BaseWidget *local_30;
  RefCount *local_2c;
  uint uStack_28;

  uVar6 = (uint)param_2;
  local_30 = this;
  local_2c = (RefCount *)param_1;
  uStack_28 = uVar6;
  iVar3 = ConfigWord::GetInstance();
  iVar4 = param_1;
  if (*(byte *)(iVar3 + 0xc) >> 6 == 1) {
    uVar11 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x28);
    uVar9 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x3c);
    if (param_1 == 0xff) goto LAB_00065258;
    if (param_1 < 0x4c) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(byte *)(iVar3 + 0xc) >> 6 != 2) {
      uVar9 = 0;
      uVar11 = 0;
      iVar4 = 0;
LAB_00065258:
      uVar7 = 0;
      goto LAB_00065200;
    }
    uVar11 = getPropertyTireisLearn(this,true);
    uVar9 = getPropertyTireisLearn(this,false);
    if (uVar6 == 0) {
      bVar1 = (*(byte **)(this + 300))[1];
    }
    else {
      bVar1 = **(byte **)(this + 300);
    }
    uVar7 = (bVar1 & 7) >> 2;
    if (param_1 == 0xff) goto LAB_00065200;
    param_1 = param_1 + -0x28;
  }
  iVar4 = 0xff;
LAB_00065200:
  local_30 = (BaseWidget *)&QArrayData::shared_null;
  if (param_1 == iVar4) {
    QString::QString((QString *)&local_2c,"--");
    pBVar2 = local_30;
    local_30 = (BaseWidget *)local_2c;
    local_2c = (RefCount *)pBVar2;
    QString::~QString((QString *)&local_2c);
    QString::append((char *)&local_30);
  }
  else {
    if (*(int *)(this + 0x114) == 0) {
      QString::number((int)&local_2c,param_1);
      pQVar5 = (QString *)QString::append((char *)&local_2c);
      QString::operator=((QString *)&local_30,pQVar5);
    }
    else {
      iVar4 = swap::C_to_F(param_1);
      QString::number((int)&local_2c,iVar4);
      pQVar5 = (QString *)QString::append((char *)&local_2c);
      QString::operator=((QString *)&local_30,pQVar5);
    }
    QString::~QString((QString *)&local_2c);
  }
  if (uVar6 == 0) {
    if (uVar9 != 0) {
      piVar8 = *(int **)(this + 0x44);
      pcVar10 = *(code **)(*piVar8 + 0x15c);
      local_2c = (RefCount *)local_30;
      QtPrivate::RefCount::ref((RefCount *)local_30);
      (*pcVar10)(piVar8,(QString *)&local_2c,uVar7);
      QString::~QString((QString *)&local_2c);
      this[0x155] = SUB41(uVar7,0);
    }
  }
  else if (uVar11 != 0) {
    piVar8 = *(int **)(this + 0x44);
    pcVar10 = *(code **)(*piVar8 + 0x158);
    local_2c = (RefCount *)local_30;
    QtPrivate::RefCount::ref((RefCount *)local_30);
    (*pcVar10)(piVar8,(QString *)&local_2c,uVar7);
    QString::~QString((QString *)&local_2c);
    this[0x154] = SUB41(uVar7,0);
  }
  QString::~QString((QString *)&local_30);
  return;
}
