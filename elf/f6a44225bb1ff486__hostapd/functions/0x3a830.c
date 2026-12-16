// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、malloc、FUN_0007481a、FUN_00034330、free，使用字符串 "RADIUS: %s: Len is too small: %d"，并访问全局量 LAB_0003a8b4，根据条件分支处理。
// 名称：FUN_0003a830
// 地址：0x3a830
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003a830(int param_1,uint param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                uint *param_6)

{
  bool bVar1;
  byte *pbVar2;
  byte *__ptr;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint __size;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 local_50;
  byte *local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  byte abStack_38 [20];

  if (param_2 < 0x12) {
    FUN_000337a0(2,"RADIUS: %s: Len is too small: %d","decrypt_ms_key",param_2,param_3,param_4);
  }
  else {
    __size = param_2 - 2;
    pbVar7 = (byte *)(param_1 + 2);
    if ((__size & 0xf) == 0) {
      __ptr = malloc(__size);
      if (__ptr == (byte *)0x0) {
        return 0;
      }
      bVar1 = true;
      pbVar8 = __ptr + 0x10;
      *__ptr = 0;
      do {
        local_44 = param_5;
        if (bVar1) {
          uVar3 = 3;
          local_3c = 2;
          local_4c = param_3;
          local_48 = param_1;
        }
        else {
          local_4c = pbVar7 + -0x10;
          uVar3 = 2;
        }
        local_40 = 0x10;
        local_50 = param_4;
        iVar4 = FUN_0007481a(uVar3,&local_50,&local_44,abStack_38);
        if (iVar4 < 0) goto LAB_0003a8b4;
        pbVar5 = pbVar7;
        pbVar6 = abStack_38;
        pbVar2 = pbVar8 + -0x10;
        do {
          pbVar9 = pbVar2;
          *pbVar9 = *pbVar6 ^ *pbVar5;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          pbVar2 = pbVar9 + 1;
        } while (pbVar9 + 1 != pbVar8);
        pbVar7 = pbVar7 + 0x10;
        pbVar8 = pbVar9 + 0x11;
        bVar1 = false;
      } while (pbVar7 != (byte *)(param_1 + param_2));
      if ((*__ptr != 0) && ((uint)*__ptr <= param_2 - 3)) {
        iVar4 = FUN_00034330(__ptr + 1);
        if (iVar4 != 0) {
          *param_6 = (uint)*__ptr;
        }
        free(__ptr);
        return iVar4;
      }
      FUN_000337a0(3,"RADIUS: Failed to decrypt MPPE key");
LAB_0003a8b4:
      free(__ptr);
    }
    else {
      FUN_000337a0(3,"RADIUS: Invalid ms key len %lu",__size,param_4,param_3,param_4);
    }
  }
  return 0;
}
