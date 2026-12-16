// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_malloc、FUN_42056c7c、FUN_42057278，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420572f0
// 地址：0x420572f0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420572f0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar2 = png_malloc(param_1,0x100);
  *param_2 = iVar2;
  iVar3 = FUN_42056c7c(param_3);
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)(iVar2 + -1);
    iVar2 = 0;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = (char)iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x100);
    return;
  }
  puVar4 = (undefined1 *)(iVar2 + -1);
  iVar2 = 0;
  do {
    uVar1 = FUN_42057278(iVar2,param_3);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
  } while (iVar2 != 0x100);
  return;
}
