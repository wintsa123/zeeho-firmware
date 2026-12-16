// 功能：升级包 Bin 校验进度转换：进度超过 99 时截为 100，按 0.05 缩放并加 45（45-50 区间）后调用 upgradeProgress。
// 名称：verifyPackBinFileProgress
// 地址：0x161438
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::verifyPackBinFileProgress(int) */

void __thiscall Upgrade::verifyPackBinFileProgress(Upgrade *this,int param_1)

{
  QDebug *pQVar1;
  uint in_fpscr;
  double dVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x297;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::verifyPackBinFileProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"verifyPackBinFileProgress");
  QDebug::operator<<(pQVar1,0x297);
  QDebug::~QDebug(aQStack_28);
  if (99 < param_1) {
    param_1 = 100;
  }
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  upgradeProgress(this,(int)(longlong)(dVar2 * 0.05 + 45.0));
  return;
}
