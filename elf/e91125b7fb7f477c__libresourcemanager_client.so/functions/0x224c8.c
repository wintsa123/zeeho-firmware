// 功能：实现 clear：清理、释放相关资源或注销对象；调用 resourcemanager::CResourceManager::clear、android::Mutex::lock、__shared_count、android::VectorImpl::clear、android::Mutex::Autolock::~Autolock，操作全局量 LAB_00022564，根据条件分支处理，包含循环遍历。
// 名称：clear
// 地址：0x224c8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::clear() */

void resourcemanager::CResourceManager::clear(void)

{
  code *pcVar1;
  int in_r0;
  int iVar2;
  int in_r2;
  int iVar3;
  int iVar4;
  Mutex *local_24;
  int local_20;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1c [4];

  local_24 = (Mutex *)(in_r0 + 0x28);
  local_20 = in_r2;
  android::Mutex::lock(local_24);
  iVar4 = *(int *)(in_r0 + 0x48);
  for (iVar3 = 0; iVar3 != iVar4; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(in_r0 + 0x44) + iVar3 * 0x10;
    local_20 = *(int *)(iVar2 + 8);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
              (a_Stack_1c,(__shared_count *)(iVar2 + 0xc));
    if (local_20 == 0) goto LAB_00022564;
    *(undefined1 *)(local_20 + -4) = 0;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1c);
  }
  android::VectorImpl::clear();
  iVar4 = *(int *)(in_r0 + 0x5c);
  iVar3 = 0;
  while( true ) {
    if (iVar3 == iVar4) {
      android::VectorImpl::clear();
      android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
      return;
    }
    iVar2 = *(int *)(in_r0 + 0x58) + iVar3 * 0x10;
    local_20 = *(int *)(iVar2 + 8);
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
              (a_Stack_1c,(__shared_count *)(iVar2 + 0xc));
    if (local_20 == 0) break;
    *(undefined1 *)(local_20 + -4) = 0;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1c);
    iVar3 = iVar3 + 1;
  }
LAB_00022564:
  *(char *)(local_20 + 0xc) = (char)local_20;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x22566);
  (*pcVar1)();
}
