// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::FileOptions::default_instance，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005ef18
// 地址：0x5ef18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

bool FUN_0005ef18(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return false;
  }
  iVar2 = *(int *)(param_1 + 0x44);
  if ((iVar2 == 0) || (iVar1 = google::protobuf::FileOptions::default_instance(), iVar2 == iVar1)) {
    return false;
  }
  return *(int *)(*(int *)(param_1 + 0x44) + 0x28) == 3;
}
