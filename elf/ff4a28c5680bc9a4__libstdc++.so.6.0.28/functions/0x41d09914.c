// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::string::assign、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：assign
// 地址：0x41d09914
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::assign(std::__cxx11::string&&) */

string * __thiscall std::__cxx11::string::assign(string *this,string *param_1)

{
  string *__src;
  undefined4 uVar1;
  string *psVar2;
  size_t __n;
  int iVar3;
  string *__dest;
  undefined4 uVar4;

  __dest = *(string **)this;
  psVar2 = param_1 + 8;
  __src = *(string **)param_1;
  if (__src == psVar2) {
    __n = *(size_t *)(param_1 + 4);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[8];
        iVar3 = *(int *)(param_1 + 4);
        __dest = *(string **)this;
      }
      else {
        memcpy(__dest,__src,__n);
        iVar3 = *(int *)(param_1 + 4);
        __dest = *(string **)this;
      }
    }
    *(int *)(this + 4) = iVar3;
    __dest[iVar3] = (string)0x0;
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
    return this;
  }
  if (__dest == this + 8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(string **)this = __src;
    *(undefined4 *)(this + 4) = uVar1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(string **)this = __src;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 4) = uVar4;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    if (__dest != (string *)0x0) {
      *(string **)param_1 = __dest;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 4) = 0;
      *__dest = (string)0x0;
      return this;
    }
  }
  *(string **)param_1 = psVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  *psVar2 = (string)0x0;
  return this;
}
