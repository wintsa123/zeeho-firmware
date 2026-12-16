// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfd9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::~vector() */

vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>> *
__thiscall
std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
~vector(vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
        *this)

{
  allocator *paVar1;
  DeleteMarkerEntry *pDVar2;
  DeleteMarkerEntry *pDVar3;

  pDVar2 = *(DeleteMarkerEntry **)this;
  pDVar3 = *(DeleteMarkerEntry **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                       *)this);
  _Destroy<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry>
            (pDVar2,pDVar3,paVar1);
  _Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                   *)this);
  return this;
}
