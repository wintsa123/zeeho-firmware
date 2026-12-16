// 功能：实现 ns_samedomain：处理相关业务逻辑；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ns_samedomain
// 地址：0x18b9c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_samedomain(char *param_1,char *param_2)

{
  size_t __n;
  size_t __n_00;
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;

  __n = strlen(param_1);
  __n_00 = strlen(param_2);
  if (__n != 0) {
    uVar4 = __n - 1;
    pcVar1 = param_1 + uVar4;
    if (param_1[uVar4] == '.') {
      if (__n == 1) {
        __n = uVar4;
      }
      else {
        iVar3 = 0;
        do {
          pcVar1 = pcVar1 + -1;
          if (*pcVar1 != '\\') break;
          iVar3 = 1 - iVar3;
        } while (pcVar1 != param_1);
        if (iVar3 == 0) {
          __n = uVar4;
        }
      }
    }
  }
  if (__n_00 == 0) {
    return 1;
  }
  sVar5 = __n_00 - 1;
  pcVar1 = param_2 + sVar5;
  if (param_2[sVar5] == '.') {
    if (__n_00 != 1) {
      iVar3 = 0;
      do {
        pcVar1 = pcVar1 + -1;
        if (*pcVar1 != '\\') break;
        iVar3 = 1 - iVar3;
      } while (pcVar1 != param_2);
      if (iVar3 != 0) goto joined_r0x00018c3c;
    }
    __n_00 = sVar5;
    if (sVar5 == 0) {
      return 1;
    }
  }
joined_r0x00018c3c:
  if (__n_00 <= __n) {
    if (__n == __n_00) {
      iVar3 = strncasecmp(param_1,param_2,__n);
      return (uint)(iVar3 == 0);
    }
    iVar3 = __n - __n_00;
    if ((1 < iVar3) && (pcVar1 = param_1 + iVar3 + -1, param_1[iVar3 + -1] == '.')) {
      iVar2 = 0;
      do {
        pcVar1 = pcVar1 + -1;
        if (*pcVar1 != '\\') break;
        iVar2 = 1 - iVar2;
      } while (pcVar1 != param_1);
      if (iVar2 == 0) {
        iVar3 = strncasecmp(param_1 + iVar3,param_2,__n_00);
        return (uint)(iVar3 == 0);
      }
    }
  }
  return 0;
}
