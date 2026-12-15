// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 __cxx11::string::_M_construct<char_const*>、_M_compare、operator_delete、strlen，操作全局量 LAB_41cd042e，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x41cd03b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::do_compare(char const*, char const*, char const*, char const*) const
    */

int __thiscall
std::__cxx11::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_58;
  int iStack_54;
  char acStack_50 [16];
  char *local_40;
  int iStack_3c;
  char acStack_38 [20];

  local_58 = acStack_50;
  __cxx11::string::_M_construct<char_const*>(&local_58,param_1,param_2,0);
  local_40 = acStack_38;
  __cxx11::string::_M_construct<char_const*>(&local_40,param_3,param_4,0);
  pcVar5 = local_58 + iStack_54;
  pcVar6 = local_40 + iStack_3c;
  pcVar7 = local_58;
  pcVar4 = local_40;
  do {
    iVar3 = _M_compare(this,pcVar7,pcVar4);
    if (iVar3 != 0) {
LAB_41cd042e:
      if (local_40 != acStack_38) {
        operator_delete(local_40);
      }
      if (local_58 != acStack_50) {
        operator_delete(local_58);
      }
      return iVar3;
    }
    sVar1 = strlen(pcVar7);
    sVar2 = strlen(pcVar4);
    pcVar7 = pcVar7 + sVar1;
    pcVar4 = pcVar4 + sVar2;
    if (pcVar5 == pcVar7 && pcVar6 == pcVar4) goto LAB_41cd042e;
    if (pcVar5 == pcVar7) {
      iVar3 = -1;
      goto LAB_41cd042e;
    }
    if (pcVar6 == pcVar4) {
      iVar3 = 1;
      goto LAB_41cd042e;
    }
    pcVar7 = pcVar7 + 1;
    pcVar4 = pcVar4 + 1;
  } while( true );
}
