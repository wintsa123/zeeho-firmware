// 功能：实现 rtw_hal_ch_sw_iqk_info_search：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x44f0、0x12425。
// 名称：rtw_hal_ch_sw_iqk_info_search
// 地址：0x96f86
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_hal_ch_sw_iqk_info_search(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = (byte *)(*(int *)(param_1 + 0x44f0) + 0x12425);
  iVar1 = 0;
  while ((pbVar2[-1] == 0 || pbVar2[-1] != param_2 || (*pbVar2 != param_3))) {
    iVar1 = iVar1 + 1;
    pbVar2 = pbVar2 + 0xa4;
    if (iVar1 == 5) {
      return -1;
    }
  }
  return (int)(char)iVar1;
}
