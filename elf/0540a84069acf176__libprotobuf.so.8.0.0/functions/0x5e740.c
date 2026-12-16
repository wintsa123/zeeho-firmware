// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::__cxx11::string>
// 地址：0x5e740
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::emplace_back<std::__cxx11::string >(std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
emplace_back<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  int *piVar1;
  string *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar1 = *(int **)(this + 4);
  if (piVar1 == *(int **)(this + 8)) {
    _M_realloc_insert<std::__cxx11::string>();
    return;
  }
  *piVar1 = (int)(piVar1 + 2);
  psVar2 = param_1 + 8;
  if (*(string **)param_1 == psVar2) {
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0x14);
    piVar1[2] = *(int *)psVar2;
    piVar1[3] = iVar5;
    piVar1[4] = iVar4;
    piVar1[5] = iVar3;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    *piVar1 = (int)*(string **)param_1;
    piVar1[2] = iVar3;
  }
  iVar3 = *(int *)(param_1 + 4);
  *(string **)param_1 = psVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  piVar1[1] = iVar3;
  param_1[8] = (string)0x0;
  *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  return;
}
