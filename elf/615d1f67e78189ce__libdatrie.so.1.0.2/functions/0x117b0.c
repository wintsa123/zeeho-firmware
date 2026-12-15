// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011630，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000117b0
// 地址：0x117b0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000117b0(undefined4 param_1,undefined4 param_2,short *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_00011630();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(iVar1 + *param_3);
    if (uVar3 == param_4) {
      uVar2 = 1;
      if (uVar3 != 0) {
        *param_3 = *param_3 + 1;
        return 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
