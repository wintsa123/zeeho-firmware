// 功能：实现 __nss_next2：处理相关业务逻辑；调用 __libc_fatal、__nss_lookup_function，使用字符串 "Illegal status in __nss_next. "，根据条件分支处理，包含循环遍历。
// 名称：__nss_next2
// 地址：0x41e1e044
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__nss_next2(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_6 == 0) {
    if (4 < param_5 + 2U) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("Illegal status in __nss_next.\n");
    }
    piVar3 = (int *)*param_1;
    if (piVar3[param_5 + 3] == 1) {
      return 1;
    }
  }
  else {
    piVar3 = (int *)*param_1;
    if ((((piVar3[1] == 1) && (piVar3[2] == 1)) && (piVar3[3] == 1)) && (piVar3[4] == 1)) {
      return 1;
    }
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    iVar4 = param_3;
    if (param_3 != 0) {
      iVar4 = 1;
    }
    do {
      *param_1 = iVar1;
      iVar2 = __nss_lookup_function(iVar1,param_2);
      iVar1 = iVar4;
      if (iVar2 != 0) {
        iVar1 = 0;
      }
      *param_4 = iVar2;
      if (iVar1 != 0) {
        iVar2 = __nss_lookup_function(*param_1,param_3);
        *param_4 = iVar2;
      }
      if (iVar2 != 0) {
        return 0;
      }
    } while ((((int *)*param_1)[2] == 0) && (iVar1 = *(int *)*param_1, iVar1 != 0));
  }
  return 0xffffffff;
}
