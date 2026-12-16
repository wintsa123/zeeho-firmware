// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpMessage::Body、std::istream::read、std::istream::gcount、CARRY4、std::function::operator_cast_to_bool，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d4a70
// 地址：0x1d4a70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001d4a70(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  shared_ptr *this;
  char *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_14;

  if ((param_4 == 0) || (*(int *)(param_4 + 8) == 0)) {
    local_14 = 0;
  }
  else {
    this = (shared_ptr *)AlibabaCloud::OSS::HttpMessage::Body(*(HttpMessage **)(param_4 + 8));
    local_14 = 0;
    bVar1 = std::operator!=(this,(_func_decltype_nullptr *)0x0);
    if ((!bVar1) || (param_3 * param_2 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar2 = (char *)std::
                       __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
                       operator->((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)this);
      std::istream::read(pcVar2,param_1);
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)this);
      local_14 = std::istream::gcount();
    }
    uVar3 = *(uint *)(param_4 + 0x10);
    *(uint *)(param_4 + 0x10) = local_14 + uVar3;
    *(uint *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + (uint)CARRY4(local_14,uVar3);
    bVar1 = std::function::operator_cast_to_bool((function *)(param_4 + 0x38));
    if (bVar1) {
      std::function<void(unsigned_int,long_long,long_long,void*)>::operator()
                (param_4 + 0x38,*(longlong *)(param_4 + 0x10),*(longlong *)(param_4 + 0x18),
                 *(void **)(param_4 + 0x48));
    }
    if (*(char *)(param_4 + 0x4c) != '\0') {
      uVar4 = FUN_00225248(*(undefined4 *)(param_4 + 0x50),*(undefined4 *)(param_4 + 0x54),param_1,
                           local_14);
      *(undefined8 *)(param_4 + 0x50) = uVar4;
    }
  }
  return local_14;
}
