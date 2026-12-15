// 功能：实现 rx_ampdu_size_sta_limit：检查条件或比较数据并返回判断结果；调用 rtw_ht_mcsset_to_nss、rtw_vht_mcsmap_to_nss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rx_ampdu_size_sta_limit
// 地址：0x2e564
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rx_ampdu_size_sta_limit(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  uVar5 = *(uint *)(param_2 + 0x1c);
  uVar6 = (uint)*(byte *)(param_1 + 0x711);
  if ((*(byte *)(param_2 + 0x2c3) & 0x40) == 0) {
    if ((*(byte *)(param_2 + 0x2c3) & 0x18) == 0) {
      return 0xff;
    }
    param_1 = param_1 + 0xb53;
    uVar3 = rtw_ht_mcsset_to_nss(param_1);
    uVar4 = rtw_ht_mcsset_to_nss(param_2 + 0xb5a);
    if (uVar4 < uVar3) {
      param_1 = param_2 + 0xb5a;
    }
    cVar1 = rtw_ht_mcsset_to_nss(param_1);
  }
  else {
    param_1 = param_1 + 0x5cb;
    uVar3 = rtw_vht_mcsmap_to_nss(param_1);
    uVar4 = rtw_vht_mcsmap_to_nss(param_2 + 0xb97);
    if (uVar4 < uVar3) {
      param_1 = param_2 + 0xb97;
    }
    cVar1 = rtw_vht_mcsmap_to_nss(param_1);
  }
  if (cVar1 < 1) {
    uVar2 = 0xff;
  }
  else {
    if (uVar5 < uVar6) {
      uVar6 = uVar5;
    }
    uVar2 = *(undefined1 *)(iVar7 + cVar1 * 4 + uVar6 + 0x2ebb);
  }
  return uVar2;
}
