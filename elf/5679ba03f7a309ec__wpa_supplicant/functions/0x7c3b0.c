// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007c35e、FUN_0007c37c、memcpy，操作全局量 LAB_0007c3c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c3b0
// 地址：0x7c3b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            size_t param_5,void *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  void *pvVar3;
  size_t sVar4;
  undefined8 uVar5;
  undefined1 **ppuVar6;
  size_t *psVar7;
  char local_55;
  undefined1 *local_54;
  undefined1 *local_50;
  char *local_4c;
  size_t local_48;
  size_t local_44 [2];
  undefined1 auStack_3c [24];

  uVar5 = FUN_0007c35e(param_1,param_4);
  local_50 = (undefined1 *)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
LAB_0007c3c6:
    uVar1 = 0xffffffff;
  }
  else {
    sVar4 = *(size_t *)((int)uVar5 + 8);
    pvVar3 = (void *)(param_7 + (int)param_6);
    local_44[0] = param_5;
    local_4c = &local_55;
    local_44[1] = 1;
    local_55 = '\x01';
    local_54 = auStack_3c;
    local_48 = sVar4;
    for (; param_6 < pvVar3; param_6 = (void *)((int)param_6 + __n)) {
      psVar7 = local_44;
      ppuVar6 = &local_50;
      if (local_55 == '\x01') {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
        ppuVar6 = &local_54;
        psVar7 = &local_48;
      }
      iVar2 = FUN_0007c37c(param_1,param_2,param_3,uVar1,ppuVar6,psVar7,auStack_3c);
      if (iVar2 < 0) goto LAB_0007c3c6;
      __n = (int)pvVar3 - (int)param_6;
      if ((int)sVar4 <= (int)__n) {
        __n = sVar4;
      }
      memcpy(param_6,auStack_3c,__n);
      local_55 = local_55 + '\x01';
    }
    uVar1 = 0;
  }
  return uVar1;
}
