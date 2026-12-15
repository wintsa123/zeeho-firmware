// 功能：实现 detachButKeepEngineData：清理、释放相关资源或注销对象；调用 QFontPrivate::detachButKeepEngineData、FUN_41aefe48、FUN_41b0bece，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detachButKeepEngineData
// 地址：0x41b0acc6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::detachButKeepEngineData(QFont*) */

void QFontPrivate::detachButKeepEngineData(QFont *param_1)

{
  int iVar1;

  if (**(int **)param_1 != 1) {
    iVar1 = (*(int **)param_1)[0xb];
    if (iVar1 != 0) {
      FUN_41aefe48(iVar1);
    }
    FUN_41b0bece(param_1);
    *(int *)(*(int *)param_1 + 0x2c) = iVar1;
  }
  return;
}
