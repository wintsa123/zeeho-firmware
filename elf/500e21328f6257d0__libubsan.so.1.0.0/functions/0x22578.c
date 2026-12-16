// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204cc、FUN_00020448，操作全局量 DAT_0003e998，根据条件分支处理，返回处理结果。
// 名称：FUN_00022578
// 地址：0x22578
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022578(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 3) {
    param_4 = *(undefined4 *)(&DAT_0003e998 + param_2 * 4);
  }
  uVar1 = FUN_000204cc(param_1,param_4,0x1b0);
  iVar2 = FUN_00020448(uVar1,param_3);
  if (iVar2 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
