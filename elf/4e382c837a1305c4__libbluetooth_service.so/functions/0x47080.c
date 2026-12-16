// 功能：_Rb_tree：查找指定内容。
// 名称：find
// 地址：0x47080
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, android::sp<spbt::IBlueToothCallback> >,
   std::_Select1st<std::pair<int const, android::sp<spbt::IBlueToothCallback> > >, std::less<int>,
   std::allocator<std::pair<int const, android::sp<spbt::IBlueToothCallback> > > >::find(int const&)
    */

_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
::find(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
       *this,int *param_1)

{
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  *p_Var1;
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  *p_Var2;
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  *p_Var3;

  p_Var3 = this + 4;
  p_Var1 = p_Var3;
  p_Var2 = *(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
             **)(this + 8);
  while (p_Var2 != (_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                    *)0x0) {
    if (*(int *)(p_Var2 + 0x10) < *param_1) {
      p_Var2 = *(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                 **)(p_Var2 + 0xc);
    }
    else {
      p_Var1 = p_Var2;
      p_Var2 = *(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                 **)(p_Var2 + 8);
    }
  }
  if ((p_Var3 != p_Var1) && (*param_1 < *(int *)(p_Var1 + 0x10))) {
    p_Var1 = p_Var3;
  }
  return p_Var1;
}
