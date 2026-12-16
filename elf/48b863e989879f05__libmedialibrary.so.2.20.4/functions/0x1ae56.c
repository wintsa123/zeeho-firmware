// 功能：实现 equal_range：检查条件或比较数据并返回判断结果；操作全局量 LAB_0001aec4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：equal_range
// 地址：0x1ae56
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*>, std::_Select1st<std::pair<std::__cxx11::string const,
   media_library::MediaLibDB*> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, media_library::MediaLibDB*> >
   >::equal_range(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
         ::equal_range(string *param_1)

{
  bool bVar1;
  int in_r1;
  string *in_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = in_r1 + 4;
  iVar4 = *(int *)(in_r1 + 8);
  do {
    if (iVar4 == 0) {
      *(int *)param_1 = iVar3;
LAB_0001aec4:
      *(int *)(param_1 + 4) = iVar3;
      return param_1;
    }
    bVar1 = operator<((string *)(iVar4 + 0x10),in_r2);
    if (bVar1) {
      iVar5 = iVar3;
      iVar6 = *(int *)(iVar4 + 0xc);
    }
    else {
      bVar1 = operator<(in_r2,(string *)(iVar4 + 0x10));
      iVar5 = iVar4;
      iVar6 = *(int *)(iVar4 + 8);
      if (!bVar1) {
        iVar6 = *(int *)(iVar4 + 0xc);
        iVar5 = *(int *)(iVar4 + 8);
        while (iVar5 != 0) {
          bVar1 = operator<((string *)(iVar5 + 0x10),in_r2);
          if (bVar1) {
            iVar2 = *(int *)(iVar5 + 0xc);
          }
          else {
            iVar2 = *(int *)(iVar5 + 8);
            iVar4 = iVar5;
          }
          iVar5 = iVar2;
        }
        while (iVar6 != 0) {
          bVar1 = operator<(in_r2,(string *)(iVar6 + 0x10));
          if (bVar1) {
            iVar3 = iVar6;
            iVar6 = *(int *)(iVar6 + 8);
          }
          else {
            iVar6 = *(int *)(iVar6 + 0xc);
          }
        }
        *(int *)param_1 = iVar4;
        goto LAB_0001aec4;
      }
    }
    iVar4 = iVar6;
    iVar3 = iVar5;
  } while( true );
}
