// 功能：实现 i2d_DHxparams：处理相关业务逻辑；调用 VectorTableLookup、FUN_000abf84，根据条件分支处理，读写参数对象字段。
// 名称：i2d_DHxparams
// 地址：0xac014
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void i2d_DHxparams(int param_1)

{
  int iVar1;
  int *local_38;
  int local_34;
  int local_30 [2];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 *local_10;

  local_20 = *(undefined4 *)(param_1 + 8);
  uStack_1c = *(undefined4 *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 0x28);
  iVar1 = VectorTableLookup(param_1 + 0x20,param_1,2);
  local_10 = (undefined1 *)0x0;
  if (*(int *)(param_1 + 0x34) != 0) {
    if ((*(int *)(iVar1 + 0x2c) == 0) || (*(int *)(iVar1 + 0x30) < 1)) {
      local_10 = (undefined1 *)0x0;
    }
    else {
      local_38 = local_30;
      local_24 = 8;
      local_10 = (undefined1 *)&local_38;
      local_34 = *(int *)(param_1 + 0x34);
      local_30[0] = *(int *)(iVar1 + 0x30);
      local_28 = *(int *)(iVar1 + 0x2c);
    }
  }
  local_18 = uStack_1c;
  FUN_000abf84(&local_20);
  return;
}
