// 功能：QPluginLoader：设置 LoadHints。
// 名称：setLoadHints
// 地址：0x4159332c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::setLoadHints(QFlags<QLibrary::LoadHint>) */

void __thiscall QPluginLoader::setLoadHints(QPluginLoader *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *local_20;
  undefined1 *local_1c;

  if (*(int *)(this + 8) == 0) {
    local_20 = QArrayData::shared_null;
    local_1c = QArrayData::shared_null;
    uVar1 = thunk_FUN_415973bc(&local_20,&local_1c);
    *(undefined4 *)(this + 8) = uVar1;
    FUN_414d7bdc(&local_1c);
    FUN_414d7bdc(&local_20);
    local_1c = *(undefined1 **)(*(int *)(this + 8) + 0x24);
    if (local_1c != QArrayData::shared_null) {
      *(undefined1 **)(*(int *)(this + 8) + 0x24) = QArrayData::shared_null;
      FUN_414d7bdc(&local_1c);
    }
  }
  *(undefined4 *)(*(int *)(this + 8) + 0x28) = param_2;
  return;
}
