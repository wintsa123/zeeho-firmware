// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x19b38c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<AlibabaCloud::OSS::HttpRequest>, true>::~_Sp_ebo_helper()
    */

_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::HttpRequest>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::HttpRequest>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::HttpRequest>,true> *this)

{
  allocator<AlibabaCloud::OSS::HttpRequest>::~allocator
            ((allocator<AlibabaCloud::OSS::HttpRequest> *)this);
  return this;
}
