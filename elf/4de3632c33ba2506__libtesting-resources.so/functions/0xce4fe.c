// 功能：循环遍历 [first,last) 内每个 vector<double> 对象，调用 _Destroy<vector<double>> 析构。
// 名称：__destroy<std::vector<double,std::allocator<double>>*>
// 地址：0xce4fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::vector<double, std::allocator<double>
   >*>(std::vector<double, std::allocator<double> >*, std::vector<double, std::allocator<double> >*)
    */

void std::_Destroy_aux<false>::__destroy<std::vector<double,std::allocator<double>>*>
               (vector *param_1,vector *param_2)

{
  vector *pvVar1;
  vector *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xc) {
    pvVar1 = __addressof<std::vector<double,std::allocator<double>>>(local_c);
    _Destroy<std::vector<double,std::allocator<double>>>(pvVar1);
  }
  return;
}
