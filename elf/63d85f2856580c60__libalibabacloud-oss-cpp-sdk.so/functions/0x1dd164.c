// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator、_Destroy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase_at_end
// 地址：0x1dd164
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_M_erase_at_end(AlibabaCloud::OSS::Part*) */

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_erase_at_end
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          Part *param_1)

{
  allocator *paVar1;
  Part *pPVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 3) * 0x38e38e39 != 0) {
    pPVar2 = *(Part **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)this);
    _Destroy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>(param_1,pPVar2,paVar1);
    *(Part **)(this + 4) = param_1;
  }
  return;
}
