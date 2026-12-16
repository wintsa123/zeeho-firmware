// 功能：StringUtils::URLEncode(const char*)：逐字节处理，字母数字及 '-'、'_'、'.'、'~' 原样输出，其余字节按大写 %XX 写入 stringstream 并返回编码串。
// 名称：URLEncode[abi:cxx11]
// 地址：0x34c24c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0034c330 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Utils::StringUtils::URLEncode[abi:cxx11](char const*) */

StringUtils * __thiscall
Aws::Utils::StringUtils::URLEncode_abi_cxx11_(StringUtils *this,char *param_1)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 uVar4;
  stringstream asStack_f0 [8];
  ostream aoStack_e8 [64];
  undefined1 auStack_a8 [139];
  byte local_1d;
  byte *local_1c;
  size_t local_18;
  byte *local_14;

  std::__cxx11::stringstream::stringstream(asStack_f0);
  std::ios::fill((char)auStack_a8);
  poVar2 = (ostream *)std::ostream::operator<<(aoStack_e8,std::hex);
  std::ostream::operator<<(poVar2,std::uppercase);
  local_18 = strlen(param_1);
  local_1c = (byte *)(param_1 + local_18);
  local_14 = (byte *)param_1;
  do {
    if (local_14 == local_1c) {
      std::__cxx11::stringstream::str();
      std::__cxx11::stringstream::~stringstream(asStack_f0);
      return this;
    }
    local_1d = *local_14;
    iVar3 = IsAlnum(local_1d);
    if (iVar3 == 0) {
      if (local_1d == 0x2d) goto LAB_0034c2f6;
      if (local_1d == 0x5f) goto LAB_0034c2f6;
      if (local_1d == 0x2e) goto LAB_0034c2f6;
      if (local_1d == 0x7e) goto LAB_0034c2f6;
      bVar1 = false;
    }
    else {
LAB_0034c2f6:
      bVar1 = true;
    }
    if (bVar1) {
      std::operator<<(aoStack_e8,local_1d);
    }
    else {
      std::operator<<(aoStack_e8,'%');
      uVar4 = std::setw(2);
      poVar2 = std::operator<<(uVar4,uVar4);
      std::ostream::operator<<(poVar2,(uint)local_1d);
      uVar4 = std::setw(0);
      std::operator<<(uVar4,uVar4);
    }
    local_14 = local_14 + 1;
  } while( true );
}
