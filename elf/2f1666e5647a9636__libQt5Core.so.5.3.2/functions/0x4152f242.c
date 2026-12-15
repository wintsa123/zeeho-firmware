// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f088，根据条件分支处理，返回处理结果。
// 名称：FUN_4152f242
// 地址：0x4152f242
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f242(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_4152f088(param_1,0xf2400300);
  if (iVar1 == 0) {
    uVar2 = FUN_4152f088(param_1,0xf2c00300);
    return uVar2;
  }
  return *param_1;
}
