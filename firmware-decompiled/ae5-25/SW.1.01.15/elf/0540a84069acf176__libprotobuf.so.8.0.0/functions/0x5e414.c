// 功能：实现 SplitStringAllowEmpty：检查条件或比较数据并返回判断结果；调用 google::protobuf::SplitStringAllowEmpty、strlen、std::__cxx11::string::find_first_of、std::__cxx11::string::_M_construct<char_const*>、emplace_back<std::__cxx11::string>，使用字符串 "%s: __pos (which is %zu) > this->size()…
// 名称：SplitStringAllowEmpty
// 地址：0x5e414
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SplitStringAllowEmpty(std::__cxx11::string const&, char const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >*) */

void google::protobuf::SplitStringAllowEmpty(string *param_1,char *param_2,vector *param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  string *local_38 [2];
  string asStack_30 [16];

  uVar3 = 0;
  do {
    strlen(param_2);
    iVar1 = std::__cxx11::string::find_first_of((char *)param_1,(uint)param_2,uVar3);
    uVar2 = *(uint *)(param_1 + 4);
    if (iVar1 == -1) {
      if (uVar3 <= uVar2) {
        local_38[0] = asStack_30;
        std::__cxx11::string::_M_construct<char_const*>
                  (local_38,*(int *)param_1 + uVar3,uVar2 + *(int *)param_1,0);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        emplace_back<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
                   (string *)local_38);
        if (local_38[0] != asStack_30) {
          operator_delete(local_38[0]);
        }
        return;
      }
LAB_0005e4c0:
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar3,uVar2);
      if (local_38[0] != param_1) {
        operator_delete(local_38[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    if (uVar2 < uVar3) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar3,uVar2);
      uVar2 = extraout_r2;
      goto LAB_0005e4c0;
    }
    uVar2 = uVar2 - uVar3;
    if (iVar1 - uVar3 < uVar2) {
      uVar2 = iVar1 - uVar3;
    }
    local_38[0] = asStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,*(int *)param_1 + uVar3,*(int *)param_1 + uVar3 + uVar2,0);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
    emplace_back<std::__cxx11::string>
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
               (string *)local_38);
    if (local_38[0] != asStack_30) {
      operator_delete(local_38[0]);
    }
    uVar3 = iVar1 + 1;
  } while( true );
}
