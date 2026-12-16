// 功能：实现 rtnl_u32_add_key_uint8：设置、写入或发送数据；调用 rtnl_u32_add_key。
// 名称：rtnl_u32_add_key_uint8
// 地址：0x2c758
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_u32_add_key_uint8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (~param_4 & 3) << 3;
  uVar1 = param_2 << iVar3;
  uVar2 = param_3 << iVar3;
  rtnl_u32_add_key(param_1,uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                           | uVar1 >> 0x18,
                   uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18,param_4 & 0xfffffffc);
  return;
}
