// 功能：实现 rtnl_addr_set_label：设置、写入或发送数据；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_addr_set_label
// 地址：0x287fc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_set_label(int param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  if (sVar1 < 0x10) {
    memcpy((void *)(param_1 + 0x58),param_2,sVar1 + 1);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    return 0;
  }
  return 0xfffffff8;
}
