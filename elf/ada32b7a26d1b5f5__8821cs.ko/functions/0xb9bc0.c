// 功能：实现 rtw_halmac_p2pps：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xcdc、0x128、0x15c，返回处理结果。
// 名称：rtw_halmac_p2pps
// 地址：0xb9bc0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_p2pps(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_28 = *param_2;
  switch(param_2[1]) {
  case 0:
    local_27 = 0;
    break;
  case 1:
    local_27 = 1;
    break;
  case 2:
    local_27 = 2;
    break;
  case 3:
    local_27 = 3;
    break;
  case 4:
    local_27 = 4;
    break;
  default:
    local_27 = 5;
  }
  local_26 = param_2[2];
  local_25 = param_2[3];
  local_24 = param_2[4];
  local_20 = *(undefined4 *)(param_2 + 8);
  local_1c = *(undefined4 *)(param_2 + 0xc);
  local_18 = *(undefined4 *)(param_2 + 0x10);
  local_14 = *(undefined4 *)(param_2 + 0x14);
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x15c))
                    (*(int *)(param_1 + 0xcdc),&local_28);
  return -(uint)(iVar1 != 0);
}
