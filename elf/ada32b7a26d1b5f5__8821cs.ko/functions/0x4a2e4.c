// 功能：实现 portctrl：处理相关业务逻辑；调用 rtw_get_stainfo、_rtw_memcpy、rtw_free_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：portctrl
// 地址：0x4a2e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int portctrl(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort local_1a [3];

  local_1a[0] = 0;
  iVar2 = *(int *)(param_1 + 0x1750);
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0xac);
  }
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x40);
  if ((iVar1 != 0 && iVar2 == 2) && (*(int *)(iVar1 + 0x210) != 0)) {
    _rtw_memcpy(local_1a,(uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30) + 6 +
                         iVar3,2);
    local_1a[0] = local_1a[0] << 8 | local_1a[0] >> 8;
    if (local_1a[0] != 0x888e) {
      rtw_free_recvframe(param_2,param_1 + 0x1234);
      param_2 = 0;
    }
  }
  return param_2;
}
