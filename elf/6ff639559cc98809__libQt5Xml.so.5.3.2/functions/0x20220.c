// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022264、FUN_00021d28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020220
// 地址：0x20220
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020220(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00022264(*(int *)(param_2 + 0x38) + 4,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = *param_4;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x20);
  }
  *param_1 = uVar2;
  FUN_00021d28();
  return param_1;
}
