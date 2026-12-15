// 功能：实现 rtnl_link_unregister_info：清理、释放相关资源或注销对象；调用 pthread_rwlock_wrlock、__errno_location、fprintf、pthread_rwlock_unlock，使用字符串 "DBG<1>%20s:%-4u %s: Unregistered link info op…"，并访问全局量 DAT_000733c0，根据条件分支处理。
// 名称：rtnl_link_unregister_info
// 地址：0x2f558
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_unregister_info(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;

  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000733c0);
  puVar2 = DAT_000711e4;
  if ((undefined4 **)DAT_000711e4 != &DAT_000711e4) {
    do {
      puVar2 = puVar2 + -0xb;
      if (puVar2 == param_1) {
        if ((int)puVar2[1] < 1) {
          iVar1 = puVar2[0xb];
          piVar3 = (int *)puVar2[0xc];
          *(int **)(iVar1 + 4) = piVar3;
          *piVar3 = iVar1;
          if (nl_debug < 1) {
            uVar4 = 0;
          }
          else {
            piVar3 = __errno_location();
            iVar1 = *piVar3;
            uVar4 = 0;
            fprintf(stderr,"DBG<1>%20s:%-4u %s: Unregistered link info operations %s\n",
                    "lib/route/link/api.c",0xa2,"rtnl_link_unregister_info",(char *)*param_1);
            *piVar3 = iVar1;
          }
        }
        else {
          uVar4 = 0xffffffe7;
        }
        goto LAB_0002f590;
      }
      puVar2 = (undefined4 *)puVar2[0xb];
    } while ((undefined4 **)puVar2 != &DAT_000711e4);
  }
  uVar4 = 0xfffffff6;
LAB_0002f590:
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000733c0);
  return uVar4;
}
