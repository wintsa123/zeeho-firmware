// 功能：实现 rtw_halmac_set_bcn_ctrl：设置、写入或发送数据；调用 _rtw_memset，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_set_bcn_ctrl
// 地址：0xb5dec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_bcn_ctrl(int param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  iVar2 = *(int *)(param_1 + 0xd3c);
  iVar3 = *(int *)(iVar2 + 0x104);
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
  _rtw_memset(&local_1f,0,7);
  uVar1 = (uint)*param_3;
  local_1f = (*param_3 ^ 1) & 1;
  local_1e = (undefined1)((uVar1 & 3) >> 1);
  local_1d = (undefined1)(((uVar1 ^ 4) & 7) >> 2);
  local_1c = (undefined1)((uVar1 & 0xf) >> 3);
  local_1b = (undefined1)((uVar1 & 0x1f) >> 4);
  local_1a = (undefined1)((uVar1 & 0x3f) >> 5);
  local_19 = (undefined1)((uVar1 & 0x7f) >> 6);
  iVar2 = (**(code **)(iVar3 + 0x1e8))(iVar2,param_2 & 0xff,1,&local_1f);
  return -(uint)(iVar2 != 0);
}
