// 功能：实现 rtnl_u32_get_action：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，返回处理结果。
// 名称：rtnl_u32_get_action
// 地址：0x2c5a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_u32_get_action(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0004bf70();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x34) & 0x40) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
  }
  return uVar2;
}
