// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 FUN_00253b94、_M_compare、operator_delete、strlen，操作全局量 LAB_00253c64，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x253bf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::do_compare(char const*, char const*, char const*, char const*) const
    */

int __thiscall
std::__cxx11::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_58;
  int iStack_54;
  char acStack_50 [16];
  char *local_40;
  int iStack_3c;
  char acStack_38 [20];

  local_58 = acStack_50;
  FUN_00253b94(&local_58);
  local_40 = acStack_38;
  FUN_00253b94(&local_40,param_3,param_4);
  pcVar5 = local_58 + iStack_54;
  pcVar6 = local_40 + iStack_3c;
  pcVar3 = local_58;
  pcVar4 = local_40;
  do {
    iVar2 = _M_compare(this,pcVar3,pcVar4);
    if (iVar2 != 0) {
LAB_00253c64:
      if (local_40 != acStack_38) {
        operator_delete(local_40);
      }
      if (local_58 != acStack_50) {
        operator_delete(local_58);
      }
      return iVar2;
    }
    sVar1 = strlen(pcVar3);
    pcVar3 = pcVar3 + sVar1;
    sVar1 = strlen(pcVar4);
    pcVar4 = pcVar4 + sVar1;
    if (pcVar5 == pcVar3 && pcVar6 == pcVar4) goto LAB_00253c64;
    if (pcVar5 == pcVar3) {
      iVar2 = -1;
      goto LAB_00253c64;
    }
    if (pcVar6 == pcVar4) {
      iVar2 = 1;
      goto LAB_00253c64;
    }
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while( true );
}
