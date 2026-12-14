// 功能：实现 mnt_match_options：检查条件或比较数据并返回判断结果；调用 strlen、malloc、mnt_optstr_next_option、strncpy、mnt_optstr_get_option，操作全局量 LAB_0001d834、LAB_0001d828，根据条件分支处理，包含循环遍历。
// 名称：mnt_match_options
// 地址：0x1d788
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_match_options(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  char *__dest;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char *local_44;
  char *local_40;
  char *local_3c;
  size_t local_38;
  size_t local_34;
  char *local_30;
  size_t local_2c [2];

  local_38 = 0;
  local_34 = 0;
  bVar1 = param_2 == (char *)0x0 && param_1 == 0;
  if (param_2 == (char *)0x0 && param_1 == 0) {
    return bVar1;
  }
  if (param_2 != (char *)0x0) {
    local_40 = param_2;
    sVar2 = strlen(param_2);
    __dest = malloc(sVar2 + 1);
    if (__dest != (char *)0x0) {
      do {
        while( true ) {
          iVar3 = mnt_optstr_next_option(&local_40,&local_44,&local_38,&local_3c,&local_34);
          if (iVar3 != 0) {
            bVar4 = true;
            goto LAB_0001d834;
          }
          bVar4 = false;
          if (*local_44 == '+') {
            local_44 = local_44 + 1;
            local_38 = local_38 - 1;
            bVar5 = bVar4;
          }
          else if ((*local_44 == 'n') && (local_44[1] == 'o')) {
            local_44 = local_44 + 2;
            local_38 = local_38 - 2;
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          sVar2 = local_38;
          strncpy(__dest,local_44,local_38);
          __dest[sVar2] = bVar1;
          iVar3 = mnt_optstr_get_option(param_1,__dest,&local_30,local_2c);
          if (iVar3 == 0) break;
          if (iVar3 != 1) goto LAB_0001d834;
LAB_0001d828:
          if (bVar5 == false) goto LAB_0001d82c;
        }
        if ((local_34 != 0) &&
           ((local_34 != local_2c[0] || (iVar3 = strncmp(local_3c,local_30,local_34), iVar3 != 0))))
        goto LAB_0001d828;
      } while (bVar5 != true);
LAB_0001d82c:
      bVar4 = false;
LAB_0001d834:
      free(__dest);
      return bVar4;
    }
  }
  return false;
}
