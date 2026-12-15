// 功能：构造 ObjectManager 对象。
// 名称：ObjectManager
// 地址：0x299bc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::ObjectManager() */

ObjectManager * __thiscall android::BpBinder::ObjectManager::ObjectManager(ObjectManager *this)

{
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)this,0x10,0);
  *(undefined ***)this = &PTR__SortedVector_00044e04;
  return this;
}
