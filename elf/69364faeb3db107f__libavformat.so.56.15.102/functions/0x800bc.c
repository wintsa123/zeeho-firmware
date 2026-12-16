// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000800bc
// 地址：0x800bc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000800bc(uint param_1,uint param_2,int *param_3)

{
  int iVar1;

  *(undefined1 *)*param_3 = 0;
  iVar1 = *param_3;
  *param_3 = iVar1 + 1;
  *(uint *)(iVar1 + 1) =
       param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
       param_2 >> 0x18;
  *(uint *)(iVar1 + 5) =
       param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
       param_1 >> 0x18;
  *param_3 = *param_3 + 8;
  return;
}
