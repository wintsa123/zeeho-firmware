// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x22b96
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::vector<resourcemanager::ResourceState, std::allocator<resourcemanager::ResourceState>
   >::~vector() */

vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>> * __thiscall
std::vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>::~vector
          (vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
           *this)

{
  _Destroy_aux<false>::__destroy<resourcemanager::ResourceState*>
            (*(ResourceState **)this,*(ResourceState **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
