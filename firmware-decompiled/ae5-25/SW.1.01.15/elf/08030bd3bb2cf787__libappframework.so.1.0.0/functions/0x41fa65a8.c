// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41fa65a8
// 地址：0x41fa65a8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa65a8(ActivityManagerImpl *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint *local_14;
  int iStack_10;

  if (param_2 == 0) {
    iStack_10 = param_3;
    if (param_3 == 0) {
      local_14 = (uint *)**(undefined4 **)(param_4 + 4);
      uVar2 = *local_14 + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_14);
          uVar2 = *local_14 + 1;
          bVar1 = (bool)hasExclusiveAccess(local_14);
        } while (!bVar1);
        *local_14 = uVar2;
      }
      spappframework::ActivityManagerImpl::animationFinished
                (param_1,(QString *)&local_14,uVar2,local_14,param_1);
      QString::~QString((QString *)&local_14);
    }
    else if (param_3 == 1) {
      local_14 = (uint *)param_2;
      spappframework::ActivityManagerImpl::runDefaultTimeout(param_1);
    }
  }
  return;
}
