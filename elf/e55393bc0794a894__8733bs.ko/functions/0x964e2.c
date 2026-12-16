// 功能：判断是否为 AllSpaceOrTab。
// 名称：isAllSpaceOrTab
// 地址：0x964e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool isAllSpaceOrTab(int param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    pbVar1 = (byte *)(param_1 + -1);
    uVar2 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      if ((*pbVar1 & 0xdf) == 0 || *pbVar1 == 9) {
        uVar2 = uVar2 + 1 & 0xff;
      }
    } while (pbVar1 != (byte *)(param_1 + (param_2 - 1 & 0xff)));
  }
  return param_2 == uVar2;
}
