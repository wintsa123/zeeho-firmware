// 功能：SetupPassWord 信号分发器：case0 exit、case1 deleteView、case2 inputCorrect、case3 inputErorr、case4 checkFinished(QSharedPointer<SetupItem>,bool)、case5 exitPassword、case6 inputFinished(int)；case10 清理各方法连接记录。
// 名称：FUN_000a69d0
// 地址：0xa69d0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a69d0(SetupPassWord *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  SetupPassWord *local_18;
  int *local_14;
  undefined4 uStack_10;

  if (param_2 == 0) {
    local_18 = param_1;
    local_14 = (int *)param_2;
    uStack_10 = param_3;
    switch(param_3) {
    case 0:
      SetupPassWord::exit(param_1);
      break;
    case 1:
      SetupPassWord::deleteView(param_1);
      break;
    case 2:
      SetupPassWord::inputCorrect(param_1);
      break;
    case 3:
      SetupPassWord::inputErorr(param_1);
      break;
    case 4:
      local_18 = *(SetupPassWord **)param_4[1];
      local_14 = (int *)((undefined4 *)param_4[1])[1];
      if (local_14 != (int *)0x0) {
        QBasicAtomicOps<4>::ref<int>(local_14);
        QBasicAtomicOps<4>::ref<int>(local_14 + 1);
      }
      SetupPassWord::checkFinished
                (param_1,(QSharedPointer<SetupItem> *)&local_18,*(undefined1 *)param_4[2]);
      QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&local_18);
      break;
    case 5:
      SetupPassWord::exitPassword(param_1);
      break;
    case 6:
      SetupPassWord::inputFinished(param_1,*(int *)param_4[1]);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SetupPassWord::exit) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SetupPassWord::deleteView) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SetupPassWord::inputCorrect) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
    if (((code *)*puVar2 == SetupPassWord::inputErorr) && (puVar2[1] == 0)) {
      *puVar1 = 3;
    }
    if (((code *)*puVar2 == SetupPassWord::checkFinished) && (puVar2[1] == 0)) {
      *puVar1 = 4;
    }
  }
  return;
}
