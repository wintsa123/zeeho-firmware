// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、memcpy、malloc、FUN_00033e2c、FUN_0003ba66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ef74
// 地址：0x2ef74
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002ef74(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  size_t __size;

  iVar1 = FUN_000342d6(0x98);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)(iVar1 + 8);
    puVar5 = param_4;
    do {
      puVar6 = puVar5 + 1;
      *puVar4 = *puVar5;
      puVar4 = puVar4 + 1;
      puVar5 = puVar6;
    } while (puVar6 != param_4 + 4);
    memcpy((void *)(iVar1 + 0x18),(void *)(param_2 + 0x18),*(size_t *)(param_2 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(param_2 + 100);
    *(undefined2 *)(iVar1 + 0x68) = *(undefined2 *)(param_2 + 0x68);
    *(undefined4 *)(iVar1 + 0x88) = 1;
    if (*(int *)(param_2 + 0x6c) != 0) {
      __size = *(size_t *)(param_2 + 0x70);
      pvVar2 = malloc(__size);
      *(void **)(iVar1 + 0x6c) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        *(size_t *)(iVar1 + 0x70) = __size;
        memcpy(pvVar2,*(void **)(param_2 + 0x6c),*(size_t *)(param_2 + 0x70));
      }
    }
    if (*(int *)(param_2 + 0x74) != 0) {
      uVar3 = FUN_00033e2c();
      *(undefined4 *)(iVar1 + 0x74) = uVar3;
    }
    FUN_0003ba66(iVar1 + 0x78,param_2 + 0x78);
    *(undefined1 *)(iVar1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
    if (*(int *)(param_2 + 0x84) == 0) {
      *(undefined4 *)(iVar1 + 0x84) = 0;
    }
    else {
      pvVar2 = (void *)FUN_000342d6(0x88);
      *(void **)(iVar1 + 0x84) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        memcpy(pvVar2,*(void **)(param_2 + 0x84),0x88);
      }
    }
    *(undefined4 *)(iVar1 + 0x88) = 1;
    FUN_0002eb2c(param_1,iVar1);
  }
  return iVar1;
}
