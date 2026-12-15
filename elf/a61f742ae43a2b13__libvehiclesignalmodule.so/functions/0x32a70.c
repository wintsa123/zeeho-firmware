// 功能：logctrl：发送 Progress。
// 名称：sendProgress
// 地址：0x32a70
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::sendProgress(int, int) */

void __thiscall logctrl::sendProgress(logctrl *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  fVar2 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = 1;
  uStack_28 = 0x136;
  local_24 = "logctrl/logctrl.cpp";
  fVar3 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_20 = "void logctrl::sendProgress(int, int)";
  local_1c = "default";
  fVar2 = fVar2 / fVar3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"upload :pro=");
  QTextStream::operator<<(*(QTextStream **)pQVar1,fVar2);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_30);
  if ((0.0 <= fVar2) && (fVar2 <= 1.0)) {
    uploadProgerss(this,(int)(fVar2 * 100.0));
  }
  return;
}
