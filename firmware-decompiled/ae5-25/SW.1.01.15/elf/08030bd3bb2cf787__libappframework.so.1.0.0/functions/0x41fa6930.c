// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、spappframework::Animation::finished 的调用。
// 名称：FUN_41fa6930
// 地址：0x41fa6930
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa6930(Animation *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  Animation *pAVar3;
  RefCount *local_14;
  int iStack_10;

  if (param_2 == 0) {
    iStack_10 = param_3;
    if (param_3 == 0) {
      local_14 = *(RefCount **)param_4[1];
      QtPrivate::RefCount::ref(local_14);
      spappframework::Animation::finished(param_1,(QString *)&local_14);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      local_14 = *(RefCount **)param_4[1];
      pAVar3 = param_1;
      QtPrivate::RefCount::ref(local_14);
      spappframework::Animation::animationErr
                (param_1,(QString *)&local_14,*(undefined4 *)param_4[2],(undefined4 *)param_4[2],
                 pAVar3);
    }
    QString::~QString((QString *)&local_14);
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == spappframework::Animation::finished) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == spappframework::Animation::animationErr) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
