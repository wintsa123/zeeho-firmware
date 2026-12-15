// 功能：构造 _ScannerBase 对象。
// 名称：_ScannerBase
// 地址：0x22e380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_ScannerBase(std::regex_constants::syntax_option_type) */

_ScannerBase * __thiscall
std::__detail::_ScannerBase::_ScannerBase(_ScannerBase *this,undefined4 param_2)

{
  int iVar1;
  _ScannerBase *p_Var2;
  char *pcVar3;

  memcpy(this,&DAT_0025f080,0x48);
  *(undefined4 *)(this + 0x48) = 0x8620030;
  *(undefined4 *)(this + 0x4c) = 0xa6e0c66;
  *(undefined4 *)(this + 0x50) = 0x9740d72;
  *(undefined4 *)(this + 0x54) = 0xb76;
  *(undefined4 *)(this + 0x58) = 0x2f2f2222;
  *(undefined4 *)(this + 0x5c) = 0x7615c5c;
  *(undefined4 *)(this + 0x60) = 0xc660862;
  *(undefined4 *)(this + 100) = 0xd720a6e;
  *(undefined4 *)(this + 0x68) = 0xb760974;
  *(undefined2 *)(this + 0x6c) = 0;
  *(char **)(this + 0x70) = "^$\\.*+?()[]{}|";
  *(char **)(this + 0x74) = ".[\\*^$";
  *(char **)(this + 0x78) = ".[\\()*+?{|^$";
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = param_2;
  iVar1 = _M_is_ecma(this);
  if (iVar1 == 0) {
    p_Var2 = this + 0x58;
  }
  else {
    p_Var2 = this + 0x48;
  }
  *(_ScannerBase **)(this + 0x88) = p_Var2;
  iVar1 = _M_is_ecma(this);
  if (iVar1 == 0) {
    iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x20);
    if (iVar1 == 0) {
      iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x40);
      if (iVar1 == 0) {
        iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x100);
        if (iVar1 == 0) {
          iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x200);
          if (iVar1 == 0) {
            iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x80);
            if (iVar1 == 0) {
              pcVar3 = (char *)0x0;
            }
            else {
              pcVar3 = *(char **)(this + 0x78);
            }
          }
          else {
            pcVar3 = ".[\\()*+?{|^$\n";
          }
        }
        else {
          pcVar3 = ".[\\*^$\n";
        }
      }
      else {
        pcVar3 = *(char **)(this + 0x78);
      }
    }
    else {
      pcVar3 = *(char **)(this + 0x74);
    }
  }
  else {
    pcVar3 = *(char **)(this + 0x70);
  }
  *(char **)(this + 0x8c) = pcVar3;
  this[0x90] = (_ScannerBase)0x0;
  return this;
}
