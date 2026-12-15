// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2c0416
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry>
   >::~vector() */

vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> * __thiscall
std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::~vector
          (vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *this
          )

{
  allocator *paVar1;
  MetadataEntry *pMVar2;
  MetadataEntry *pMVar3;

  pMVar2 = *(MetadataEntry **)this;
  pMVar3 = *(MetadataEntry **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
                       *)this);
  _Destroy<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry>(pMVar2,pMVar3,paVar1);
  _Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
                 *)this);
  return this;
}
