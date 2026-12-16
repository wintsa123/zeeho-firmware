// 功能：实现 sws_convertPalette8ToPacked24：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sws_convertPalette8ToPacked24
// 地址：0x3bf40
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_convertPalette8ToPacked24(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_3 < 1) {
    return;
  }
  pbVar1 = (byte *)(param_1 + -1);
  pbVar2 = pbVar1 + param_3;
  do {
    pbVar1 = pbVar1 + 1;
    *param_2 = *(undefined1 *)(param_4 + (uint)*pbVar1 * 4);
    param_2[1] = *(undefined1 *)(param_4 + (short)(ushort)*pbVar1 * 4 + 1);
    param_2[2] = *(undefined1 *)(param_4 + (short)(ushort)*pbVar1 * 4 + 2);
    param_2 = param_2 + 3;
  } while (pbVar1 != pbVar2);
  return;
}
