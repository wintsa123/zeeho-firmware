// 功能：实现 halbtcoutsrc_GetWifiLinkStatus：查询、读取或获取所需数据；调用 rtw_is_adapter_up，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halbtcoutsrc_GetWifiLinkStatus
// 地址：0xa9c02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint halbtcoutsrc_GetWifiLinkStatus(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x14);
  if (*(char *)(iVar3 + 0x108) == '\0') {
    return 0;
  }
  iVar3 = *(int *)(iVar3 + 0x104);
  uVar1 = 0;
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar2 = rtw_is_adapter_up(iVar3);
    if (iVar2 == 0) {
      uVar4 = 0;
      uVar1 = 0;
    }
    else if ((*(uint *)(iVar3 + 0x18) & 1) == 0) {
      uVar1 = 0;
      uVar4 = uVar1;
    }
    else {
      if ((*(uint *)(iVar3 + 0x18) & 0x10) == 0) {
        if (*(int *)(iVar3 + 0x43e4) == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0x10;
        }
      }
      else if (*(int *)(iVar3 + 0x43e4) == 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 8;
      }
      uVar4 = 1;
    }
  }
  return uVar1 | uVar4 << 0x10;
}
