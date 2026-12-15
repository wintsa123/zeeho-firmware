// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x4af66
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> >, std::_Select1st<std::pair<unsigned int const,
   android::sp<spbt::BTApplicationDeathRecipient> > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<spbt::BTApplicationDeathRecipient> > >
   >::erase(unsigned int const&) */

int __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
::erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
        *this,uint *param_1)

{
  uint uVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  int iVar9;

  p_Var8 = (_Rb_tree_node_base *)(this + 4);
  p_Var2 = (_Rb_tree_node_base *)*(_Rb_tree_node **)(this + 8);
  p_Var6 = p_Var8;
  do {
    p_Var7 = p_Var6;
    if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0004afbc;
    uVar1 = *param_1;
    if (*(uint *)(p_Var2 + 0x10) < uVar1) {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var6 = p_Var2;
      if (*(uint *)(p_Var2 + 0x10) <= uVar1) {
        p_Var6 = p_Var2 + 0xc;
        while (p_Var4 = *(_Rb_tree_node_base **)p_Var6, p_Var5 != (_Rb_tree_node_base *)0x0) {
          if (*(uint *)(p_Var5 + 0x10) < uVar1) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var2 = p_Var5;
          }
          p_Var5 = p_Var4;
        }
        while( true ) {
          p_Var6 = p_Var2;
          if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
          if (uVar1 < *(uint *)(p_Var4 + 0x10)) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            p_Var7 = p_Var4;
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
        }
LAB_0004afbc:
        iVar9 = *(int *)(this + 0x14);
        if ((*(_Rb_tree_node_base **)(this + 0xc) == p_Var6) && (p_Var8 == p_Var7)) {
          _M_erase(this,*(_Rb_tree_node **)(this + 8));
          *(undefined4 *)(this + 8) = 0;
          *(_Rb_tree_node_base **)(this + 0xc) = p_Var8;
          *(_Rb_tree_node_base **)(this + 0x10) = p_Var8;
          *(undefined4 *)(this + 0x14) = 0;
        }
        else {
          while (p_Var7 != p_Var6) {
            p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
            pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var8);
            android::sp<spbt::BTApplicationDeathRecipient>::~sp
                      ((sp<spbt::BTApplicationDeathRecipient> *)((int)pvVar3 + 0x14));
            operator_delete(pvVar3);
            *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
            p_Var6 = p_Var2;
          }
        }
        return iVar9 - *(int *)(this + 0x14);
      }
    }
    p_Var2 = p_Var5;
  } while( true );
}
