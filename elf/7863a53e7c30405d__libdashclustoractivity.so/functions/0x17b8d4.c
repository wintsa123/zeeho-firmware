// 功能：QRspec_getMinimumVersion：按所需数据位数与纠错等级在版本容量表 DAT_001a9208 中查找可容纳的最小 QR 版本(1..40)，找不到返回 -1。
// 名称：QRspec_getMinimumVersion
// 地址：0x17b8d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int QRspec_getMinimumVersion(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = 1;
  puVar2 = &DAT_001a9208;
  do {
    if (param_1 <= *(int *)(puVar2 + 0x20) - *(int *)(puVar2 + param_2 * 4 + 0x28)) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1c;
  } while (iVar1 != 0x29);
  return -1;
}
