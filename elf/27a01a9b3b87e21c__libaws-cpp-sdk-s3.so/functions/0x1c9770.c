// 功能：实现 GetMutexForBucketName：执行同步、等待或加解锁操作；调用 Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName、lock_guard、find、end、MakeShared<std::mutex>，根据条件分支处理，返回处理结果。
// 名称：GetMutexForBucketName
// 地址：0x1c9770
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName(std::__cxx11::string const&) */

string * Aws::S3::S3ExpressIdentityProvider::GetMutexForBucketName(string *param_1)

{
  int iVar1;
  int in_r1;
  string *in_r2;
  shared_ptr<std::mutex> asStack_24 [8];
  undefined4 local_1c;
  lock_guard<std::mutex> alStack_18 [4];
  undefined4 local_14;
  string asStack_10 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(in_r1 + 8));
  local_1c = std::
             map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
             ::find((map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                     *)(in_r1 + 0x20),in_r2);
  local_14 = std::
             map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
             ::end((map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                    *)(in_r1 + 0x20));
  iVar1 = std::operator!=((_Rb_tree_iterator *)&local_1c,(_Rb_tree_iterator *)&local_14);
  if (iVar1 == 0) {
    MakeShared<std::mutex>((char *)asStack_24);
    std::
    map<std::__cxx11::string,std::shared_ptr<std::mutex>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
    ::emplace<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
              (asStack_10,(shared_ptr *)(in_r1 + 0x20));
    std::shared_ptr<std::mutex>::shared_ptr((shared_ptr<std::mutex> *)param_1,asStack_24);
    std::shared_ptr<std::mutex>::~shared_ptr(asStack_24);
  }
  else {
    iVar1 = std::
            _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
            operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                        *)&local_1c);
    std::shared_ptr<std::mutex>::shared_ptr
              ((shared_ptr<std::mutex> *)param_1,(shared_ptr *)(iVar1 + 0x18));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return param_1;
}
