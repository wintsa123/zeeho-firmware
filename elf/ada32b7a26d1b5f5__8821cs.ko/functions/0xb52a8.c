// 功能：实现 rtl8821cs_get_tx_max_page：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x4558、0x8358，返回处理结果。
// 名称：rtl8821cs_get_tx_max_page
// 地址：0xb52a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

ushort rtl8821cs_get_tx_max_page(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  if (param_2 == 0) {
    uVar1 = *(ushort *)(iVar2 + 0x8358);
    if (*(ushort *)(iVar2 + 0x8356) <= *(ushort *)(iVar2 + 0x8358)) {
      uVar1 = *(ushort *)(iVar2 + 0x8356);
    }
    return uVar1;
  }
  if (param_2 == 1) {
    uVar1 = *(ushort *)(iVar2 + 0x835a);
    if (*(ushort *)(iVar2 + 0x8356) <= *(ushort *)(iVar2 + 0x835a)) {
      uVar1 = *(ushort *)(iVar2 + 0x8356);
    }
    return uVar1;
  }
  if (param_2 == 2) {
    uVar1 = *(ushort *)(iVar2 + 0x835c);
    if (*(ushort *)(iVar2 + 0x8356) <= *(ushort *)(iVar2 + 0x835c)) {
      uVar1 = *(ushort *)(iVar2 + 0x8356);
    }
    return uVar1;
  }
  if (param_2 != 3) {
    return *(ushort *)(iVar2 + 0x8356);
  }
  uVar1 = *(ushort *)(iVar2 + 0x835e);
  if (*(ushort *)(iVar2 + 0x8356) <= *(ushort *)(iVar2 + 0x835e)) {
    uVar1 = *(ushort *)(iVar2 + 0x8356);
  }
  return uVar1;
}
