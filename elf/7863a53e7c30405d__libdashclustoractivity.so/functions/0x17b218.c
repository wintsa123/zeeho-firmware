// 功能：累计 QRinput 所有数据段位流的总比特数：逐段调用 FUN_0017ad84，任一失败返回 -1。
// 名称：FUN_0017b218
// 地址：0x17b218
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_0017b218(undefined4 *param_1)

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
    iVar1 = FUN_0017ad84(iVar3,*param_1,param_1[4]);
    if (iVar1 < 0) break;
    iVar3 = *(int *)(iVar3 + 0x10);
    iVar2 = iVar2 + iVar1;
  }
  return -1;
}
