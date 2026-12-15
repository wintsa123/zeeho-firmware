// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_41d957a4、FUN_41d95558、malloc、memcpy，操作全局量 DAT_41e6467c、DAT_41e64648，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d94018
// 地址：0x41d94018
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d94018(char *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  int *piVar5;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c [2];

  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64648 ^ __pointer_chk_guard))(&DAT_41e624c4);
  }
  sVar1 = strlen(param_1);
  iVar2 = FUN_41d957a4(&DAT_41e624e4,param_1,sVar1 + 1,0,param_2,0,0,0,0,param_3,0);
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e624c4);
  }
  if (iVar2 == 0) {
    __s = (char *)FUN_41d95558(param_2);
    if (__s != (char *)0x0) {
      sVar1 = strlen(__s);
      param_2 = malloc(sVar1 + 1);
      if (param_2 == (void *)0x0) {
        return 0;
      }
      memcpy(param_2,__s,sVar1 + 1);
    }
    uVar4 = FUN_41d95bfc(param_2,&local_3c,&local_38,&local_34,&local_30,local_2c);
    if (uVar4 != 0xffffffff) {
      if (DAT_41e6467c != 0) {
        (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e624c4);
      }
      sVar1 = strlen(param_1);
      iVar2 = FUN_41d957a4(&DAT_41e624e4,param_1,sVar1 + 1,uVar4,local_3c,local_34,local_30,
                           local_2c[0],local_38,param_3,1);
      if (DAT_41e6467c != 0) {
        (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e624c4);
      }
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) < 1) {
          FUN_41d94228(iVar2,param_4);
        }
        if ((*(int *)(iVar2 + 8) == 0) && (iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0)) {
          piVar5 = (int *)(iVar2 + 0x10);
          do {
            if (*(int *)(iVar3 + 4) < 1) {
              FUN_41d94228(iVar3,param_4);
            }
          } while ((*(int *)(*piVar5 + 8) == 0) &&
                  (iVar3 = piVar5[1], piVar5 = piVar5 + 1, iVar3 != 0));
        }
        if (__s != (char *)0x0) {
          free(param_2);
        }
      }
      if ((uVar4 & 1) != 0) {
        free(local_2c[0]);
      }
    }
  }
  else {
    if (*(int *)(iVar2 + 4) < 1) {
      FUN_41d94228(iVar2,param_4);
    }
    if ((*(int *)(iVar2 + 8) == 0) && (iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0)) {
      piVar5 = (int *)(iVar2 + 0x10);
      do {
        if (*(int *)(iVar3 + 4) < 1) {
          FUN_41d94228(iVar3,param_4);
        }
      } while ((*(int *)(*piVar5 + 8) == 0) && (iVar3 = piVar5[1], piVar5 = piVar5 + 1, iVar3 != 0))
      ;
    }
  }
  return iVar2;
}
