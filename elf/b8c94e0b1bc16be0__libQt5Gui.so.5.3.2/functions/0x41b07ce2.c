// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 png_get_text、FUN_41ae346c、FUN_41ad6ade、strlen、QString::fromUtf8_helper，操作全局量 DAT_41bc8771，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b07ce2
// 地址：0x41b07ce2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b07ce2(int param_1,undefined4 param_2)

{
  undefined4 ***pppuVar1;
  undefined4 ****ppppuVar2;
  char *__s;
  int local_54;
  int local_50;
  undefined4 ****local_4c;
  undefined4 ***local_48;
  undefined auStack_44 [4];
  undefined4 local_40;
  char *pcStack_3c;
  undefined4 ****local_38;
  undefined4 *local_34;
  undefined4 ****local_30;
  undefined *local_2c;

  local_50 = 0;
  png_get_text(*(undefined4 *)(param_1 + 0x18),param_2,&local_54,&local_50);
  while (local_50 != 0) {
    local_4c = (undefined4 ****)&QArrayData::shared_null;
    local_48 = (undefined4 ***)&QArrayData::shared_null;
    local_50 = local_50 + -1;
    FUN_41ae346c(&local_30,*(undefined4 *)(local_54 + 4),0xffffffff);
    ppppuVar2 = local_30;
    local_30 = local_4c;
    local_4c = ppppuVar2;
    FUN_41ad6ade(&local_30);
    if (*(int *)(local_54 + 0x10) == 0) {
      FUN_41ae346c(&local_30,*(undefined4 *)(local_54 + 8),*(undefined4 *)(local_54 + 0xc));
    }
    else {
      __s = *(char **)(local_54 + 8);
      if ((__s != (char *)0x0) && (*(int *)(local_54 + 0x10) == -1)) {
        strlen(__s);
      }
      QString::fromUtf8_helper((char *)&local_30,(int)__s);
    }
    pppuVar1 = local_48;
    local_48 = local_30;
    local_30 = (undefined4 ****)pppuVar1;
    FUN_41ad6ade(&local_30);
    if (*(int *)(*(int *)(param_1 + 8) + 4) != 0) {
      local_30 = (undefined4 ****)0x2;
      local_2c = &DAT_41bc8771;
      QString::append(param_1 + 8,2,&DAT_41bc8771);
    }
    local_40 = 2;
    pcStack_3c = ": ";
    local_34 = &local_40;
    local_38 = &local_4c;
    QString::simplified();
    local_30 = &local_38;
    local_2c = auStack_44;
    FUN_41af52be(param_1 + 8,&local_30);
    FUN_41ad6ade(auStack_44);
    FUN_41ad6cfe(param_1 + 0x14,&local_4c);
    FUN_41ad6cfe(param_1 + 0x14,&local_48);
    local_54 = local_54 + 0x1c;
    FUN_41ad6ade(&local_48);
    FUN_41ad6ade(&local_4c);
  }
  return;
}
