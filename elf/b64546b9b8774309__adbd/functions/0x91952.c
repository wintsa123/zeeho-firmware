// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f73a、FUN_0002c2a0、FUN_000717a8、FUN_0002cf98、FUN_0002bf8a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091952
// 地址：0x91952
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091952(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  if (param_2 != 5) {
    if (param_2 < 6) {
      if (param_2 == 1) {
        if (param_3 == 0) {
          FUN_0004f73a(param_4,0,&local_20,&local_24);
          if ((local_20 == (int *)0x0) || (*local_20 == 0)) {
            return 0xffffffff;
          }
          local_18 = FUN_0002c2a0(*local_20);
          if (local_18 == 0) {
            return 0xffffffff;
          }
          uVar1 = FUN_000717a8(param_1);
          iVar2 = FUN_0002cf98(&local_1c,local_18,uVar1);
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          uVar1 = FUN_0002bf8a(local_1c);
          FUN_00043696(local_24,uVar1,0xffffffff,0);
        }
        return 1;
      }
      if (param_2 == 3) {
        *param_4 = 0x40;
        return 2;
      }
    }
    return 0xfffffffe;
  }
  if (param_3 == 0) {
    FUN_0009af28(param_4,0,0,&local_2c,&local_30);
    if ((local_2c == (int *)0x0) || (*local_2c == 0)) {
      return 0xffffffff;
    }
    local_14 = FUN_0002c2a0(*local_2c);
    if (local_14 == 0) {
      return 0xffffffff;
    }
    uVar1 = FUN_000717a8(param_1);
    iVar2 = FUN_0002cf98(&local_28,local_14,uVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar1 = FUN_0002bf8a(local_28);
    FUN_00043696(local_30,uVar1,0xffffffff,0);
  }
  return 1;
}
