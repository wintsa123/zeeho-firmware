// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001de44、FUN_0001cc04，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e780
// 地址：0x1e780
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001e780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = FUN_0001de44(local_14,param_3,param_4,param_5);
  if (iVar1 == 0) {
    FUN_0001cc04(param_1,local_14[0]);
  }
  return iVar1;
}
