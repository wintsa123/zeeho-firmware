// 功能：实现 cfcp_upstream_switch_store：设置、写入或发送数据；调用 simple_strtoul，操作全局量 DAT_00015781。
// 名称：cfcp_upstream_switch_store
// 地址：0x10330
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
cfcp_upstream_switch_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = simple_strtoul(param_3,0,10);
  DAT_00015781 = iVar1 != 0;
  return param_4;
}
