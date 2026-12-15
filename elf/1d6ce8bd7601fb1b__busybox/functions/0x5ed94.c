// 功能：将调用转交给 FUN_0009d060。
// 名称：FUN_0005ed94
// 地址：0x5ed94
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005ed94(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  FUN_0009d060(param_1,"%s%u.%u.%u.%u",param_2,*param_3,param_3[1],param_3[2],param_3[3],param_4);
  return;
}
