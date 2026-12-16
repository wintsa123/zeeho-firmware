// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、find、end，使用字符串 " "，并访问全局量 DAT_00280a24，根据条件分支处理。
// 名称：FUN_002264a4
// 地址：0x2264a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002264a4(int param_1,string *param_2,string *param_3,string *param_4,
                 map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_5,map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *param_6)

{
  char *pcVar1;
  char cVar2;
  ostream *poVar3;
  int iVar4;
  string *psVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_1ec;
  undefined4 local_1e8;
  string asStack_1e4 [24];
  string asStack_1cc [24];
  undefined4 local_1b4;
  undefined4 local_1b0;
  stringstream asStack_1ac [8];
  ostream aoStack_1a4 [200];
  undefined4 local_dc;
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  undefined4 local_bc;
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  undefined4 local_9c;
  string asStack_98 [24];
  allocator aaStack_80 [4];
  undefined4 local_7c;
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  undefined4 local_44;
  undefined4 local_40;
  string asStack_3c [24];
  undefined4 local_24;
  string *local_20;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  char local_11;

  std::__cxx11::stringstream::stringstream(asStack_1ac);
  poVar3 = std::operator<<(aoStack_1a4,param_2);
  std::operator<<(poVar3,"\n");
  pcVar1 = AlibabaCloud::OSS::Http::CONTENT_MD5;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d8,pcVar1,aaStack_c0);
  local_dc = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(param_5,asStack_d8);
  local_bc = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(param_5);
  iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_dc,(_Rb_tree_const_iterator *)&local_bc)
  ;
  std::__cxx11::string::~string(asStack_d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  pcVar1 = AlibabaCloud::OSS::Http::CONTENT_MD5;
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b8,pcVar1,aaStack_a0);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at(param_5,asStack_b8);
    std::operator<<(aoStack_1a4,psVar5);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  }
  std::operator<<(aoStack_1a4,"\n");
  pcVar1 = AlibabaCloud::OSS::Http::CONTENT_TYPE;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_98,pcVar1,aaStack_80);
  local_9c = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(param_5,asStack_98);
  local_7c = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(param_5);
  iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_9c,(_Rb_tree_const_iterator *)&local_7c)
  ;
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  pcVar1 = AlibabaCloud::OSS::Http::CONTENT_TYPE;
  if (iVar4 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,pcVar1,aaStack_60);
    psVar5 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::at(param_5,asStack_78);
    std::operator<<(aoStack_1a4,psVar5);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  }
  std::operator<<(aoStack_1a4,"\n");
  poVar3 = std::operator<<(aoStack_1a4,param_4);
  std::operator<<(poVar3,"\n");
  local_18 = param_5;
  local_1b0 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(param_5);
  local_1b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_1b0,
                                 (_Rb_tree_const_iterator *)&local_1b4), iVar4 != 0) {
    local_24 = std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_1b0);
    uVar6 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_5c,uVar6);
    uVar6 = std::__cxx11::string::c_str();
    FUN_0022a4ae(asStack_1cc,uVar6);
    std::__cxx11::string::~string(asStack_5c);
    uVar6 = 6;
    iVar4 = std::__cxx11::string::compare((uint)asStack_1cc,0,(char *)0x6,0x25eadc);
    if (iVar4 == 0) {
      uVar7 = std::__cxx11::string::c_str();
      FUN_0022a4ae(asStack_1e4,uVar7,uVar7,asStack_1e4,uVar6);
      poVar3 = std::operator<<(aoStack_1a4,asStack_1cc);
      poVar3 = std::operator<<(poVar3,":");
      poVar3 = std::operator<<(poVar3,asStack_1e4);
      std::operator<<(poVar3,"\n");
      std::__cxx11::string::~string(asStack_1e4);
    }
    std::__cxx11::string::~string(asStack_1cc);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_1b0);
  }
  std::operator<<(aoStack_1a4,param_3);
  local_11 = '?';
  local_1c = param_6;
  local_1e8 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(param_6);
  local_1ec = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_1c);
  while (iVar4 = std::operator!=((_Rb_tree_const_iterator *)&local_1e8,
                                 (_Rb_tree_const_iterator *)&local_1ec), iVar4 != 0) {
    local_20 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_1e8);
    local_44 = std::
               set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
               ::find((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                       *)&DAT_00280a24,local_20);
    local_40 = std::
               set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
               ::end((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                      *)&DAT_00280a24);
    iVar4 = std::operator==((_Rb_tree_const_iterator *)&local_44,
                            (_Rb_tree_const_iterator *)&local_40);
    if (iVar4 == 0) {
      std::operator<<(aoStack_1a4,local_11);
      std::operator<<(aoStack_1a4,local_20);
      cVar2 = std::__cxx11::string::empty();
      if (cVar2 != '\x01') {
        poVar3 = std::operator<<(aoStack_1a4,"=");
        std::operator<<(poVar3,local_20 + 0x18);
      }
      local_11 = '&';
    }
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_1e8);
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::string::operator=((string *)(param_1 + 0x18),asStack_3c);
  std::__cxx11::string::~string(asStack_3c);
  std::__cxx11::stringstream::~stringstream(asStack_1ac);
  return;
}
