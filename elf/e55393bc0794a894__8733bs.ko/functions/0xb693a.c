// 功能：实现 rtw_halmac_read_physical_efuse：查询、读取或获取所需数据；调用 rtw_halmac_get_physical_efuse_size、_rtw_zmalloc、rtw_halmac_read_physical_efuse_map、_rtw_memcpy、_rtw_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_halmac_read_physical_efuse
// 地址：0xb693a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_read_physical_efuse(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  undefined1 local_21 [5];

  local_28 = 0;
  iVar4 = *(int *)(param_1 + 0xd3c);
  iVar5 = *(int *)(iVar4 + 0x104);
  if (*(int *)(iVar5 + 0x24c) == 0) {
    iVar4 = rtw_halmac_get_physical_efuse_size(param_1,&local_28);
    if (iVar4 == 0) {
      iVar4 = _rtw_zmalloc(local_28);
      if (iVar4 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        iVar5 = rtw_halmac_read_physical_efuse_map(param_1,iVar4,local_28);
        if (iVar5 == 0) {
          _rtw_memcpy(param_4,iVar4 + param_2,param_3);
          uVar3 = 0;
        }
        else {
          uVar3 = 0xffffffff;
        }
        _rtw_mfree(iVar4,local_28);
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined1 *)(param_4 + -1);
    do {
      iVar1 = (**(code **)(iVar5 + 0x24c))(iVar4,puVar2 + ((param_2 + 1) - param_4),local_21);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      puVar2 = puVar2 + 1;
      *puVar2 = local_21[0];
    } while (puVar2 != (undefined1 *)(param_3 + -1 + param_4));
    uVar3 = 0;
  }
  return uVar3;
}
