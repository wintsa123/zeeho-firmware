// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa24，读写参数对象字段。
// 名称：FUN_0002f678
// 地址：0x2f678
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002f678(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_1 = *param_2;
  uVar1 = FUN_0002fa24(param_2[1],1000);
  param_1[1] = uVar1;
  return;
}
