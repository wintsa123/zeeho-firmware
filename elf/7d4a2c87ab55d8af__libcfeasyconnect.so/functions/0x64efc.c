// 功能：BaseWidget::refreshBleTirePressure：刷新 BLE 胎压显示——按 ConfigWord 字节+0xc 高位模式及胎压学习标志判断数据有效性，把原始 kPa 值(0.01 精度)四舍五入并为 bar/psi/整数格式，无效显示 "--"，最后按前后轮调用仪表虚表 +0x14c/+0x150 槽更新文本与报警标志。
// 名称：refreshBleTirePressure
// 地址：0x64efc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshBleTirePressure(int, bool) */

void __thiscall BaseWidget::refreshBleTirePressure(BaseWidget *this,int param_1,bool param_2)

{
  byte bVar1;
  RefCount *pRVar2;
  int iVar3;
  QString *pQVar4;
  int extraout_r1;
  uint uVar5;
  int *piVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  uint local_54;
  uint local_50;
  RefCount *local_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  RefCount *local_2c [2];

  iVar3 = ConfigWord::GetInstance();
  if (*(byte *)(iVar3 + 0xc) >> 6 == 1) {
    local_54 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x28);
    local_50 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x3c);
    if (param_2) {
      bVar9 = 0x8a < (uint)param_1;
      bVar8 = param_1 == 0x8b;
    }
    else {
      bVar9 = 0x9e < (uint)param_1;
      bVar8 = param_1 == 0x9f;
    }
    if (bVar9 && !bVar8) {
      iVar3 = -1;
      if (param_1 < 10000) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      goto LAB_00064f40;
    }
    iVar3 = -1;
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(byte *)(iVar3 + 0xc) >> 6 != 2) {
      iVar3 = 0;
      local_54 = 0;
      local_50 = 0;
      uVar5 = 0;
      goto LAB_00064f40;
    }
    local_54 = getPropertyTireisLearn(this,true);
    local_50 = getPropertyTireisLearn(this,false);
    if (param_2) {
      bVar1 = **(byte **)(this + 300);
    }
    else {
      bVar1 = (*(byte **)(this + 300))[1];
    }
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar5 = (bVar1 & 3) >> 1;
      iVar3 = 0x3ff;
      goto LAB_00064f40;
    }
    iVar3 = 0x3ff;
  }
  uVar5 = 0xffffffff;
LAB_00064f40:
  local_40 = (RefCount *)&QArrayData::shared_null;
  if (iVar3 == param_1) {
    QString::QString((QString *)local_2c,"--");
    pRVar2 = local_2c[0];
    local_2c[0] = local_40;
    local_40 = pRVar2;
    QString::~QString((QString *)local_2c);
    QString::append((char *)&local_40);
  }
  else {
    if (*(int *)(this + 0x128) == 0) {
      __aeabi_idivmod(param_1,10);
      if (4 < extraout_r1) {
        param_1 = param_1 + 10;
      }
      QString::QString(aQStack_3c,"%1.%2");
      QString::number((int)aQStack_38,param_1 / 100);
      QString::arg(aQStack_34,aQStack_3c,aQStack_38,0,0x20);
      QString::number((int)aQStack_30,(param_1 / 10) % 10);
      QString::arg((QString *)local_2c,aQStack_34,aQStack_30,0,0x20);
      pQVar4 = (QString *)QString::append((char *)local_2c);
      QString::operator=((QString *)&local_40,pQVar4);
      QString::~QString((QString *)local_2c);
      QString::~QString(aQStack_30);
      QString::~QString(aQStack_34);
      QString::~QString(aQStack_38);
      pQVar4 = aQStack_3c;
    }
    else {
      if (*(int *)(this + 0x128) == 2) {
        iVar3 = swap::kPa_to_Psi(param_1);
        QString::number((int)local_2c,iVar3);
        pQVar4 = (QString *)QString::append((char *)local_2c);
        QString::operator=((QString *)&local_40,pQVar4);
      }
      else {
        QString::number((int)local_2c,param_1);
        pQVar4 = (QString *)QString::append((char *)local_2c);
        QString::operator=((QString *)&local_40,pQVar4);
      }
      pQVar4 = (QString *)local_2c;
    }
    QString::~QString(pQVar4);
  }
  if (param_2) {
    if (local_54 != 0) {
      piVar6 = *(int **)(this + 0x44);
      pcVar7 = *(code **)(*piVar6 + 0x14c);
      local_2c[0] = local_40;
      QtPrivate::RefCount::ref(local_40);
      (*pcVar7)(piVar6,(QString *)local_2c,uVar5 != 0);
      QString::~QString((QString *)local_2c);
      *(uint *)(this + 0x14c) = uVar5;
    }
  }
  else if (local_50 != 0) {
    piVar6 = *(int **)(this + 0x44);
    pcVar7 = *(code **)(*piVar6 + 0x150);
    local_2c[0] = local_40;
    QtPrivate::RefCount::ref(local_40);
    (*pcVar7)(piVar6,(QString *)local_2c,uVar5 != 0);
    QString::~QString((QString *)local_2c);
    *(uint *)(this + 0x150) = uVar5;
  }
  QString::~QString((QString *)&local_40);
  return;
}
