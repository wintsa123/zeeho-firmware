// 功能：实现 cfg80211_rtw_set_txq_params：设置、写入或发送数据；调用 set_txq_params_cmd，操作全局量 LAB_0007d748、LAB_0007d762，按多分支选择处理路径，包含循环遍历。
// 名称：cfg80211_rtw_set_txq_params
// 地址：0x7d6f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_set_txq_params(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = *(int *)(param_2 + 0x480);
  switch(*param_3 & 0xff) {
  case 0:
    uVar3 = 0;
    break;
  case 1:
    uVar3 = 1;
    break;
  case 2:
    uVar3 = 2;
    break;
  case 3:
    uVar3 = 3;
    break;
  default:
    uVar3 = *param_3 & 0xff;
  }
  if ((*(byte *)(iVar1 + 0x713) & 0x5c) == 0) {
    iVar6 = 10;
  }
  else {
    iVar6 = 0x10;
  }
  uVar4 = 0;
  do {
    uVar2 = uVar4 & 0xff;
    if ((int)(*(ushort *)((int)param_3 + 6) + 1) >> (uVar4 & 0xff) == 1) goto LAB_0007d748;
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0xf);
  uVar2 = 0xf;
LAB_0007d748:
  uVar4 = 0;
  do {
    uVar5 = uVar4 & 0xff;
    if ((int)((ushort)param_3[2] + 1) >> (uVar4 & 0xff) == 1) goto LAB_0007d762;
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0xf);
  uVar5 = 0xf;
LAB_0007d762:
  uVar4 = (uint)*(byte *)((int)param_3 + 10) * (uint)*(byte *)(iVar1 + 0xb0f) + iVar6 & 0xff |
          (uint)(ushort)param_3[1] << 0x10;
  set_txq_params_cmd(iVar1,uVar4 | uVar2 << 8 | uVar5 << 0xc,uVar3,uVar4,param_4);
  return 0;
}
