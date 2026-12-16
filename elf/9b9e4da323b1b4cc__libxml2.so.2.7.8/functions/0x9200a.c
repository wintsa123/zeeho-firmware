// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009200a
// 地址：0x9200a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0009200a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x58) < 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x60);
    iVar3 = *(int *)(param_1 + 0x58) + -1;
    *(int *)(param_1 + 0x58) = iVar3;
    uVar1 = *(undefined4 *)(iVar2 + iVar3 * 4);
    *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(iVar2 + iVar3 * 4 + -4);
    }
    *(undefined4 *)(param_1 + 0x54) = uVar4;
  }
  return uVar1;
}
