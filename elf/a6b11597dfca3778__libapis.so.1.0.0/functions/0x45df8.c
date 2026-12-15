// 功能：AudioControl：读取 EqGain。
// 名称：getEqGain
// 地址：0x45df8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getEqGain(AudioControl::EqMode) */

QList<int> * AudioControl::getEqGain(QList<int> *param_1,undefined4 param_2,int param_3)

{
  QDebug *pQVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined4 **)param_1 = &QListData::shared_null;
  if (param_3 < 7) {
    iVar4 = 0x10;
    pfVar3 = (float *)(&DAT_000610e0 + param_3 * 0x40);
    do {
      fVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      local_2c[0] = (int)fVar5;
      QList<int>::append(param_1,local_2c);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  local_2c[0] = 1;
  local_2c[1] = 0x4f2;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "QList<int> AudioControl::getEqGain(AudioControl::EqMode)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
  piVar2 = (int *)QDebug::operator<<(pQVar1,"eq val is:");
  local_34 = *piVar2;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  ::operator<<(aQStack_30,(QDebug *)&local_34,param_1);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  return param_1;
}
