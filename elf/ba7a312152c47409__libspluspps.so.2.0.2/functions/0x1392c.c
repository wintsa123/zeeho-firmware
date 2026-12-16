// 功能：_Rb_tree：查找指定内容。
// 名称：find
// 地址：0x1392c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::vector<splus_pps::SubscriptionItem,
   std::allocator<splus_pps::SubscriptionItem> > >, std::_Select1st<std::pair<int const,
   std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> > > >,
   std::less<int>, std::allocator<std::pair<int const, std::vector<splus_pps::SubscriptionItem,
   std::allocator<splus_pps::SubscriptionItem> > > > >::find(int const&) */

_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
::find(_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
       *this,int *param_1)

{
  _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
  *p_Var1;
  _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
  *p_Var2;
  _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
  *p_Var3;

  p_Var3 = this + 4;
  p_Var1 = p_Var3;
  p_Var2 = *(_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
             **)(this + 8);
  while (p_Var2 != (_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
                    *)0x0) {
    if (*(int *)(p_Var2 + 0x10) < *param_1) {
      p_Var2 = *(_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
                 **)(p_Var2 + 0xc);
    }
    else {
      p_Var1 = p_Var2;
      p_Var2 = *(_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
                 **)(p_Var2 + 8);
    }
  }
  if ((p_Var3 != p_Var1) && (*param_1 < *(int *)(p_Var1 + 0x10))) {
    p_Var1 = p_Var3;
  }
  return p_Var1;
}
