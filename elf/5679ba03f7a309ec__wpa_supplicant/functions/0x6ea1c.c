// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、FUN_0006e5c4、free，使用字符串 "Server MIC"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ea1c
// 地址：0x6ea1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006ea1c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,size_t param_5
            ,void *param_6,size_t param_7,int param_8,void *param_9,size_t param_10,int param_11,
            undefined4 param_12)

{
  undefined1 *__dest;
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  size_t __size;
  undefined4 local_48 [9];

  __size = param_10 + 2 + param_7 + param_5;
  __dest = malloc(__size);
  if (__dest == (undefined1 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_8 == 0) {
      if (param_4 == (void *)0x0) {
        puVar7 = __dest;
      }
      else {
        memcpy(__dest,param_4,param_5);
        puVar7 = __dest + param_5;
      }
      puVar6 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar6;
      if (param_6 != (void *)0x0) {
        puVar7 = puVar6 + param_7;
        memcpy(puVar6,param_6,param_7);
      }
      puVar3 = local_48;
      *puVar7 = 0;
      puVar5 = param_3;
      do {
        puVar4 = puVar5 + 2;
        uVar1 = puVar5[1];
        *puVar3 = *puVar5;
        puVar3[1] = uVar1;
        puVar3 = puVar3 + 2;
        puVar5 = puVar4;
      } while (puVar4 != param_3 + 4);
      puVar3 = local_48 + 4;
      puVar5 = param_2;
      do {
        puVar4 = puVar5 + 2;
        uVar1 = puVar5[1];
        *puVar3 = *puVar5;
        puVar3[1] = uVar1;
        puVar3 = puVar3 + 2;
        puVar5 = puVar4;
      } while (puVar4 != param_2 + 4);
    }
    else {
      if (param_6 == (void *)0x0) {
        puVar7 = __dest;
      }
      else {
        memcpy(__dest,param_6,param_7);
        puVar7 = __dest + param_7;
      }
      puVar6 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar6;
      if (param_4 != (void *)0x0) {
        puVar7 = puVar6 + param_5;
        memcpy(puVar6,param_4,param_5);
      }
      puVar3 = local_48;
      *puVar7 = 0;
      puVar5 = param_2;
      do {
        puVar4 = puVar5 + 2;
        uVar1 = puVar5[1];
        *puVar3 = *puVar5;
        puVar3[1] = uVar1;
        puVar3 = puVar3 + 2;
        puVar5 = puVar4;
      } while (puVar4 != param_2 + 4);
      puVar3 = local_48 + 4;
      puVar5 = param_3;
      do {
        puVar4 = puVar5 + 2;
        uVar1 = puVar5[1];
        *puVar3 = *puVar5;
        puVar3[1] = uVar1;
        puVar3 = puVar3 + 2;
        puVar5 = puVar4;
      } while (puVar4 != param_3 + 4);
    }
    memcpy(puVar7 + 1,param_9,param_10);
    puVar3 = (undefined4 *)(puVar7 + 1 + (param_11 - (int)param_9));
    pcVar2 = "Server MIC";
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (param_8 != 0) {
      pcVar2 = "Peer MIC";
    }
    uVar1 = FUN_0006e5c4(param_1,pcVar2,local_48,0x20,__dest,__size,param_12,0x10);
    free(__dest);
  }
  return uVar1;
}
