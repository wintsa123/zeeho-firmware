// 功能：调用 __str2type 并返回其结果。
// 名称：rtnl_link_inet6_str2addrgenmode
// 地址：0x3378c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1
rtnl_link_inet6_str2addrgenmode
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  uVar1 = __str2type(param_1,&DAT_0006f208,3,param_4,param_4);
  return uVar1;
}
