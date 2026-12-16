// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00054846，使用字符串 "%u:"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_000595b4
// 地址：0x595b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000595b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char *__s;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  char local_21c [500];
  undefined1 auStack_28 [4];

  puVar3 = (uint *)(param_3 + 0x40);
  __s = local_21c;
  for (uVar5 = 0; uVar5 < *(uint *)(param_3 + 0x3fc); uVar5 = uVar5 + 1) {
    puVar1 = (undefined1 *)
             snprintf(__s,(size_t)(auStack_28 + -(int)__s)," %u:",(uint)(byte)puVar3[-0x10]);
    if (((int)puVar1 < 0) || (auStack_28 + -(int)__s <= puVar1)) break;
    __s = __s + (int)puVar1;
    puVar6 = puVar3 + -0x10;
    for (uVar4 = 0; uVar4 < *puVar3; uVar4 = uVar4 + 1) {
      puVar2 = &DAT_00157976;
      if (uVar4 != 0) {
        puVar2 = &DAT_000ed385;
      }
      puVar1 = (undefined1 *)
               snprintf(__s,(size_t)(auStack_28 + -(int)__s),"%s%u",puVar2,
                        (uint)*(byte *)((int)puVar6 + 1));
      if (((int)puVar1 < 0) ||
         (puVar6 = (uint *)((int)puVar6 + 1), auStack_28 + -(int)__s <= puVar1)) break;
      __s = __s + (int)puVar1;
    }
    puVar3 = puVar3 + 0x11;
  }
  *__s = '\0';
  FUN_00054846(param_1,"%s:%s",param_2,local_21c);
  return;
}
