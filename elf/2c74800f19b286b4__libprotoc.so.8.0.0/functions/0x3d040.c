// 功能：map：按下标访问元素。
// 名称：operator[]
// 地址：0x3d040
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::operator[](std::__cxx11::string const&) */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* __thiscall
std::
map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::operator[](map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar3;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar4;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar5;
  uint uVar6;
  uint uVar7;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar8;
  void *__s2;
  bool bVar9;
  undefined1 auStack_30 [4];
  string *local_2c [2];

  pmVar8 = this + 4;
  if (*(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        **)(this + 8) !=
      (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
       *)0x0) {
    uVar6 = *(uint *)(param_1 + 4);
    __s2 = *(void **)param_1;
    pmVar3 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(this + 8);
    pmVar5 = pmVar8;
    do {
      uVar7 = *(uint *)(pmVar3 + 0x14);
      uVar2 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = uVar6;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(*(void **)(pmVar3 + 0x10),__s2,uVar2), iVar1 == 0)) {
        iVar1 = uVar7 - uVar6;
      }
      if (iVar1 < 0) {
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar3 + 0xc);
      }
      else {
        pmVar4 = *(map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   **)(pmVar3 + 8);
        pmVar5 = pmVar3;
      }
      pmVar3 = pmVar4;
    } while (pmVar4 != (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)0x0);
    bVar9 = pmVar8 != pmVar5;
    pmVar8 = pmVar5;
    if (bVar9) {
      uVar7 = *(uint *)(pmVar5 + 0x14);
      uVar2 = uVar6;
      if (uVar7 <= uVar6) {
        uVar2 = uVar7;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(pmVar5 + 0x10),uVar2), iVar1 == 0)) {
        iVar1 = uVar6 - uVar7;
      }
      if (-1 < iVar1) {
        return pmVar5 + 0x28;
      }
    }
  }
  local_2c[0] = param_1;
  iVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                    (this,pmVar8,&DAT_00071158,local_2c,auStack_30);
  return (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(iVar1 + 0x28);
}
