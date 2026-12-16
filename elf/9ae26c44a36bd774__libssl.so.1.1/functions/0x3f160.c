// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003f160
// 地址：0x3f160
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0003f160(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      iVar2 = iVar2 + 0x24;
    } while (iVar3 != iVar1);
  }
  return;
}
