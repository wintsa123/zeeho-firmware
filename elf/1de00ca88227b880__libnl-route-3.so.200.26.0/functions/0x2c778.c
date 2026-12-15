// 功能：实现 rtnl_u32_add_key_uint16：设置、写入或发送数据；调用 rtnl_u32_add_key，根据条件分支处理，返回处理结果。
// 名称：rtnl_u32_add_key_uint16
// 地址：0x2c778
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_add_key_uint16(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((param_4 & 3) == 0) {
    iVar4 = 0x10;
  }
  else {
    iVar4 = 0;
  }
  if ((param_4 & 1) == 0) {
    uVar2 = param_2 << iVar4;
    uVar3 = param_3 << iVar4;
    uVar1 = rtnl_u32_add_key(param_1,uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                                     (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18,
                             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                             (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,param_4 & 0xfffffffc);
    return uVar1;
  }
  return 0xfffffff9;
}
