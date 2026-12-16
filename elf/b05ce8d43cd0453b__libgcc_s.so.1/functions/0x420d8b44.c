// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420d89fc，读写参数对象字段。
// 名称：FUN_420d8b44
// 地址：0x420d8b44
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d8b44(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_4 + 0x40) = uVar1;
  FUN_420d89fc(param_1,param_4,0);
  return;
}
