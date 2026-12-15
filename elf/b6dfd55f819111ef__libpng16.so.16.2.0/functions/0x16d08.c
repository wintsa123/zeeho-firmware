// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_malloc、FUN_0001672c、FUN_00016c98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016d08
// 地址：0x16d08
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00016d08(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = png_malloc(param_1,0x100);
  *param_2 = iVar2;
  iVar3 = FUN_0001672c(param_3);
  iVar4 = 0;
  if (iVar3 == 0) {
    do {
      *(char *)(iVar2 + iVar4) = (char)iVar4;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
  }
  else {
    iVar4 = 0;
    do {
      uVar1 = FUN_00016c98(iVar4,param_3);
      *(undefined1 *)(iVar2 + iVar4) = uVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x100);
  }
  return;
}
