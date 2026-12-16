// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN_0002b32c、BUF_MEM_free、FUN_0003571c、FUN_00042048，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00048d40，根据条件分支处理。
// 名称：FUN_0004435c
// 地址：0x4435c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00048e32) */
/* WARNING: Removing unreachable block (ram,0x00048e42) */

undefined4 FUN_0004435c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  SSL_CTX *pSVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;

  uVar4 = *(uint *)(param_1 + 0x40);
  if (uVar4 == 0x10) {
    if ((*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) &&
       (*(int *)(param_1 + 0x8c) != 0)) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return 2;
    }
    return 2;
  }
  if (uVar4 < 0x11) {
    if (uVar4 != 1) {
      if (uVar4 != 0xc) {
        return 2;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c) {
        return 2;
      }
      iVar2 = FUN_0002b32c();
      if (iVar2 == 0) {
        return 0;
      }
      return 2;
    }
    bVar1 = true;
  }
  else {
    if ((uVar4 != 0x2e) &&
       ((uVar4 != 0x2f || (*(int *)(param_1 + 0x68) == 0 || *(int *)(param_1 + 0x68) == 7)))) {
      return 2;
    }
    bVar1 = false;
  }
  if (bVar1) {
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) & 8) == 0) {
      BUF_MEM_free(*(BUF_MEM **)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = 0;
      iVar2 = FUN_0003571c(param_1);
    }
    else {
      iVar2 = FUN_0003571c(param_1,param_2);
    }
    if (iVar2 == 0) {
      FUN_00042048(param_1,0x50,0x255,0x44,"ssl/statem/statem_lib.c",0x406);
      return 0;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if ((((-1 < *(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c) &&
       (iVar2 = **(int **)(param_1 + 4), iVar2 != 0x10000 && 0x303 < iVar2)) &&
      (*(int *)(param_1 + 0x1c) == 0)) && (*(int *)(param_1 + 0x5dc) == 4)) {
    *(undefined4 *)(param_1 + 0x5dc) = 1;
  }
  if (*(int *)(param_1 + 0x54) == 0) goto LAB_00048d40;
  *(undefined4 *)(param_1 + 0x5d4) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  FUN_0002b014(param_1);
  if (*(int *)(param_1 + 0x1c) == 0) {
    if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
       (iVar2 = **(int **)(param_1 + 4), iVar2 == 0x10000 || iVar2 < 0x304)) {
      FUN_00035334(param_1,1);
      pSVar3 = *(SSL_CTX **)(param_1 + 0x5c8);
    }
    else {
      pSVar3 = *(SSL_CTX **)(param_1 + 0x5c8);
      if (pSVar3->session_timeout << 0x1f < 0) {
        SSL_CTX_remove_session(pSVar3,*(SSL_SESSION **)(param_1 + 0x474));
        pSVar3 = *(SSL_CTX **)(param_1 + 0x5c8);
      }
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      piVar5 = &(pSVar3->stats).sess_cb_hit;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      pSVar3 = *(SSL_CTX **)(param_1 + 0x5c8);
    }
    piVar5 = &(pSVar3->stats).sess_accept;
    *(undefined1 **)(param_1 + 0x18) = &LAB_00042980_1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c) goto LAB_00048d40;
    if (*(int *)(param_1 + 0x8c) != 0) {
LAB_00048ec0:
      FUN_00022b68(param_1);
      if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c) goto LAB_00048d40;
    }
  }
  else {
    if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
       (iVar2 = **(int **)(param_1 + 4), iVar2 == 0x10000 || iVar2 < 0x304)) {
      FUN_00035334(param_1,2);
    }
    piVar5 = (int *)(*(int *)(param_1 + 0x4d0) + 0x4c);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30);
    *(undefined1 **)(param_1 + 0x18) = &LAB_00042994_1;
    if (-1 < iVar2 << 0x1c) goto LAB_00048d40;
    if (*(int *)(param_1 + 0x8c) == 0) goto LAB_00048ec0;
  }
  iVar2 = *(int *)(param_1 + 0x80);
  *(undefined4 *)(iVar2 + 0x108) = 0;
  *(undefined2 *)(iVar2 + 0x10c) = 0;
  FUN_00022a20(param_1);
LAB_00048d40:
  pcVar6 = *(code **)(param_1 + 0x4b4);
  if (pcVar6 == (code *)0x0) {
    pcVar6 = *(code **)(*(int *)(param_1 + 0x4d0) + 0xa0);
    FUN_000428e0(param_1);
    if (pcVar6 == (code *)0x0) {
      return 1;
    }
  }
  else {
    FUN_000428e0(param_1,0);
  }
  (*pcVar6)(param_1,0x20,1);
  return 1;
}
