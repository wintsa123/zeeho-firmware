// 功能：QList：插入元素。
// 名称：insert
// 地址：0x15a0f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DeviceListItemData*>::insert(int, DeviceListItemData* const&) */

void __thiscall
QList<DeviceListItemData*>::insert
          (QList<DeviceListItemData*> *this,int param_1,DeviceListItemData **param_2)

{
  undefined4 *puVar1;
  DeviceListItemData *pDVar2;

  if (**(uint **)this < 2) {
    pDVar2 = *param_2;
    puVar1 = (undefined4 *)QListData::insert((int)this);
    *puVar1 = pDVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,param_1,1);
    *puVar1 = *param_2;
  }
  return;
}
