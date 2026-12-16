// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x1e369c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> * __thiscall
std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::operator++
          (move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> *this)

{
  *(int *)this = *(int *)this + 0x30;
  return this;
}
