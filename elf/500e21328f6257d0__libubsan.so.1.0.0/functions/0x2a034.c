// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __sanitizer_symbolize_data、FUN_00029448，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a034
// 地址：0x2a034
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002a034(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = __sanitizer_symbolize_data(*param_3,param_2,param_3[1],0,param_1 + 8,0x4000);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00029448(param_1 + 8,param_3);
  param_3[6] = (param_3[6] + param_2) - param_3[1];
  return iVar1;
}
