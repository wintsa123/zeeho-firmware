// 功能：实现 do_transform：转换、编码或序列化数据；调用 FUN_00253b94、operator_new__、_M_transform、operator_delete__、__cxx11::string::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：do_transform
// 地址：0x253e54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::do_transform(char const*, char const*) const */

char * std::__cxx11::collate<char>::do_transform(char *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  size_t sVar4;
  int in_r2;
  uint uVar5;
  int in_r3;
  char *pcVar6;
  char *pcVar7;
  char *__s;
  uint uVar8;
  char *local_40;
  int local_3c;
  char acStack_38 [20];

  *(char **)param_1 = param_1 + 8;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  local_40 = acStack_38;
  FUN_00253b94(&local_40);
  __s = local_40;
  uVar8 = (in_r3 - in_r2) * 2;
  pcVar6 = local_40 + local_3c;
  pcVar2 = operator_new__(uVar8);
  while( true ) {
    uVar3 = _M_transform((collate<char> *)param_2,pcVar2,__s,uVar8);
    if (uVar8 <= uVar3) {
      uVar8 = uVar3 + 1;
      operator_delete__(pcVar2);
      pcVar2 = operator_new__(uVar8);
      uVar3 = _M_transform((collate<char> *)param_2,pcVar2,__s,uVar8);
    }
    if (0x7fffffffU - *(int *)(param_1 + 4) < uVar3) break;
    __cxx11::string::_M_append((string *)param_1,pcVar2,uVar3);
    sVar4 = strlen(__s);
    if (pcVar6 == __s + sVar4) {
      operator_delete__(pcVar2);
      if (local_40 != acStack_38) {
        operator_delete(local_40);
      }
      return param_1;
    }
    __s = __s + sVar4 + 1;
    pcVar7 = *(char **)param_1;
    uVar3 = *(uint *)(param_1 + 4);
    if (param_1 + 8 == pcVar7) {
      uVar5 = 0xf;
    }
    else {
      uVar5 = *(uint *)(param_1 + 8);
    }
    uVar1 = uVar3 + 1;
    if (uVar5 < uVar1) {
      __cxx11::string::_M_mutate((string *)param_1,uVar3,0,(char *)0x0,1);
      pcVar7 = *(char **)param_1;
    }
    pcVar7[uVar3] = '\0';
    *(uint *)(param_1 + 4) = uVar1;
    *(undefined1 *)(*(int *)param_1 + uVar1) = 0;
  }
                    /* WARNING: Subroutine does not return */
  __throw_length_error("basic_string::append");
}
