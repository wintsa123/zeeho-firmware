// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_0003a67c、FUN_00034330、FUN_0007481a、malloc，操作全局量 LAB_0003b910、LAB_0003b914，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b8f8
// 地址：0x3b8f8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_0003b8f8(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                   uint param_6)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  void *__ptr;
  void *__dest;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined4 local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  byte abStack_38 [20];

  uVar8 = 0;
  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  do {
    if (iVar6 == iVar2) {
LAB_0003b910:
      __dest = (void *)0x0;
      __ptr = (void *)0x0;
LAB_0003b914:
      free(__ptr);
      return __dest;
    }
    uVar11 = FUN_0003a67c(param_1);
    pcVar1 = (char *)uVar11;
    if ((((pcVar1 != (char *)0x0) && (*pcVar1 == 'E')) && (uVar7 = (uint)(byte)pcVar1[1], 5 < uVar7)
        ) && (uVar9 = uVar7 - 2, (uVar9 & 0xf) == 3)) {
      uVar8 = uVar8 + 1;
      if (param_6 < uVar8) {
        __ptr = (void *)FUN_00034330(pcVar1 + 2,uVar9);
        if (__ptr != (void *)0x0) {
          pbVar10 = (byte *)((int)__ptr + (uVar7 - 3));
          for (pbVar4 = pbVar10; (byte *)((int)__ptr + 0x13) <= pbVar4 + -0xf;
              pbVar4 = pbVar4 + -0x10) {
            local_4c = pbVar4 + -0x1f;
            local_40 = 0x10;
            local_50 = param_3;
            local_44 = param_4;
            FUN_0007481a(2,&local_50,&local_44,abStack_38);
            pbVar5 = pbVar4 + -0x10;
            pbVar3 = abStack_38;
            do {
              pbVar5 = pbVar5 + 1;
              *pbVar5 = *pbVar3 ^ *pbVar5;
              pbVar3 = pbVar3 + 1;
            } while (pbVar5 != pbVar4);
          }
          iVar2 = (uVar7 - 0x15 >> 4) * -0x10;
          if (pbVar10 < (byte *)((int)__ptr + 0x12)) {
            iVar2 = 0;
          }
          if ((int)__ptr + 3 == (int)__ptr + iVar2 + (uVar7 - 0x12)) {
            local_4c = (byte *)(*(int *)(param_5 + 4) + 4);
            local_40 = 0x10;
            local_48 = (int)__ptr + 1;
            local_3c = 2;
            local_50 = param_3;
            local_44 = param_4;
            FUN_0007481a(3,&local_50,&local_44,abStack_38);
            pbVar4 = (byte *)((int)__ptr + 2);
            pbVar10 = abStack_38;
            do {
              pbVar4 = pbVar4 + 1;
              *pbVar4 = *pbVar10 ^ *pbVar4;
              pbVar10 = pbVar10 + 1;
            } while ((byte *)((int)__ptr + 0x12) != pbVar4);
            uVar8 = (uint)*(byte *)((int)__ptr + 3);
            *param_2 = uVar8;
            if (((int)__ptr + 3 + uVar8 < uVar9 + (int)__ptr) && (uVar8 != 0)) {
              __dest = malloc(uVar8);
              if (__dest != (void *)0x0) {
                memcpy(__dest,(void *)((int)__ptr + 4),*param_2);
              }
              goto LAB_0003b914;
            }
          }
          __dest = (void *)0x0;
          goto LAB_0003b914;
        }
        goto LAB_0003b910;
      }
    }
    iVar2 = (int)((ulonglong)uVar11 >> 0x20) + 1;
  } while( true );
}
