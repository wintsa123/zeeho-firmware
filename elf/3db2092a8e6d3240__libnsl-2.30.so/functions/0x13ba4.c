// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、coprocessor_movefromRt、__pthread_mutex_lock、strcmp、FUN_0001382c，操作全局量 DAT_0002c1f0、DAT_0002c1ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013ba4
// 地址：0x13ba4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013d16) */
/* WARNING: Removing unreachable block (ram,0x00013ca6) */

int FUN_00013ba4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_2c [2];

  puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *puVar4;
  __pthread_mutex_lock(&DAT_0002c1f0);
  local_2c[0] = DAT_0002c1ec;
  if (DAT_0002c1ec == (int *)0x0) {
    iVar3 = 6;
  }
  else {
    do {
      piVar1 = local_2c[0];
      iVar3 = strcmp(param_1,(char *)(local_2c[0] + 1));
      if (iVar3 == 0) {
        if (*param_1 == '\0') {
LAB_00013c0e:
          iVar3 = 6;
        }
        else {
          iVar3 = FUN_0001382c(param_1,local_2c);
          if (iVar3 != 0) goto LAB_00013c0e;
          iVar3 = FUN_00013488(param_2,param_3,param_4,param_5,param_6,local_2c,0);
          if (iVar3 == 0) {
            __pthread_mutex_unlock(&DAT_0002c1f0);
            *puVar4 = uVar5;
            return 0;
          }
        }
        FUN_00013294(param_1);
        goto LAB_00013c1e;
      }
      local_2c[0] = (int *)*piVar1;
    } while (local_2c[0] != (int *)0x0);
    iVar3 = 6;
  }
LAB_00013c1e:
  __pthread_mutex_unlock(&DAT_0002c1f0);
  local_2c[0] = (int *)0x0;
  if ((param_1 != (char *)0x0) && (local_2c[0] = (int *)0x0, *param_1 != '\0')) {
    iVar2 = FUN_0001382c(param_1,local_2c);
    if (iVar2 == 0) {
      iVar3 = FUN_00013488(param_2,param_3,param_4,param_5,param_6,local_2c,1);
      piVar1 = local_2c[0];
      (**(code **)(*(int *)(local_2c[0][0x17] + 4) + 0x10))();
      free(piVar1);
      if (iVar3 == 0) goto LAB_00013c5c;
    }
  }
  local_2c[0] = calloc(1,0x60);
  if ((local_2c[0] == (int *)0x0) || (iVar2 = FUN_00013728(param_1,local_2c[0]), iVar2 != 0)) {
    free(local_2c[0]);
  }
  else {
    iVar3 = FUN_00013488(param_2,param_3,param_4,param_5,param_6,local_2c,1);
    piVar1 = local_2c[0];
    (**(code **)(*(int *)(local_2c[0][0x17] + 4) + 0x10))();
    free(piVar1);
  }
LAB_00013c5c:
  *puVar4 = uVar5;
  return iVar3;
}
