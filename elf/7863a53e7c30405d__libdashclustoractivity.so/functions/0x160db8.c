// 功能：数据传输进度转换：进度超过 99 时截为 100，按 0.1 缩放并加 10（10-20 区间）后调用 upgradeProgress。
// 名称：transferProgress
// 地址：0x160db8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::transferProgress(int) */

void __thiscall Upgrade::transferProgress(Upgrade *this,int param_1)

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
  uStack_20 = 0x276;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::transferProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"transferProgress");
  QDebug::operator<<(pQVar1,0x276);
  QDebug::~QDebug(aQStack_28);
  if (99 < param_1) {
    param_1 = 100;
  }
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  upgradeProgress(this,(int)(longlong)(dVar2 * 0.1 + 10.0));
  return;
}
