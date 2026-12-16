// 功能：下载文件 MD5 校验进度转换：进度截断到 100，按系数换算总进度后调用 upgradeProgress。
// 名称：verifyDownloadMd5FileProgress
// 地址：0x160fa8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::verifyDownloadMd5FileProgress(int) */

void __thiscall Upgrade::verifyDownloadMd5FileProgress(Upgrade *this,int param_1)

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
  uStack_20 = 0x281;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::verifyDownloadMd5FileProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"verifyDownloadMd5FileProgress");
  QDebug::operator<<(pQVar1,0x281);
  QDebug::~QDebug(aQStack_28);
  if (99 < param_1) {
    param_1 = 100;
  }
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  upgradeProgress(this,(int)(longlong)(dVar2 * 0.05 + 20.0));
  return;
}
