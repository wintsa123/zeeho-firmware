// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::internal::StringTypeHandlerBase::Delete、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00071c2c
// 地址：0x71c2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00071c2c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (0 < *param_2) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      google::protobuf::internal::StringTypeHandlerBase::Delete(*(string **)(*param_1 + iVar1));
    } while (iVar2 < *param_2);
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  operator_delete__((void *)*param_1);
  return;
}
