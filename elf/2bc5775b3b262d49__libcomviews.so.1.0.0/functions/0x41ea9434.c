// 功能：估算 QRinput 全部块编码后的总位数（逐块调用 FUN_41ea8fa0 并累加）。
// 名称：FUN_41ea9434
// 地址：0x41ea9434
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea9434(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[2];
  iVar2 = 0;
  while( true ) {
    if (iVar3 == 0) {
      return iVar2;
    }
    iVar1 = FUN_41ea8fa0(iVar3,*param_1,param_1[4]);
    if (iVar1 < 0) break;
    iVar3 = *(int *)(iVar3 + 0x10);
    iVar2 = iVar2 + iVar1;
  }
  return -1;
}
