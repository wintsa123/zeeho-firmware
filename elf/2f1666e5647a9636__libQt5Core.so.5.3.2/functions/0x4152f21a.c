// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f194，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4152f21a
// 地址：0x4152f21a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f21a(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    uVar1 = FUN_4152f194(param_1,param_2 + 3U & 0xfffffffc);
    return uVar1;
  }
  return 0;
}
