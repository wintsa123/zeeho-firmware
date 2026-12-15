// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__shared_ptr::operator_cast_to_bool、AlibabaCloud::OSS::HttpResponse::statusCode，根据条件分支处理，返回处理结果。
// 名称：FUN_001a0468
// 地址：0x1a0468
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001a0468(undefined4 param_1,__shared_ptr *param_2)

{
  bool bVar1;
  HttpResponse *this;
  int iVar2;

  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    this = (HttpResponse *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_2);
    iVar2 = AlibabaCloud::OSS::HttpResponse::statusCode(this);
    bVar1 = iVar2 / 100 != 2;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
