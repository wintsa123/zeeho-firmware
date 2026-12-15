// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000225d0、FUN_00023d54，使用字符串 "WARNING: Can\'t write to symbolizer at fd %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029564
// 地址：0x29564
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029564(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;

  if (param_3 == 0) {
    return 1;
  }
  iStack_14 = 0;
  iVar1 = FUN_000225d0(*(undefined4 *)(param_1 + 0xc),param_2,param_3,&iStack_14,0);
  if ((iVar1 == 0) || (iStack_14 != param_3)) {
    FUN_00023d54("WARNING: Can\'t write to symbolizer at fd %d\n",*(undefined4 *)(param_1 + 0xc));
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
