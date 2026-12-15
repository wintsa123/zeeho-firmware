// 功能：实现 mnt_fs_match_options：检查条件或比较数据并返回判断结果；调用 mnt_fs_get_options、strlen、malloc、mnt_optstr_next_option、strncpy，操作全局量 LAB_0001d834、LAB_0001d828，根据条件分支处理，包含循环遍历。
// 名称：mnt_fs_match_options
// 地址：0x1b124
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_fs_match_options(undefined4 param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  char *__dest;
  int iVar4;
  bool bVar5;
  bool bVar6;
  char *pcStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  size_t sStack_38;
  size_t sStack_34;
  char *pcStack_30;
  size_t asStack_2c [3];

  iVar2 = mnt_fs_get_options();
  sStack_38 = 0;
  sStack_34 = 0;
  bVar1 = param_2 == (char *)0x0 && iVar2 == 0;
  if (param_2 == (char *)0x0 && iVar2 == 0) {
    return bVar1;
  }
  if (param_2 != (char *)0x0) {
    pcStack_40 = param_2;
    sVar3 = strlen(param_2);
    __dest = malloc(sVar3 + 1);
    if (__dest != (char *)0x0) {
      do {
        while( true ) {
          iVar4 = mnt_optstr_next_option(&pcStack_40,&pcStack_44,&sStack_38,&pcStack_3c,&sStack_34);
          if (iVar4 != 0) {
            bVar5 = true;
            goto LAB_0001d834;
          }
          bVar5 = false;
          if (*pcStack_44 == '+') {
            pcStack_44 = pcStack_44 + 1;
            sStack_38 = sStack_38 - 1;
            bVar6 = bVar5;
          }
          else if ((*pcStack_44 == 'n') && (pcStack_44[1] == 'o')) {
            pcStack_44 = pcStack_44 + 2;
            sStack_38 = sStack_38 - 2;
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
          sVar3 = sStack_38;
          strncpy(__dest,pcStack_44,sStack_38);
          __dest[sVar3] = bVar1;
          iVar4 = mnt_optstr_get_option(iVar2,__dest,&pcStack_30,asStack_2c);
          if (iVar4 == 0) break;
          if (iVar4 != 1) goto LAB_0001d834;
LAB_0001d828:
          if (bVar6 == false) goto LAB_0001d82c;
        }
        if ((sStack_34 != 0) &&
           ((sStack_34 != asStack_2c[0] ||
            (iVar4 = strncmp(pcStack_3c,pcStack_30,sStack_34), iVar4 != 0)))) goto LAB_0001d828;
      } while (bVar6 != true);
LAB_0001d82c:
      bVar5 = false;
LAB_0001d834:
      free(__dest);
      return bVar5;
    }
  }
  return false;
}
