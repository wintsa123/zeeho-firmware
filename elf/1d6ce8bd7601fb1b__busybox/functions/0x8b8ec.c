// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b8ec
// 地址：0x8b8ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b8ec(byte *param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)*param_1;
  uVar2 = (uint)*param_2;
  if (uVar2 == uVar3) {
    do {
      bVar1 = uVar3 == 0;
      uVar3 = 0;
      if (bVar1) break;
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      param_2 = param_2 + 1;
      uVar2 = (uint)*param_2;
    } while (uVar3 == uVar2);
  }
  return uVar3 - uVar2;
}
