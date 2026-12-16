// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
// 地址：0x2f2690
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::ChecksumAlgorithm>::construct<Aws::S3::Model::ChecksumAlgorithm,
   Aws::S3::Model::ChecksumAlgorithm>(Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::ChecksumAlgorithm>::
construct<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
          (new_allocator<Aws::S3::Model::ChecksumAlgorithm> *this,ChecksumAlgorithm *param_1,
          ChecksumAlgorithm *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)std::forward<Aws::S3::Model::ChecksumAlgorithm>((type *)param_2);
  uVar2 = *puVar1;
  puVar1 = operator_new(4,param_1);
  *puVar1 = uVar2;
  return;
}
