// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb、0x168。
// 名称：FUN_000355b4
// 地址：0x355b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000355b4(int *param_1)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    *(int *)(iVar1 + 0x20) = iVar1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfffffffb;
    *(undefined8 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x168) = 1;
    *param_1 = 0;
  }
  return;
}
