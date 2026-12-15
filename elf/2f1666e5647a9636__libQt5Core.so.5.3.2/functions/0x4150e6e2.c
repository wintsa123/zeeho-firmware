// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4150d03c、QStringMatcher::QStringMatcher、QStringMatcher::indexIn、QStringMatcher::~QStringMatcher，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4150e6e2
// 地址：0x4150e6e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150e6e2(QChar *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  QStringMatcher aQStack_42c [1036];

  if ((param_2 < 0x1f5) || (param_4 < 6)) {
    iVar1 = -1;
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_4150d03c(param_1,param_2,iVar1 + 1,param_3,param_4,param_5);
      if (iVar1 == -1) break;
      iVar2 = iVar2 + 1;
    }
  }
  else {
    iVar2 = 0;
    QStringMatcher::QStringMatcher(aQStack_42c,param_3,param_4,param_5);
    iVar1 = -1;
    while (iVar1 = QStringMatcher::indexIn(aQStack_42c,param_1,param_2,iVar1 + 1), iVar1 != -1) {
      iVar2 = iVar2 + 1;
    }
    QStringMatcher::~QStringMatcher(aQStack_42c);
  }
  return iVar2;
}
