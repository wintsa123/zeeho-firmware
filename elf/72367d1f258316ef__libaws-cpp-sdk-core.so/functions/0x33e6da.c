// 功能：Aws::Utils::IsValidDnsLabel：拒绝空串和长度 >=64 的标签，要求首尾字符均为字母数字，中间字符只能是字母数字或连字符。
// 名称：IsValidDnsLabel
// 地址：0x33e6da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::IsValidDnsLabel(std::__cxx11::string const&) */

undefined4 Aws::Utils::IsValidDnsLabel(string *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint local_c;

  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    uVar4 = std::__cxx11::string::size();
    if (uVar4 < 0x40) {
      pcVar5 = (char *)std::__cxx11::string::front();
      cVar2 = StringUtils::IsAlnum(*pcVar5);
      if (cVar2 == '\x01') {
        pcVar5 = (char *)std::__cxx11::string::back();
        cVar2 = StringUtils::IsAlnum(*pcVar5);
        if (cVar2 == '\x01') {
          local_c = 1;
          iVar3 = std::__cxx11::string::size();
          for (; local_c < iVar3 - 1U; local_c = local_c + 1) {
            pcVar5 = (char *)std::__cxx11::string::operator[]((uint)param_1);
            if ((*pcVar5 == '-') || (cVar2 = StringUtils::IsAlnum(*pcVar5), cVar2 == '\x01')) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              return 0;
            }
          }
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
