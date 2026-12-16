// 功能：分发日志控件相关消息：无消息类型时按子类型弹出日志对话框、带原因对话框或更新上传进度；类型 10 时在回调匹配 uploadProgerss 且上下文为空的情况下把 *param_4 清零。
// 名称：FUN_00040c78
// 地址：0x40c78
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_00040c78(logctrl *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *local_14;
  int iStack_10;

  if (param_2 == 0) {
    local_14 = (uint *)param_2;
    iStack_10 = param_3;
    if (param_3 == 1) {
      logctrl::createDialog(param_1);
    }
    else if (param_3 == 2) {
      local_14 = *(uint **)param_4[1];
      uVar2 = *local_14 + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_14);
          uVar2 = *local_14 + 1;
          bVar1 = (bool)hasExclusiveAccess(local_14);
        } while (!bVar1);
        *local_14 = uVar2;
      }
      logctrl::createDialogWithCause(param_1,(QString *)&local_14,uVar2,local_14,param_1);
      QString::~QString((QString *)&local_14);
    }
    else if (param_3 == 0) {
      logctrl::uploadProgerss(param_1,*(int *)param_4[1]);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == logctrl::uploadProgerss)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
