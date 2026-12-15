// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator、_Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase_at_end
// 地址：0x1e11d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_M_erase_at_end(AlibabaCloud::OSS::Tag*) */

void __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_M_erase_at_end
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,Tag *param_1)

{
  allocator *paVar1;
  Tag *pTVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 4) * -0x55555555 != 0) {
    pTVar2 = *(Tag **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)this);
    _Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>(param_1,pTVar2,paVar1);
    *(Tag **)(this + 4) = param_1;
  }
  return;
}
