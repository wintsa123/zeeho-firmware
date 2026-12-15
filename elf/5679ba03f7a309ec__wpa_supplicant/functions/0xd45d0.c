// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_0001eba0、FUN_00043404、FUN_0001eb52、FUN_00043468，操作全局量 LAB_000d461a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000d45d0
// 地址：0xd45d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d45d0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  size_t __n;

  iVar4 = *(int *)(param_1 + 0xf4);
  piVar3 = *(int **)(param_1 + 0x178);
  do {
    if (piVar3 == (int *)(param_1 + 0x178)) {
      return -1;
    }
    iVar1 = memcmp(piVar3 + 8,(void *)(param_1 + 0xdc),6);
    if (iVar1 == 0) {
      if (iVar4 == 0) {
        if (piVar3 == (int *)0x0) {
          return -1;
        }
LAB_000d461a:
        iVar4 = FUN_0001eba0(piVar3,0x50f201);
        if (iVar4 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(byte *)(iVar4 + 1) + 2;
        }
        iVar4 = FUN_00043404(*(undefined4 *)(param_1 + 0x1b0),iVar4,iVar1);
        iVar1 = FUN_0001eb52(piVar3,0x30);
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(byte *)(iVar1 + 1) + 2;
        }
        iVar1 = FUN_00043468(*(undefined4 *)(param_1 + 0x1b0),iVar1,iVar2);
        if (iVar1 == 0) {
          iVar4 = -(uint)(iVar4 != 0);
        }
        else {
          iVar4 = -1;
        }
        iVar1 = FUN_0001eb52(piVar3,0xf4);
        if (iVar1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(byte *)(iVar1 + 1) + 2;
        }
        iVar1 = FUN_000434cc(*(undefined4 *)(param_1 + 0x1b0),iVar1,iVar2);
        if (iVar1 == 0) {
          return iVar4;
        }
        return -1;
      }
      __n = *(size_t *)(iVar4 + 0x14);
      if (((piVar3[0x13] == __n) &&
          (iVar1 = memcmp(piVar3 + 0xb,*(void **)(iVar4 + 0x10),__n), iVar1 == 0)) || (__n == 0))
      goto LAB_000d461a;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
