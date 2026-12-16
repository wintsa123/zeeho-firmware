// 功能：QHash：插入元素。
// 名称：insert
// 地址：0xa0944
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<SmartPhoneManager::SPhoneType,
   SmartPhoneListView::SmartPhoneDisp_t>::insert(SmartPhoneManager::SPhoneType const&,
   SmartPhoneListView::SmartPhoneDisp_t const&) */

int * __thiscall
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::insert
          (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this,
          SPhoneType *param_1,SmartPhoneDisp_t *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint local_24 [2];

  if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)this + 8)) {
    uVar1 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)this,duplicateNode,(int)deleteNode2,0x18);
    iVar2 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar2 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar1;
  }
  piVar3 = (int *)findNode(this,param_1,local_24);
  iVar2 = *piVar3;
  if (iVar2 == *(int *)this) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar3 = (int *)findNode(this,param_1,local_24);
    }
    piVar4 = (int *)QHashData::allocateNode(*(int *)this);
    *piVar4 = *piVar3;
    piVar4[1] = local_24[0];
    piVar4[2] = *(int *)param_1;
    SmartPhoneListView::SmartPhoneDisp_t::SmartPhoneDisp_t((SmartPhoneDisp_t *)(piVar4 + 3),param_2)
    ;
    iVar2 = *(int *)this;
    *piVar3 = (int)piVar4;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  }
  else {
    SmartPhoneListView::SmartPhoneDisp_t::operator=((SmartPhoneDisp_t *)(iVar2 + 0xc),param_2);
    piVar4 = (int *)*piVar3;
  }
  return piVar4;
}
