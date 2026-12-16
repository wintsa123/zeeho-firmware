// 功能：实现 MD5Encode：转换、编码或序列化数据；包含循环遍历，读写参数对象字段。
// 名称：MD5Encode
// 地址：0x2f494
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void MD5Encode(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  for (uVar1 = 0; uVar1 < param_3; uVar1 = uVar1 + 4) {
    *(char *)(param_1 + uVar1) = (char)*(undefined4 *)(param_2 + iVar2 * 4);
    *(char *)(param_1 + uVar1 + 1) = (char)((uint)*(undefined4 *)(param_2 + iVar2 * 4) >> 8);
    *(char *)(param_1 + uVar1 + 2) = (char)((uint)*(undefined4 *)(param_2 + iVar2 * 4) >> 0x10);
    *(char *)(param_1 + uVar1 + 3) = (char)((uint)*(undefined4 *)(param_2 + iVar2 * 4) >> 0x18);
    iVar2 = iVar2 + 1;
  }
  return;
}
