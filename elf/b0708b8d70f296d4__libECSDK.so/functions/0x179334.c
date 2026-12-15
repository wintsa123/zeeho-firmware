// 功能：实现 name[abi:cxx11]：处理相关业务逻辑；调用 Json::ValueIteratorBase::name_abi_cxx11_、memberName、FUN_00178ce4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：name[abi:cxx11]
// 地址：0x179334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::name[abi:cxx11]() const */

void Json::ValueIteratorBase::name_abi_cxx11_(void)

{
  int *in_r0;
  int iVar1;
  ValueIteratorBase *in_r1;
  char *local_c;

  iVar1 = memberName(in_r1,&local_c);
  if (iVar1 == 0) {
    *in_r0 = (int)(in_r0 + 2);
    in_r0[1] = 0;
    *(undefined1 *)(in_r0 + 2) = 0;
    return;
  }
  *in_r0 = (int)(in_r0 + 2);
  FUN_00178ce4();
  return;
}
