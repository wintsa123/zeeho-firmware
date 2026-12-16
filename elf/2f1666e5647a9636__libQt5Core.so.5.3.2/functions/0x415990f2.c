// 功能：实现 processEvents：解析输入并执行相应处理流程；调用 QEventLoop::processEvents、QElapsedTimer::start、QElapsedTimer::elapsed、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：processEvents
// 地址：0x415990f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::processEvents(QFlags<QEventLoop::ProcessEventsFlag>, int) */

void QEventLoop::processEvents(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 0x28) != 0) {
    iVar2 = (int)param_3 >> 0x1f;
    iStack_28 = param_1;
    uStack_24 = param_2;
    uStack_20 = param_3;
    uStack_1c = param_4;
    QElapsedTimer::start((QElapsedTimer *)&iStack_28);
    do {
      iVar1 = processEvents(param_1,param_2 & 0xfffffffb);
      if (iVar1 == 0) {
        return;
      }
      uVar4 = QElapsedTimer::elapsed((QElapsedTimer *)&iStack_28);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      bVar3 = param_3 < (uint)uVar4;
    } while ((int)((iVar2 - iVar1) - (uint)bVar3) < 0 ==
             (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar3)));
  }
  return;
}
