// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000570a8、FUN_0001a798、FUN_0001ae18、sqlite3_realloc、memcpy，操作全局量 LAB_0002206c_1、DAT_000220b5，根据条件分支处理，包含循环遍历。
// 名称：FUN_000571d8
// 地址：0x571d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000571d8(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  void *__src;
  void *__dest;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_44;
  void *local_30;
  int local_2c [2];

  iVar5 = param_2[2];
  if (*(char *)(param_1 + 0xe7) == '\0') {
    local_44 = &LAB_0002206c_1;
  }
  else {
    local_44 = &DAT_000220b5;
  }
  if (iVar5 != 0) {
    piVar2 = (int *)*param_2;
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x50) != 0) {
      do {
        iVar6 = *(int *)(iVar1 + 0x58);
        iVar7 = *(int *)(iVar1 + 0x5c);
        iVar1 = FUN_000570a8(param_1 + 0xe7,iVar1,&local_30,local_2c);
        if (iVar1 == 0 && 1 < iVar5) {
          iVar3 = 1;
          piVar4 = piVar2;
          do {
            piVar4 = piVar4 + 1;
            iVar1 = *piVar4;
            if ((*(int *)(iVar1 + 0x50) == 0) ||
               (*(int *)(iVar1 + 0x5c) != iVar7 || *(int *)(iVar1 + 0x58) != iVar6))
            goto LAB_00057280;
            iVar1 = FUN_000570a8(param_1 + 0xe7,iVar1,0);
            iVar3 = iVar3 + 1;
          } while (iVar1 == 0 && iVar3 < iVar5);
        }
        else {
          iVar3 = 1;
        }
        if (iVar1 != 0) {
          return iVar1;
        }
LAB_00057280:
        FUN_0001a798(*param_2,iVar5,iVar3,local_44);
        __src = local_30;
        if (local_2c[0] < 1) {
          iVar1 = param_2[6];
          if (-1 < iVar1) goto LAB_000572f2;
        }
        else {
          if (*(int *)(*piVar2 + 0x38) == 0) {
            iVar1 = param_2[6];
            if (iVar1 < 0) goto LAB_00057328;
LAB_000572f2:
            FUN_0001ae18(iVar1,1,&local_30,local_2c);
          }
          else {
            __n = local_2c[0] + 1;
            if ((int)param_2[5] < (int)__n) {
              param_2[5] = __n * 2;
              __dest = (void *)sqlite3_realloc(param_2[4]);
              if (__dest == (void *)0x0) {
                return 7;
              }
              param_2[4] = __dest;
            }
            else {
              __dest = (void *)param_2[4];
            }
            memcpy(__dest,__src,__n);
            iVar1 = param_2[6];
            local_30 = (void *)param_2[4];
            if (-1 < iVar1) goto LAB_000572f2;
          }
          if (0 < local_2c[0]) {
LAB_00057328:
            *param_4 = local_30;
            *param_3 = iVar6;
            param_3[1] = iVar7;
            *param_5 = local_2c[0];
            return 0;
          }
        }
        if (*(int *)(*(int *)*param_2 + 0x50) == 0) break;
        iVar1 = *piVar2;
      } while( true );
    }
  }
  *param_4 = 0;
  return 0;
}
