// 功能：实现 rtw_halmac_set_network_type：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xd3c、0x104、0x1dc，返回处理结果。
// 名称：rtw_halmac_set_network_type
// 地址：0xb5d48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_network_type(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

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
  switch(param_3) {
  case 0:
  case 4:
    uVar2 = 0;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  default:
    uVar2 = 0x7f;
  }
  pcVar3 = *(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x1dc);
  iVar1 = (*pcVar3)(*(int *)(param_1 + 0xd3c),param_2 & 0xff,uVar2,pcVar3,param_4);
  return -(uint)(iVar1 != 0);
}
