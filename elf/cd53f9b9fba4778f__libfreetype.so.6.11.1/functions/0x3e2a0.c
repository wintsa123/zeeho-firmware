// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ReadFields，操作全局量 DAT_00052400，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e2a0
// 地址：0x3e2a0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003e2a0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x50434c54,param_2,0);
  if (iVar1 == 0) {
    FT_Stream_ReadFields(param_2,&DAT_00052400,param_1 + 0x224);
    return;
  }
  return;
}
