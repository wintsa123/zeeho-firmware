// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x14080
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000140bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<splus_pps::SubscriptionItem,
   std::allocator<splus_pps::SubscriptionItem> > const&) */

vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> * __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::operator=
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this,
          vector *param_1)

{
  vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *pvVar1;
  vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *pvVar2;
  uint uVar3;
  SubscriptionItem *pSVar4;
  int iVar5;
  int iVar6;
  SubscriptionItem *pSVar7;
  string *psVar8;
  int iVar9;
  uint uVar10;
  string *psVar11;
  SubscriptionItem *pSVar12;

  if (param_1 != (vector *)this) {
    iVar6 = *(int *)param_1;
    iVar9 = *(int *)(param_1 + 4);
    psVar8 = *(string **)this;
    iVar5 = iVar9 - iVar6;
    uVar3 = (iVar5 >> 2) * 0x38e38e39;
    if ((uint)((*(int *)(this + 8) - (int)psVar8 >> 2) * 0x38e38e39) < uVar3) {
      pvVar1 = (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               0x0;
      pvVar2 = this;
      if (uVar3 != 0) {
        pvVar1 = (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
                 FUN_000135c0(uVar3);
        pvVar2 = pvVar1;
      }
      __uninitialized_copy<false>::
      __uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
                (pvVar2,iVar9,pvVar1);
      _Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>
                (*(SubscriptionItem **)this,*(SubscriptionItem **)(this + 4));
      FUN_00013564(*(undefined4 *)this);
      *(vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> **)this =
           pvVar1;
      *(vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> **)
       (this + 8) = pvVar1 + iVar5;
    }
    else {
      uVar10 = (*(int *)(this + 4) - (int)psVar8 >> 2) * 0x38e38e39;
      if (uVar10 < uVar3) {
        while( true ) {
          if ((int)uVar10 < 1) break;
          std::__cxx11::string::_M_assign(psVar8);
          splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
                    ((sp<splus_pps::Subscriber::Notifier> *)(psVar8 + 0x18),(sp *)(iVar6 + 0x18));
          uVar10 = uVar10 - 1;
          *(undefined4 *)(psVar8 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
          iVar6 = iVar6 + 0x24;
          psVar8 = psVar8 + 0x24;
        }
        pSVar7 = *(SubscriptionItem **)(this + 4);
        pSVar12 = *(SubscriptionItem **)(param_1 + 4);
        pSVar4 = pSVar7 + (*(int *)param_1 - *(int *)this);
        while( true ) {
          if (pSVar12 == pSVar4) break;
          splus_pps::SubscriptionItem::SubscriptionItem(pSVar7,pSVar4);
          pSVar4 = pSVar4 + 0x24;
          pSVar7 = pSVar7 + 0x24;
        }
      }
      else {
        psVar11 = psVar8;
        uVar10 = uVar3;
        while( true ) {
          if ((int)uVar10 < 1) break;
          std::__cxx11::string::_M_assign(psVar11);
          splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
                    ((sp<splus_pps::Subscriber::Notifier> *)(psVar11 + 0x18),(sp *)(iVar6 + 0x18));
          uVar10 = uVar10 - 1;
          *(undefined4 *)(psVar11 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
          iVar6 = iVar6 + 0x24;
          psVar11 = psVar11 + 0x24;
        }
        pSVar7 = *(SubscriptionItem **)(this + 4);
        pSVar4 = (SubscriptionItem *)(psVar8 + (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x24);
        while( true ) {
          if (pSVar7 == pSVar4) break;
          splus_pps::SubscriptionItem::~SubscriptionItem(pSVar4);
          pSVar4 = pSVar4 + 0x24;
        }
      }
    }
    *(int *)(this + 4) = iVar5 + *(int *)this;
  }
  return this;
}
