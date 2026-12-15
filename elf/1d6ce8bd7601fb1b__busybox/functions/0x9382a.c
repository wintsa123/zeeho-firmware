// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009382a
// 地址：0x9382a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009382a(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;

  while( true ) {
    iVar1 = *(int *)(param_1 + 0x48);
    if (iVar1 < 8) break;
    puVar2 = *(undefined1 **)(param_1 + 0x3c);
    *(undefined1 **)(param_1 + 0x3c) = puVar2 + 1;
    *puVar2 = (char)(*(uint *)(param_1 + 0x44) >> 0x18);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) << 8;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -8;
  }
  *(int *)(param_1 + 0x48) = iVar1 + 0x10;
  *(uint *)(param_1 + 0x44) = param_2 << (0x10U - iVar1 & 0xff) | *(uint *)(param_1 + 0x44);
  return;
}
