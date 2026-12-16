// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>、__addressof<Aws::S3::Model::CommonPrefix>、_Construct<Aws::S3…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>
// 地址：0x2fdef4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CommonPrefix*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,
   Aws::S3::Model::CommonPrefix*>(std::move_iterator<Aws::S3::Model::CommonPrefix*>,
   std::move_iterator<Aws::S3::Model::CommonPrefix*>, Aws::S3::Model::CommonPrefix*) */

CommonPrefix *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>
          (undefined4 param_1,undefined4 param_2,CommonPrefix *param_3)

{
  bool bVar1;
  CommonPrefix *pCVar2;
  CommonPrefix *pCVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  CommonPrefix *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pCVar2 = __addressof<Aws::S3::Model::CommonPrefix>(local_14);
    pCVar3 = (CommonPrefix *)
             move_iterator<Aws::S3::Model::CommonPrefix*>::operator*
                       ((move_iterator<Aws::S3::Model::CommonPrefix*> *)local_1c);
    _Construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>(pCVar2,pCVar3);
    move_iterator<Aws::S3::Model::CommonPrefix*>::operator++
              ((move_iterator<Aws::S3::Model::CommonPrefix*> *)local_1c);
    local_14 = local_14 + 0x1c;
  }
  return local_14;
}
