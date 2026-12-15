// 功能：实现 __uninit_copy<std::move_iterator<std::thread*>,std::thread*>：清理、释放相关资源或注销对象；调用 __uninit_copy<std::move_iterator<std::thread*>, std::thread*>、__addressof<std::thread>、_Construct<std::thread,std::thread>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<std::thread*>,std::thread*>
// 地址：0x219d5e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread* std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::thread*>,
   std::thread*>(std::move_iterator<std::thread*>, std::move_iterator<std::thread*>, std::thread*)
    */

thread * std::__uninitialized_copy<false>::
         __uninit_copy<std::move_iterator<std::thread*>,std::thread*>
                   (undefined4 param_1,undefined4 param_2,thread *param_3)

{
  bool bVar1;
  thread *ptVar2;
  thread *ptVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  thread *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    ptVar2 = __addressof<std::thread>(local_14);
    ptVar3 = (thread *)
             move_iterator<std::thread*>::operator*((move_iterator<std::thread*> *)local_1c);
    _Construct<std::thread,std::thread>(ptVar2,ptVar3);
    move_iterator<std::thread*>::operator++((move_iterator<std::thread*> *)local_1c);
    local_14 = local_14 + 4;
  }
  return local_14;
}
