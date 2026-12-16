// 功能：实现 __nss_lookup_function：查询、读取或获取所需数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、tsearch，操作全局量 DAT_41e63fb0、LAB_41e1dea4，根据条件分支处理，包含循环遍历。
// 名称：__nss_lookup_function
// 地址：0x41e1de74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __nss_lookup_function(int param_1,char *param_2)

{
  int iVar1;
  char *__src;
  int *piVar2;
  undefined4 *__ptr;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_30;
  undefined4 local_2c;

  do {
    ExclusiveAccess(0x41e63fb0);
    bVar8 = DAT_41e63fb0 == 0;
    if (!bVar8) goto LAB_41e1dea4;
    bVar8 = (bool)hasExclusiveAccess(0x41e63fb0);
  } while (!bVar8);
  DAT_41e63fb0 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_41e1dea4:
  local_2c = param_2;
  if (!bVar8) {
    FUN_41dc3328();
  }
  piVar2 = tsearch(&local_2c,(void **)(param_1 + 0x1c),(__compar_fn_t)&LAB_41e1d654_1);
  uVar7 = 0;
  if (piVar2 != (int *)0x0) {
    if ((undefined4 *)*piVar2 == &local_2c) {
      __ptr = malloc(8);
      if (__ptr != (undefined4 *)0x0) {
        *piVar2 = (int)__ptr;
        *__ptr = local_2c;
        iVar3 = FUN_41e1d8e0(param_1);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0x18);
          if (*(int *)(iVar3 + 4) == -1) {
            uVar7 = 0;
          }
          else {
            sVar4 = strlen((char *)(param_1 + 0x20));
            __src = local_2c;
            sVar5 = strlen(local_2c);
            iVar1 = -(sVar4 + sVar5 + 0xe & 0xfffffff8);
            *(undefined4 *)((int)&uStack_30 + iVar1) = 0x73736e5f;
            *(undefined1 *)((int)&local_2c + iVar1) = 0x5f;
            pcVar6 = stpcpy((char *)((int)&local_2c + iVar1 + 1),(char *)(param_1 + 0x20));
            *pcVar6 = '_';
            strcpy(pcVar6 + 1,__src);
            uVar7 = __libc_dlsym(*(undefined4 *)(iVar3 + 4),(int)&uStack_30 + iVar1);
          }
          __ptr[1] = uVar7 ^ __pointer_chk_guard;
          goto LAB_41e1dece;
        }
      }
      uVar7 = 0;
      tdelete(&local_2c,(void **)(param_1 + 0x1c),(__compar_fn_t)&LAB_41e1d654_1);
      free(__ptr);
    }
    else {
      uVar7 = ((undefined4 *)*piVar2)[1] ^ __pointer_chk_guard;
    }
  }
LAB_41e1dece:
  iVar3 = DAT_41e63fb0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e63fb0);
    bVar8 = (bool)hasExclusiveAccess(0x41e63fb0);
  } while (!bVar8);
  DAT_41e63fb0 = 0;
  if (iVar3 < 2) {
    return uVar7;
  }
  FUN_41d88d10(&DAT_41e63fb0,0x81,1);
  return uVar7;
}
