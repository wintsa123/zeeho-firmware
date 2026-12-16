// 功能：实现 kill：处理相关业务逻辑；调用 android::BpBinder::ObjectManager::kill、android::VectorImpl::clear，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：kill
// 地址：0x29b04
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::kill() */

void android::BpBinder::ObjectManager::kill(void)

{
  int in_r0;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(in_r0 + 8);
  for (iVar2 = 0; iVar2 != iVar3; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(in_r0 + 4) + iVar2 * 0x10;
    if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xc))
                (*(undefined4 *)(*(int *)(in_r0 + 4) + iVar2 * 0x10),*(undefined4 *)(iVar1 + 4),
                 *(undefined4 *)(iVar1 + 8));
    }
  }
  android::VectorImpl::clear();
  return;
}
