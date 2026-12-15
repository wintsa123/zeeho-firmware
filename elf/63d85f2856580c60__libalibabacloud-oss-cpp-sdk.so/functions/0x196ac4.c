// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x196ac4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::vector(std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> >&&) */

vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> * __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          vector *param_1)

{
  _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)this,
             (_Vector_base *)param_1);
  return this;
}
