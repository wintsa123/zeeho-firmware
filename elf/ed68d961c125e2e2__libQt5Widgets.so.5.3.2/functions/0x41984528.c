// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198767c、FUN_41986b08、FUN_419842ac、FUN_41987400、FUN_41986784，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41984528
// 地址：0x41984528
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41984528(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [4];
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 *puStack_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *puStack_24;

  local_3c = &QHashData::shared_null;
  FUN_4198767c(&puStack_30);
  while (iVar1 = FUN_41986b08(&puStack_30), iVar1 != 0) {
    uVar2 = local_28[2];
    for (; local_2c != 0; local_2c = local_2c + -1) {
      FUN_419842ac(param_1,uVar2,&local_3c);
    }
    FUN_41987400(&local_28);
  }
  FUN_41986784(&puStack_30);
  local_38 = &QHashData::shared_null;
  FUN_41988186(&puStack_30,param_1 + 0xa8);
  while( true ) {
    if (local_2c != 0) break;
    if (local_28 == puStack_24) break;
    local_34 = *local_28;
    local_2c = 1;
    do {
      FUN_4198823c(&local_38,&local_34,auStack_40);
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_28 = local_28 + 1;
    local_2c = 0;
  }
  local_2c = local_2c + 1;
  FUN_419867ce(&puStack_30);
  FUN_419882a6(&local_34,&local_38);
  FUN_419882c8(&local_34,&local_3c);
  iVar1 = param_1 + param_3 * 4;
  uVar2 = *(undefined4 *)(iVar1 + 0x10c);
  *(undefined4 **)(iVar1 + 0x10c) = &QHashData::shared_null;
  puStack_30 = &QHashData::shared_null;
  *(undefined4 *)(param_1 + (param_3 + 0x43) * 4) = local_34;
  local_34 = uVar2;
  FUN_41986830(&puStack_30);
  FUN_41986830(&local_34);
  FUN_41986830(&local_38);
  FUN_41986830(&local_3c);
  return;
}
