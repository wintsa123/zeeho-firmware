// 功能：AWSAuthHelper 的 CanonicalizeHeaders 实现：规范化 HTTP 头（小写名、裁剪合并空白、排序），输出待签名头列表和相关中间状态。
// 名称：CanonicalizeHeaders
// 地址：0x375148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthHelper::CanonicalizeHeaders(std::map<std::__cxx11::string,
   std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >&&) */

AWSAuthHelper * __thiscall
Aws::Auth::AWSAuthHelper::CanonicalizeHeaders(AWSAuthHelper *this,map *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string *psVar6;
  undefined4 local_a8;
  string asStack_a4 [24];
  StringUtils aSStack_8c [12];
  StringUtils aSStack_80 [24];
  StringUtils aSStack_68 [24];
  undefined4 local_50;
  undefined4 local_4c;
  allocator aaStack_48 [4];
  StringUtils aSStack_44 [28];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  uint local_14;

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)this);
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_1;
  local_4c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)param_1);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  while (iVar1 = std::operator!=((_Rb_tree_iterator *)&local_4c,(_Rb_tree_iterator *)&local_50),
        iVar1 != 0) {
    local_1c = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_4c);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::Trim_abi_cxx11_(aSStack_68,pcVar2);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::Trim_abi_cxx11_(aSStack_80,pcVar2);
    Utils::StringUtils::SplitOnLine(aSStack_8c,(string *)aSStack_80);
    iVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       aSStack_8c);
    if (iVar1 == 0) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_a4,"",aaStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    }
    else {
      psVar6 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_8c,0);
      std::__cxx11::string::string(asStack_a4,psVar6);
    }
    uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                       aSStack_8c);
    if (1 < uVar3) {
      local_14 = 1;
      while (uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                               ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
                                )aSStack_8c), local_14 < uVar3) {
        std::__cxx11::string::operator+=(asStack_a4," ");
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_8c,
                   local_14);
        pcVar2 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::Trim_abi_cxx11_(aSStack_44,pcVar2);
        std::__cxx11::string::operator+=(asStack_a4,(string *)aSStack_44);
        std::__cxx11::string::~string((string *)aSStack_44);
        local_14 = local_14 + 1;
      }
    }
    uVar4 = std::__cxx11::string::begin();
    uVar5 = std::__cxx11::string::end();
    local_a8 = FUN_0039ebc0(uVar4,uVar5);
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_28,
               (__normal_iterator *)&local_a8);
    local_20 = std::__cxx11::string::end();
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24,
               (__normal_iterator *)&local_20);
    std::__cxx11::string::erase(asStack_a4,local_28,local_24);
    psVar6 = (string *)
             std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                           *)this,(string *)aSStack_68);
    std::__cxx11::string::operator=(psVar6,asStack_a4);
    std::__cxx11::string::~string(asStack_a4);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_8c);
    std::__cxx11::string::~string((string *)aSStack_80);
    std::__cxx11::string::~string((string *)aSStack_68);
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_4c);
  }
  return this;
}
