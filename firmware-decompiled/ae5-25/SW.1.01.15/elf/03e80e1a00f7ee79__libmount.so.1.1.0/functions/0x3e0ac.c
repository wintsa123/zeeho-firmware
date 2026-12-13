// 功能：功能未能确认；函数体调用了 FUN_0003df50。
// 名称：FUN_0003e0ac
// 地址：0x3e0ac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e0ac(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_10;

  local_10 = 0;
  iVar1 = FUN_0003df50(param_1,param_3,"%llu",&local_10);
  if (iVar1 == 1) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_2 = (undefined4)local_10;
      param_2[1] = local_10._4_4_;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
