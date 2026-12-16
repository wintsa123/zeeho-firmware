// 功能：实现 thunk_FUN_000dbec0：处理相关业务逻辑；调用 FUN_000d6180、FUN_000e37e4，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_000dbec0
// 地址：0xdc00c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_000dbec0(void)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_000d6180();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 0)) {
    return;
  }
  uVar2 = FUN_000e37e4();
  *(undefined8 *)(iVar1 + 0x18) = uVar2;
  return;
}
