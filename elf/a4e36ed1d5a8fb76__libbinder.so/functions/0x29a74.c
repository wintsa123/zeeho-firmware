// 功能：实现 find：查询、读取或获取所需数据；调用 android::BpBinder::ObjectManager::find、android::SortedVectorImpl::indexOf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：find
// 地址：0x29a74
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::find(void const*) const */

undefined4 android::BpBinder::ObjectManager::find(void *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = android::SortedVectorImpl::indexOf(param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 4) + iVar1 * 0x10 + 4);
  }
  return uVar2;
}
