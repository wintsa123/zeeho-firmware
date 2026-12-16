// 功能：实现 rtw_halmac_set_mac_address：设置、写入或发送数据；调用 _rtw_memset、_rtw_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_set_mac_address
// 地址：0xb5c68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_mac_address(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [12];

  iVar1 = *(int *)(param_1 + 0xd3c);
  iVar2 = *(int *)(iVar1 + 0x104);
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  default:
    param_2 = 5;
  }
  _rtw_memset(auStack_20,0,8);
  _rtw_memcpy(auStack_20,param_3,6);
  iVar1 = (**(code **)(iVar2 + 0x18))(iVar1,param_2 & 0xff,auStack_20);
  return -(uint)(iVar1 != 0);
}
