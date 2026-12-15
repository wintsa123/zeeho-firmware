// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076a60、xmlDocCopyNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00076ad0
// 地址：0x76ad0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00076ad0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  if ((param_4 == 0 || param_3 == 0) || (*(int *)(param_4 + 4) == 0xe)) {
    return 0;
  }
  if (*(int *)(param_4 + 4) == 9) {
    uVar1 = FUN_00076a60();
    return uVar1;
  }
  uVar1 = xmlDocCopyNode(param_4,param_2,1);
  return uVar1;
}
