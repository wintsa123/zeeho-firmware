// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031610，读写参数对象字段。
// 名称：FUN_0002fc24
// 地址：0x2fc24
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002fc24(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;

  lVar2 = FUN_00031610();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = param_2 - ((int)((ulonglong)lVar2 >> 0x20) + (uint)(param_1 < uVar1));
  return;
}
