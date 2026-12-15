// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、memcpy、FUN_000366fa、FUN_00033fae、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002eda0
// 地址：0x2eda0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002eda0(void *param_1,uint param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 *param_7,int param_8,int param_9,uint param_10)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  size_t __size;
  int *__src;
  void *pvVar6;
  int local_30 [3];

  if ((param_2 < 0x41) &&
     ((((param_10 & 0x30000) == 0 || (param_4 != 0)) && (iVar3 = FUN_000342d6(0x98), iVar3 != 0))))
  {
    memcpy((void *)(iVar3 + 0x18),param_1,param_2);
    *(uint *)(iVar3 + 0x58) = param_2;
    if (param_3 == (undefined4 *)0x0) {
      if ((param_10 != 0x20000) && ((param_10 & 0x30000) == 0)) {
        FUN_000366fa(param_1,param_2,param_6,param_7,iVar3 + 8,param_10);
      }
    }
    else {
      puVar2 = (undefined4 *)(iVar3 + 8);
      puVar4 = param_3;
      do {
        puVar5 = puVar4 + 1;
        *puVar2 = *puVar4;
        puVar2 = puVar2 + 1;
        puVar4 = puVar5;
      } while (puVar5 != param_3 + 4);
    }
    FUN_00033fae(local_30);
    if (param_8 < 1) {
      local_30[0] = local_30[0] + 0xa8c0;
    }
    else {
      local_30[0] = local_30[0] + param_8;
    }
    *(int *)(iVar3 + 0x5c) = local_30[0];
    *(uint *)(iVar3 + 0x60) = param_10;
    *(undefined4 *)(iVar3 + 100) = *param_7;
    *(undefined2 *)(iVar3 + 0x68) = *(undefined2 *)(param_7 + 1);
    if (param_9 != 0) {
      pvVar6 = *(void **)(param_9 + 0xf4);
      if (pvVar6 != (void *)0x0) {
        __size = *(size_t *)(param_9 + 0xf8);
        __dest = malloc(__size);
        *(void **)(iVar3 + 0x6c) = __dest;
        if (__dest != (void *)0x0) {
          *(size_t *)(iVar3 + 0x70) = __size;
          memcpy(__dest,pvVar6,__size);
        }
      }
      if (*(int *)(param_9 + 0x108) != 0) {
        uVar1 = FUN_00033e2c();
        *(undefined4 *)(iVar3 + 0x74) = uVar1;
      }
      FUN_0003ba66(iVar3 + 0x78,param_9 + 0x100);
      *(undefined1 *)(iVar3 + 0x80) = *(undefined1 *)(param_9 + 0xfc);
      __src = *(int **)(*(int *)(param_9 + 0x118) + 0xa8);
      if ((__src == (int *)0x0) || (*__src == 0)) {
        *(undefined4 *)(iVar3 + 0x84) = 0;
      }
      else {
        pvVar6 = (void *)FUN_000342d6(0x88);
        *(void **)(iVar3 + 0x84) = pvVar6;
        if (pvVar6 != (void *)0x0) {
          memcpy(pvVar6,__src,0x88);
        }
      }
      uVar1 = *(undefined4 *)(param_9 + 0x124);
      *(undefined4 *)(iVar3 + 0x90) = *(undefined4 *)(param_9 + 0x120);
      *(undefined4 *)(iVar3 + 0x94) = uVar1;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
