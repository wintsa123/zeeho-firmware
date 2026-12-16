// 功能：实现 rtnl_u32_set_selector：设置、写入或发送数据；调用 rtnl_tc_data、nl_data_alloc，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_u32_set_selector
// 地址：0x2c4ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4
rtnl_u32_set_selector
          (undefined4 param_1,undefined2 param_2,uint param_3,byte param_4,undefined2 param_5,
          byte param_6)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;

  iVar1 = rtnl_tc_data();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x14);
    if (iVar2 == 0) {
      iVar2 = nl_data_alloc(0,0x10);
      *(int *)(iVar1 + 0x14) = iVar2;
    }
    pbVar3 = *(byte **)(iVar2 + 4);
    if (pbVar3 != (byte *)0x0) {
      *(undefined2 *)(pbVar3 + 8) = param_2;
      *(ushort *)(pbVar3 + 4) = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
      pbVar3[1] = param_4;
      *(undefined2 *)(pbVar3 + 6) = param_5;
      *pbVar3 = param_6 | *pbVar3 | 4;
      return 0;
    }
  }
  return 0xfffffffb;
}
