// 功能：实现 __uninit_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>：清理、释放相关资源或注销对象；调用 std::move_iterator<Aws::S3::Model::ObjectPart*>, Aws::S3::Model::ObjectPart*>、std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::Obj…
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>
// 地址：0x2fd8dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectPart*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,
   Aws::S3::Model::ObjectPart*>(std::move_iterator<Aws::S3::Model::ObjectPart*>,
   std::move_iterator<Aws::S3::Model::ObjectPart*>, Aws::S3::Model::ObjectPart*) */

ObjectPart *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::ObjectPart*>,Aws::S3::Model::ObjectPart*>
          (undefined4 param_1,undefined4 param_2,ObjectPart *param_3)

{
  bool bVar1;
  ObjectPart *pOVar2;
  ObjectPart *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ObjectPart *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pOVar2 = __addressof<Aws::S3::Model::ObjectPart>(local_14);
    pOVar3 = (ObjectPart *)
             move_iterator<Aws::S3::Model::ObjectPart*>::operator*
                       ((move_iterator<Aws::S3::Model::ObjectPart*> *)local_1c);
    _Construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>(pOVar2,pOVar3);
    move_iterator<Aws::S3::Model::ObjectPart*>::operator++
              ((move_iterator<Aws::S3::Model::ObjectPart*> *)local_1c);
    local_14 = local_14 + 0x88;
  }
  return local_14;
}
