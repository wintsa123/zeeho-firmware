// 功能：实现 rtw_vht_nss_to_mcsmap：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_vht_nss_to_mcsmap
// 地址：0x42874
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_vht_nss_to_mcsmap(int param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  pbVar1 = (byte *)(param_2 + -1);
  iVar4 = 0;
  do {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = 0;
    uVar3 = 0;
    do {
      uVar2 = (int)(uint)*param_3 >> (uVar3 & 0xff) & 3;
      if ((uVar2 != 3) && (param_1 <= (int)(iVar4 + (uVar3 >> 1 & 0x7f)))) {
        uVar2 = 3;
      }
      *pbVar1 = (byte)(uVar2 << (uVar3 & 0xff)) | *pbVar1;
      uVar3 = uVar3 + 2;
    } while (uVar3 != 8);
    iVar4 = iVar4 + 4;
    param_3 = param_3 + 1;
  } while (iVar4 != 8);
  return;
}
