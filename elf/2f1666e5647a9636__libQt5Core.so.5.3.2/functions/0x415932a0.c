// 功能：QPluginLoader：加载 Hints。
// 名称：loadHints
// 地址：0x415932a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::loadHints() const */

undefined4 QPluginLoader::loadHints(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined1 *local_20;
  undefined1 *local_1c [2];

  if (*(int *)(in_r0 + 8) == 0) {
    local_20 = QArrayData::shared_null;
    local_1c[0] = QArrayData::shared_null;
    uVar1 = thunk_FUN_415973bc(&local_20,local_1c);
    *(undefined4 *)(in_r0 + 8) = uVar1;
    FUN_414d7bdc(local_1c);
    FUN_414d7bdc(&local_20);
    local_1c[0] = *(undefined1 **)(*(int *)(in_r0 + 8) + 0x24);
    if (local_1c[0] != QArrayData::shared_null) {
      *(undefined1 **)(*(int *)(in_r0 + 8) + 0x24) = QArrayData::shared_null;
      FUN_414d7bdc(local_1c);
    }
  }
  return *(undefined4 *)(*(int *)(in_r0 + 8) + 0x28);
}
