// 功能：动画结束收尾：清空并释放当前动画动作共享指针，复制保存的错误信息字符串，调用 Animation::finished 发出完成通知。
// 名称：animFinished
// 地址：0x41fa5b5e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::animFinished() */

void spappframework::AnimationPrivate::animFinished(void)

{
  int in_r0;
  int iVar1;
  Animation *pAVar2;
  RefCount *local_14 [2];

  pAVar2 = (Animation *)0x0;
  if ((*(int *)(in_r0 + 0x18) != 0) &&
     (pAVar2 = (Animation *)0x0, *(int *)(*(int *)(in_r0 + 0x18) + 4) != 0)) {
    pAVar2 = *(Animation **)(in_r0 + 0x1c);
  }
  if (*(int *)(in_r0 + 0x20) != 0) {
    iVar1 = *(int *)(in_r0 + 0x24);
    *(undefined4 *)(in_r0 + 0x20) = 0;
    *(undefined4 *)(in_r0 + 0x24) = 0;
    if (iVar1 != 0) {
      FUN_41fa59e2();
    }
  }
  local_14[0] = *(RefCount **)(in_r0 + 0x28);
  QtPrivate::RefCount::ref(local_14[0]);
  Animation::finished(pAVar2,(QString *)local_14);
  QString::~QString((QString *)local_14);
  return;
}
