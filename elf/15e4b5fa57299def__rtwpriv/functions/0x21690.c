// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00021690
// 地址：0x21690
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00021690(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;

  do {
    puVar1 = param_1 + 1;
    *param_1 = *puVar1 << ((8 - param_3) * -4 + 0x20U & 0xff) | *param_1;
    *puVar1 = *puVar1 >> ((8 - param_3) * 4 & 0xffU);
    param_1 = puVar1;
  } while (puVar1 < param_2);
  return;
}
