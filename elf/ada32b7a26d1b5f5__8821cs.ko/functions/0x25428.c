// 功能：实现 rtw_get_p2p_merged_ies_len：查询、读取或获取所需数据；调用 _rtw_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_p2p_merged_ies_len
// 地址：0x25428
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_p2p_merged_ies_len(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24 [2];

  local_24[0] = 0x99a6f50;
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    uVar2 = 0;
    do {
      iVar4 = param_1 + uVar2;
      if ((*(char *)(param_1 + uVar2) == -0x23) &&
         (iVar1 = _rtw_memcmp(iVar4 + 2,local_24,4), iVar1 != 0)) {
        iVar3 = iVar3 + (*(byte *)(iVar4 + 1) - 4);
      }
      uVar2 = uVar2 + *(byte *)(iVar4 + 1) + 2;
    } while (uVar2 < param_2);
  }
  return iVar3 + 4;
}
