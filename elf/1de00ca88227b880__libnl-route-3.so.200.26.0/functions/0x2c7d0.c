// 功能：实现 rtnl_u32_add_key_in6_addr：设置、写入或发送数据；调用 rtnl_u32_add_key，操作全局量 LAB_0002c80c，根据条件分支处理，包含循环遍历。
// 名称：rtnl_u32_add_key_in6_addr
// 地址：0x2c7d0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_u32_add_key_in6_addr
              (undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = -param_3;
  iVar4 = 0;
  do {
    uVar3 = uVar3 + 0x20;
    if ((int)uVar3 < 1) {
      uVar2 = 0xffffffff;
LAB_0002c80c:
      iVar1 = rtnl_u32_add_key(param_1,*(undefined4 *)(param_2 + iVar4),uVar2,param_4 + iVar4,
                               param_5);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    else if ((int)uVar3 < 0x20) {
      uVar2 = -1 << (uVar3 & 0xff);
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      goto LAB_0002c80c;
    }
    iVar4 = iVar4 + 4;
    if (iVar4 == 0x10) {
      return 0;
    }
  } while( true );
}
