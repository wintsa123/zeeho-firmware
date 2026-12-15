// 功能：将核心 HTTP 指标名映射为 Smithy 指标名称与单位：在静态表中查找 dns/connect/ssl 时长及下载/上传速率等，未命中返回 unknown_metric。
// 名称：ConvertCoreMetricToSmithy
// 地址：0x3acb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TracingUtils::ConvertCoreMetricToSmithy(std::__cxx11::string const&)
    */

TracingUtils * __thiscall
smithy::components::tracing::TracingUtils::ConvertCoreMetricToSmithy
          (TracingUtils *this,string *param_1)

{
  int iVar1;
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *this_00;
  undefined4 local_294;
  map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  amStack_290 [24];
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *local_278;
  undefined4 local_274;
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_270 [52];
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_23c [52];
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_208 [52];
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_1d4 [52];
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_1a0 [52];
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_16c [52];
  int local_138;
  pair apStack_134 [8];
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_12c [52];
  int local_f8;
  pair apStack_f4 [8];
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_ec [52];
  int local_b8;
  pair apStack_b4 [8];
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_ac [52];
  int local_78;
  pair apStack_74 [8];
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> apStack_6c [52];
  int local_38;
  pair apStack_34 [8];
  undefined1 auStack_2c [4];
  allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
  aaStack_28 [4];
  int local_24;
  undefined4 local_20;
  pair apStack_1c [8];
  int local_14;

  local_138 = 5;
  std::make_pair<char_const(&)[],char_const(&)[]>
            ((char *)apStack_134,"smithy.client.http.dns_duration");
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<char_const*,char_const*>,true>(apStack_16c,&local_138,apStack_134);
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
            (apStack_270,(pair *)apStack_16c);
  local_f8 = 3;
  std::make_pair<char_const(&)[],char_const(&)[]>
            ((char *)apStack_f4,"smithy.client.http.connect_duration");
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<char_const*,char_const*>,true>(apStack_12c,&local_f8,apStack_f4);
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
            (apStack_23c,(pair *)apStack_12c);
  local_b8 = 7;
  std::make_pair<char_const(&)[],char_const(&)[]>
            ((char *)apStack_b4,"smithy.client.http.ssl_duration");
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<char_const*,char_const*>,true>(apStack_ec,&local_b8,apStack_b4);
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
            (apStack_208,(pair *)apStack_ec);
  local_78 = 8;
  std::make_pair<char_const(&)[],char_const(&)[]>
            ((char *)apStack_74,"smithy.client.http.download_speed");
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<char_const*,char_const*>,true>(apStack_ac,&local_78,apStack_74);
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
            (apStack_1d4,(pair *)apStack_ac);
  local_38 = 10;
  std::make_pair<char_const(&)[],char_const(&)[]>
            ((char *)apStack_34,"smithy.client.http.upload_speed");
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<char_const*,char_const*>,true>(apStack_6c,&local_38,apStack_34);
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::
  pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
            (apStack_1a0,(pair *)apStack_6c);
  local_278 = apStack_270;
  local_274 = 5;
  std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  allocator(aaStack_28);
  std::
  map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::map(amStack_290,local_278,local_274,auStack_2c,aaStack_28);
  std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
  ~allocator(aaStack_28);
  this_00 = (pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *)apStack_16c;
  while (this_00 != apStack_270) {
    this_00 = this_00 + -0x34;
    std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair(this_00);
  }
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair(apStack_6c);
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair(apStack_ac);
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair(apStack_ec);
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair(apStack_12c);
  std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::~pair(apStack_16c);
  local_24 = Aws::Monitoring::GetHttpClientMetricTypeByName(param_1);
  local_14 = local_24;
  local_294 = std::
              map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
              ::find(amStack_290,&local_24);
  local_20 = std::
             map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
             ::end(amStack_290);
  iVar1 = std::operator==((_Rb_tree_iterator *)&local_294,(_Rb_tree_iterator *)&local_20);
  if (iVar1 == 0) {
    iVar1 = std::
            _Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
            ::operator->((_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                          *)&local_294);
    std::pair<std::__cxx11::string,std::__cxx11::string>::pair
              ((pair<std::__cxx11::string,std::__cxx11::string> *)this,(pair *)(iVar1 + 4));
  }
  else {
    std::make_pair<char_const(&)[],char_const(&)[8]>
              ((char *)apStack_1c,"smithy.client.http.unknown_metric");
    std::pair<std::__cxx11::string,std::__cxx11::string>::pair<char_const*,char_const*,true>
              ((pair<std::__cxx11::string,std::__cxx11::string> *)this,apStack_1c);
  }
  std::
  map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::~map(amStack_290);
  return this;
}
