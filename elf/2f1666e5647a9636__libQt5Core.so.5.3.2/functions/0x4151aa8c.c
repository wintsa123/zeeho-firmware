// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4151a7e4、FUN_4151c08c、FUN_41517740、FUN_415155e0、FUN_4151b7bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4151aa8c
// 地址：0x4151aa8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4151aa8c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_38;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  *param_1 = QHashData::shared_null;
  uVar2 = FUN_4151a7e4();
  FUN_4151c08c(&local_38,uVar2);
  FUN_41517740(&local_30,&local_38);
  local_2c = 0;
  local_28 = local_30 + 0x10 + *(int *)(local_30 + 8) * 4;
  local_24 = local_30 + 0x10 + *(int *)(local_30 + 0xc) * 4;
  FUN_415155e0(&local_38);
  while( true ) {
    iVar1 = local_28;
    iVar3 = local_2c + 1;
    if (local_2c != 0) break;
    local_2c = 1;
    if (local_28 == local_24) break;
    do {
      uVar2 = FUN_4151a7e4();
      FUN_4151b7bc(&local_38,uVar2,iVar1);
      iVar3 = local_38;
      FUN_414d7bbc(auStack_34);
      if (iVar3 == param_3) {
        FUN_4151c53e(param_1,iVar1,&local_38);
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_28 = local_28 + 4;
    local_2c = 0;
  }
  local_2c = iVar3;
  FUN_415155e0(&local_30);
  return param_1;
}
