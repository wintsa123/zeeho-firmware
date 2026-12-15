// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStringMatcher::QStringMatcher、QStringMatcher::indexIn、FUN_41509272、QStringMatcher::~QStringMatcher，操作全局量 LAB_41509976、LAB_41509992，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150992c
// 地址：0x4150992c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150992c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QStringMatcher aQStack_42c [1040];

  iVar1 = *(int *)(param_1 + 0x48);
  iVar3 = param_2[1] + *(int *)(param_1 + 0x40);
  QStringMatcher::QStringMatcher
            (aQStack_42c,iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
             *(undefined4 *)(param_1 + 0x30));
  while (iVar3 = QStringMatcher::indexIn(aQStack_42c,(QChar *)*param_2,param_2[3],iVar3),
        iVar3 != -1) {
    iVar2 = *(int *)(param_1 + 0x40);
    iVar1 = iVar3 - *(int *)(param_1 + 0x44);
    if (iVar1 <= (int)param_2[1]) goto LAB_41509976;
    while( true ) {
      param_2[1] = iVar1;
LAB_41509976:
      if (iVar3 - iVar2 < (int)param_2[1]) break;
      iVar1 = FUN_41509272(param_2);
      if (iVar1 != 0) goto LAB_41509992;
      iVar1 = param_2[1] + 1;
    }
    iVar3 = iVar3 + 1;
  }
  iVar1 = 0;
LAB_41509992:
  QStringMatcher::~QStringMatcher(aQStack_42c);
  return iVar1;
}
