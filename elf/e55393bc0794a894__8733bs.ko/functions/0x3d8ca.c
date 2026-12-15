// 功能：判断是否为 basicrate。
// 名称：is_basicrate
// 地址：0x3d8ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 is_basicrate(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;

  pbVar2 = (byte *)(param_1 + 0x6cb);
  while ((pbVar2 = pbVar2 + 1, 0xfd < *pbVar2 || (iVar1 = ratetbl_val_2wifirate(), iVar1 != param_2)
         )) {
    if (pbVar2 == (byte *)(param_1 + 0x6d8)) {
      return 0;
    }
  }
  return 1;
}
