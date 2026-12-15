// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_00020a34、free，使用字符串 "P2P: Remove persistent group PSK list entry f…"，并访问全局量 LAB_0004b69a，根据条件分支处理。
// 名称：FUN_0004b660
// 地址：0x4b660
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004b660(undefined4 param_1,int param_2,void *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *__ptr;
  int iVar4;
  int *piVar5;

  iVar4 = 0;
  __ptr = *(int **)(param_2 + 0x2b0);
  piVar5 = (int *)**(int **)(param_2 + 0x2b0);
  do {
    if (__ptr == (int *)(param_2 + 0x2b0)) {
      return iVar4;
    }
    cVar1 = *(char *)((int)__ptr + 0x2e);
    if (param_4 == 0) {
      if (cVar1 != '\0') goto LAB_0004b69a;
    }
    else if (cVar1 == '\0') {
LAB_0004b69a:
      iVar2 = memcmp(param_3,__ptr + 2,6);
      if (iVar2 == 0) {
        iVar4 = iVar4 + 1;
        FUN_00020a34(param_1,2,
                     "P2P: Remove persistent group PSK list entry for %02x:%02x:%02x:%02x:%02x:%02x p2p=%u"
                     ,(char)__ptr[2],*(undefined1 *)((int)__ptr + 9),
                     *(undefined1 *)((int)__ptr + 10),*(undefined1 *)((int)__ptr + 0xb),
                     (char)__ptr[3],*(undefined1 *)((int)__ptr + 0xd),cVar1);
        iVar2 = *__ptr;
        piVar3 = (int *)__ptr[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        free(__ptr);
      }
    }
    __ptr = piVar5;
    piVar5 = (int *)*piVar5;
  } while( true );
}
