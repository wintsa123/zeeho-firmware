// 功能：SetupViewImpl::switchToHome：比较传入名称是否为 "carplay"，以 ActivityManager 的虚拟接口切换到对应首页（carplay 传 1，其余传 0）。
// 名称：switchToHome
// 地址：0x6a1fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::switchToHome(QString) */

void __thiscall SetupViewImpl::switchToHome(undefined4 param_1,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0x42;
  local_24 = "src/setupviewImpl.cpp";
  local_20 = "void SetupViewImpl::switchToHome(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SetupViewImpl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"switchToHome");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  iVar2 = *(int *)param_2;
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),"carplay",0xffffffff,1
                    );
  if (iVar2 == 0) {
    spappframework::ActivityManager::self();
    (**(code **)(*local_2c + 8))(local_2c,param_2,1);
  }
  else {
    spappframework::ActivityManager::self();
    (**(code **)(*local_2c + 8))(local_2c,param_2,0);
  }
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManager> *)&local_2c);
  return;
}
