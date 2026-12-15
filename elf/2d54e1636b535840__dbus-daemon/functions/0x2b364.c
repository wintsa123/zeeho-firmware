// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031dec、FUN_0003096c、FUN_0002f60c、FUN_0002f62c、FUN_00030ce8，使用字符串 ",guid="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b364
// 地址：0x2b364
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b364(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  iVar2 = param_1 + 0x1c;
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_00031dec();
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_0003096c(iVar2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0002f60c(param_1 + 0xc);
  iVar1 = FUN_0002f62c(param_1 + 0xc,iVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_0003096c(auStack_28);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    else {
      iVar1 = FUN_00030ce8(param_3,0,auStack_28,local_24);
      if (((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_28,",guid="), iVar1 == 0)) ||
         (iVar1 = FUN_00030ce8(iVar2,0,auStack_28,local_24), iVar1 == 0)) {
        FUN_000309b0(auStack_28);
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      else {
        local_2c = 0;
        FUN_00030a68(auStack_28,&local_2c);
        FUN_000309b0(auStack_28);
        *(int *)(param_1 + 0x34) = local_2c;
        if ((local_2c != 0) && (FUN_0002d0e8(param_1 + 8), *(int *)(param_1 + 8) != 0)) {
          iVar1 = FUN_0002e780();
          *(int *)(param_1 + 0x2c) = iVar1;
          if (iVar1 != 0) {
            iVar1 = FUN_0002cdcc();
            *(int *)(param_1 + 0x30) = iVar1;
            if (iVar1 != 0) {
              FUN_0002ed24(param_1 + 0x40);
              return 1;
            }
          }
        }
      }
    }
  }
  FUN_0002cfb4(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0002e824();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0002ce70();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_000305a8();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  FUN_000309b0(iVar2);
  return 0;
}
