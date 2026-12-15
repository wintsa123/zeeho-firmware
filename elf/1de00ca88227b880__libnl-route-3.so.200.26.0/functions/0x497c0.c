// 功能：实现 rtnl_route_get_metric：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff8，返回处理结果。
// 名称：rtnl_route_get_metric
// 地址：0x497c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_route_get_metric(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_2 - 1U < 0x11) {
    if ((1 << (param_2 - 1U & 0xff) & *(uint *)(param_1 + 0x90)) == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        return 0;
      }
      uVar1 = 0;
      *param_3 = *(undefined4 *)(param_1 + param_2 * 4 + 0x48);
    }
  }
  else {
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}
