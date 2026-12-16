// 功能：实现 rtnl_u32_set_hashmask：设置、写入或发送数据；调用 rtnl_tc_data、nl_data_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_set_hashmask
// 地址：0x2c4bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_set_hashmask(undefined4 param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_tc_data();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    if (iVar2 == 0) {
      iVar2 = nl_data_alloc(0,0x10);
      *(int *)(iVar1 + 0x14) = iVar2;
    }
    iVar1 = *(int *)(iVar2 + 4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0xc) =
           param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
           param_2 >> 0x18;
      *(undefined2 *)(iVar1 + 10) = param_3;
      return 0;
    }
  }
  return 0xfffffffb;
}
