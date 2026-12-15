// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、u、memcmp、strcmp、FUN_000c0726，使用字符串 "HS20: Get icon %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006273c
// 地址：0x6273c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

size_t FUN_0006273c(int param_1,undefined1 *param_2,char *param_3,uint param_4,uint param_5,
                   void *param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  void *__src;
  uint uVar3;
  undefined4 *puVar4;
  size_t local_24;

  FUN_000204c8(2,"HS20: Get icon %02x:%02x:%02x:%02x:%02x:%02x %s @ %u +%u (%u)",*param_2,param_2[1]
               ,param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_4,param_5,param_7);
  puVar4 = *(undefined4 **)(param_1 + 0xd24);
  while( true ) {
    if (puVar4 == (undefined4 *)(param_1 + 0xd24)) {
      return 0xffffffff;
    }
    iVar2 = memcmp(puVar4 + 2,param_2,6);
    if (((iVar2 == 0) && (iVar2 = strcmp((char *)puVar4[4],param_3), iVar2 == 0)) &&
       (puVar4[5] != 0)) break;
    puVar4 = (undefined4 *)*puVar4;
  }
  if ((uint)puVar4[6] <= param_4) {
    return 0xffffffff;
  }
  uVar3 = puVar4[6] - param_4;
  uVar1 = (param_7 - 3) * 3;
  if (param_5 <= uVar3) {
    uVar3 = param_5;
  }
  if (uVar1 < uVar3 << 2) {
    uVar3 = uVar1 >> 2;
  }
  if (uVar3 == 0) {
    return 0xffffffff;
  }
  __src = (void *)FUN_000c0726(puVar4[5] + param_4,uVar3,&local_24);
  if ((__src == (void *)0x0) || (param_7 < local_24)) {
    local_24 = 0xffffffff;
  }
  else {
    memcpy(param_6,__src,local_24);
  }
  free(__src);
  return local_24;
}
