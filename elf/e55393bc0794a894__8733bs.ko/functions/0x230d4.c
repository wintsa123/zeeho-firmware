// 功能：实现 rtw_set_802_11_authentication_mode：设置、写入或发送数据；调用 rtw_set_auth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_set_802_11_authentication_mode
// 地址：0x230d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_set_802_11_authentication_mode(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  *(uint *)(param_1 + 0x1e0c) = param_2;
  uVar2 = param_2;
  if (3 < param_2) {
    uVar2 = 0x16f8;
    param_3 = 2;
  }
  if (3 < param_2) {
    *(undefined4 *)(param_1 + uVar2) = param_3;
  }
  iVar1 = rtw_set_auth();
  return iVar1 == 1;
}
