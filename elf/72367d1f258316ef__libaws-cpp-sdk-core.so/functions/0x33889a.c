// 功能：构造 map 对象。
// 名称：map
// 地址：0x33889a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<int, Aws::Monitoring::HttpClientMetricsType, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::map(std::initializer_list<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >,
   std::less<int> const&, std::allocator<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > const&) */

_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
* __thiscall
std::
map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::map(map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
      *this,undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  *this_00;
  pair *ppVar1;
  pair *ppVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  *local_1c;
  allocator aaStack_14 [4];

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = this;
  allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::allocator(aaStack_14);
  _Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  ::_Rb_tree((less *)this,param_4);
  allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::~allocator
            ((allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *)aaStack_14);
  this_00 = local_1c;
  ppVar1 = (pair *)initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
                   begin((initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                          *)&local_24);
  ppVar2 = (pair *)initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
                   end((initializer_list<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                        *)&local_24);
  _Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  ::_M_insert_range_unique<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const*>
            ((_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
              *)this_00,ppVar1,ppVar2);
  return (_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
          *)local_1c;
}
