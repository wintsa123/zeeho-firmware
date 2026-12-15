// 功能：实现 argz_replace：处理相关业务逻辑；调用 strlen、free、strstr、strndup、argz_append，操作全局量 LAB_41dcc822、LAB_41dcc83a，根据条件分支处理，包含循环遍历。
// 名称：argz_replace
// 地址：0x41dcc7c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int argz_replace(undefined4 *param_1,int *param_2,char *param_3,char *param_4,int *param_5)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char *__ptr;
  int iVar7;
  char *__s;
  char *pcVar8;
  int iVar9;
  void *local_38;
  int local_34;
  size_t local_30;
  char *local_2c [2];

  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
LAB_41dcc822:
    iVar9 = 0;
  }
  else {
    __s = (char *)0x0;
    local_38 = (void *)0x0;
    local_34 = 0;
    sVar1 = strlen(param_3);
    sVar2 = strlen(param_4);
    __ptr = (char *)*param_1;
    iVar7 = *param_2;
    bVar6 = true;
    do {
      do {
        if (__s != (char *)0x0) {
          if (__s < __ptr + iVar7) {
            sVar3 = strlen(__s);
            __s = __s + sVar3 + 1;
            if (__s < __ptr + iVar7) goto LAB_41dcc83a;
          }
LAB_41dcc81e:
          if (!bVar6) {
            free(__ptr);
            *param_1 = local_38;
            *param_2 = local_34;
            return 0;
          }
          goto LAB_41dcc822;
        }
        if ((iVar7 == 0) || (__s = __ptr, __ptr == (char *)0x0)) goto LAB_41dcc81e;
LAB_41dcc83a:
        pcVar4 = strstr(__s,param_3);
        if (pcVar4 != (char *)0x0) {
          local_30 = (int)pcVar4 - (int)__s;
          local_2c[0] = strndup(__s,local_30);
          pcVar4 = pcVar4 + sVar1;
          do {
            do {
              if (local_2c[0] == (char *)0x0 || pcVar4 == (char *)0x0) {
                iVar9 = 0xc;
                if (local_2c[0] != (char *)0x0) {
                  if (__s <= __ptr) {
                    bVar6 = false;
                  }
                  if ((!bVar6) ||
                     (iVar9 = argz_append(&local_38,&local_34,__ptr,(int)__s - (int)__ptr),
                     iVar9 == 0)) {
                    iVar9 = argz_add(&local_38,&local_34,local_2c[0]);
                  }
                  bVar6 = false;
                  free(local_2c[0]);
                }
                if (param_5 != (int *)0x0) {
                  *param_5 = *param_5 + 1;
                }
                goto joined_r0x41dcc928;
              }
              FUN_41dcc784(local_2c,&local_30,param_4,sVar2);
            } while (local_2c[0] == (char *)0x0);
            pcVar5 = strstr(pcVar4,param_3);
            if (pcVar5 == (char *)0x0) {
              sVar3 = strlen(pcVar4);
              FUN_41dcc784(local_2c,&local_30,pcVar4,sVar3);
              pcVar8 = (char *)0x0;
            }
            else {
              pcVar8 = pcVar5 + sVar1;
              FUN_41dcc784(local_2c,&local_30,pcVar4,(int)pcVar5 - (int)pcVar4);
            }
            pcVar4 = pcVar8;
          } while( true );
        }
      } while (bVar6);
      iVar9 = argz_add(&local_38,&local_34,__s);
joined_r0x41dcc928:
    } while (iVar9 == 0);
    if (local_34 != 0) {
      free(local_38);
    }
  }
  return iVar9;
}
