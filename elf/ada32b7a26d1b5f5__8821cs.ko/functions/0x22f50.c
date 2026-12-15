// 功能：实现 rtw_set_802_11_add_wep：设置、写入或发送数据；调用 _rtw_memcpy、rtw_set_key，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_set_802_11_add_wep
// 地址：0x22f50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_set_802_11_add_wep(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_2 + 4);
  if ((uVar1 & 0x3ffffffc) != 0) {
    return false;
  }
  if (*(int *)(param_2 + 8) == 5) {
    *(undefined4 *)(param_1 + 0x1754) = 1;
  }
  else if (*(int *)(param_2 + 8) == 0xd) {
    *(undefined4 *)(param_1 + 0x1754) = 5;
  }
  else {
    *(undefined4 *)(param_1 + 0x1754) = 0;
  }
  iVar2 = param_1 + 0x1750;
  _rtw_memcpy(iVar2 + uVar1 * 0x20 + 0xc,param_2 + 0xc,*(undefined4 *)(param_2 + 8));
  *(undefined4 *)(iVar2 + uVar1 * 4 + 0xcc) = *(undefined4 *)(param_2 + 8);
  *(uint *)(param_1 + 0x1758) = uVar1 & 0x3fffffff;
  iVar2 = rtw_set_key(param_1,iVar2,uVar1 & 0x3fffffff,1,1);
  return iVar2 != 0;
}
