// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00063140
// 地址：0x63140
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00063140(int param_1,uint param_2,int param_3)

{
  int iVar1;

  iVar1 = 1 << (param_2 & 0xff);
  if ((((int)param_2 < 0) || (*(int *)(param_1 + 4) < (int)param_2)) ||
     (iVar1 <= param_3 || param_3 < 0)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + (iVar1 + param_3) * 4);
}
