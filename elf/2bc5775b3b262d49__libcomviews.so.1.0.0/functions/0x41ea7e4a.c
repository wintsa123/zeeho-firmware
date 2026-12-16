// 功能：微 QR 掩膜生成函数：按 (row/2 + col/3)%2==0 翻转未保留单元。
// 名称：FUN_41ea7e4a
// 地址：0x41ea7e4a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea7e4a(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;

  for (iVar3 = 0; iVar3 < (int)param_1; iVar3 = iVar3 + 1) {
    uVar1 = 0;
    do {
      bVar2 = *(byte *)(param_2 + uVar1);
      if (-1 < (char)*(byte *)(param_2 + uVar1)) {
        bVar2 = *(byte *)(param_2 + uVar1) ^ ~((char)(iVar3 >> 1) + (char)(uVar1 / 3)) & 1U;
      }
      *(byte *)(param_3 + uVar1) = bVar2;
      uVar1 = uVar1 + 1;
    } while (param_1 != uVar1);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return;
}
