// 功能：将调用转交给 FUN_00048272。
// 名称：FUN_0004971e
// 地址：0x4971e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004971e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00048272(*param_1 + 0x20,*(undefined4 *)(*param_1 + 0x24),param_2,param_3,param_4,param_5,
               param_6,param_4);
  return;
}
