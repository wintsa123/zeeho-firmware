// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__lg、FUN_002227e2、FUN_00222850，根据条件分支处理。
// 名称：FUN_002226b2
// 地址：0x2226b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002226b2(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,(__normal_iterator *)&local_10);
  if (bVar1) {
    iVar2 = __gnu_cxx::operator-((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
    iVar2 = std::__lg(iVar2);
    FUN_002227e2(local_c,local_10,iVar2 << 1,param_3);
    FUN_00222850(local_c,local_10,param_3);
  }
  return;
}
