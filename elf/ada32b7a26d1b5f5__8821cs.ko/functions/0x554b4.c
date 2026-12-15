// 功能：实现 rtw_get_adapter_tx_rate_bmp_by_bw：查询、读取或获取所需数据；调用 rtw_macid_is_used、rtw_macid_is_iface_specific，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_adapter_tx_rate_bmp_by_bw
// 地址：0x554b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_adapter_tx_rate_bmp_by_bw
               (int param_1,uint param_2,undefined2 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint local_40;
  uint local_3c;
  uint local_38;

  iVar5 = *(int *)(param_1 + 0x14);
  uVar6 = (uint)*(byte *)(param_1 + 0x4863);
  if (uVar6 != 0xff) {
    uVar6 = (uint)*(byte *)(param_1 + 0x4864);
  }
  if (*(char *)(iVar5 + 0x140) == '\0') {
    local_38 = 0;
    local_3c = 0;
    local_40._0_2_ = 0;
  }
  else {
    puVar4 = (uint *)(iVar5 + 0x1bc);
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    iVar3 = iVar5;
    do {
      uVar2 = iVar3 - iVar5 & 0xff;
      iVar1 = rtw_macid_is_used(iVar5 + 0x140,uVar2);
      if ((iVar1 != 0) &&
         (iVar1 = rtw_macid_is_iface_specific(iVar5 + 0x140,uVar2,param_1), iVar1 != 0)) {
        if (param_2 == 0) {
          local_40 = local_40 | *puVar4 & 0xfff;
        }
        if ((uVar6 == 0xff || uVar6 == param_2) &&
           ((uVar6 != 0xff || (*(byte *)(iVar3 + 0x179) == param_2)))) {
          if (*(char *)(iVar3 + 0x199) == '\0') {
            local_3c = local_3c | puVar4[0x20] << 0x14 | *puVar4 >> 0xc;
          }
          else {
            local_38 = local_38 | puVar4[0x20] << 0x14 | *puVar4 >> 0xc;
          }
        }
      }
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 - iVar5 < (int)(uint)*(byte *)(iVar5 + 0x140));
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = (undefined2)local_40;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_3c;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = local_38;
    param_5[1] = 0;
  }
  return;
}
