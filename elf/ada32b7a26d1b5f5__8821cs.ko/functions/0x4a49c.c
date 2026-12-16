// 功能：实现 recv_bcast_pn_decache：查询、读取或获取所需数据；调用 rtw_iv_to_pn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：recv_bcast_pn_decache
// 地址：0x4a49c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 recv_bcast_pn_decache(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte local_29;
  uint local_28;
  uint local_24;

  iVar4 = *(int *)(param_1 + 0xc);
  local_28 = 0;
  local_24 = 0;
  if (*(byte *)(param_1 + 0x2f) < 0x18) {
    if ((0x900094U >> (uint)*(byte *)(param_1 + 0x2f) & 1) == 0) {
      uVar1 = 1;
    }
    else if ((*(uint *)(iVar4 + 0x18) & 8) == 0) {
      uVar1 = 1;
    }
    else {
      rtw_iv_to_pn((uint)*(byte *)(param_1 + 0x21) + *(int *)(param_1 + 0xac),&local_28,&local_29);
      uVar3 = local_28 & 0xff0000ff | (local_28 >> 0x10 & 0xff) << 0x10 |
              (local_28 >> 8 & 0xff) << 8;
      uVar2 = (local_24 >> 0x10 & 0xff) << 0x10 | local_24 & 0xff000000 |
              (local_24 >> 8 & 0xff) << 8 | local_24 & 0xff;
      iVar4 = iVar4 + (uint)local_29 * 8;
      uVar5 = *(uint *)(iVar4 + 0x1a98);
      if ((uVar5 == 0 && *(int *)(iVar4 + 0x1a9c) == 0) ||
         (((*(int *)(iVar4 + 0x1a9c) - uVar2) - (uint)(uVar5 < uVar3) & 0x8000) != 0)) {
        *(uint *)(iVar4 + 0x1a98) = uVar3;
        *(uint *)(iVar4 + 0x1a9c) = uVar2;
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
