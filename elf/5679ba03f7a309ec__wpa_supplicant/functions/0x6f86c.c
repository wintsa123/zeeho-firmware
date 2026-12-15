// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、ID、FUN_000208a8、malloc、memcpy，使用字符串 "EAP-GPSK: Deriving Session ID(%d:%d)"，并访问全局量 LAB_0006f930，根据条件分支处理。
// 名称：FUN_0006f86c
// 地址：0x6f86c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006f86c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5,
            undefined4 *param_6,void *param_7,size_t param_8,void *param_9,size_t param_10,
            char param_11,char *param_12,undefined4 *param_13)

{
  code *pcVar1;
  undefined4 *__src;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t __size;
  size_t __n;
  undefined4 local_38 [4];
  undefined4 uStack_28;

  FUN_000204c8(2,"EAP-GPSK: Deriving Session ID(%d:%d)");
  if (param_3 != 0) {
    return 0xffffffff;
  }
  FUN_000208a8(2,"EAP-GPSK: PSK",param_1,param_2);
  __src = malloc(param_8 + 0x40 + param_10);
  if (__src == (undefined4 *)0x0) {
    FUN_000204c8(2,"EAP-GPSK: Failed to allocate memory for Session-Id derivation");
    return 0xffffffff;
  }
  puVar7 = param_5;
  puVar9 = __src;
  do {
    puVar10 = puVar7 + 2;
    uVar6 = puVar7[1];
    *puVar9 = *puVar7;
    puVar9[1] = uVar6;
    puVar9 = puVar9 + 2;
    puVar7 = puVar10;
  } while (puVar10 != param_5 + 8);
  pvVar2 = memcpy(__src + 8,param_7,param_8);
  puVar7 = (undefined4 *)((int)pvVar2 + param_8);
  puVar9 = param_6;
  do {
    puVar10 = puVar9 + 1;
    *puVar7 = *puVar9;
    puVar7 = puVar7 + 1;
    puVar9 = puVar10;
  } while (puVar10 != param_6 + 8);
  pvVar2 = memcpy((undefined4 *)((int)pvVar2 + param_8) + 8,param_9,param_10);
  __n = (int)pvVar2 + (param_10 - (int)__src);
  FUN_00020888(2,"EAP-GPSK: Seed",__src,__n);
  if (param_4 == 1) {
    pcVar1 = FUN_0006f6b0;
LAB_0006f930:
    __size = __n + 0x10;
    pcVar3 = malloc(__size);
    if (pcVar3 != (char *)0x0) {
      pcVar3[0] = 'M';
      pcVar3[1] = 'e';
      pcVar3[2] = 't';
      pcVar3[3] = 'h';
      pcVar3[4] = 'o';
      pcVar3[5] = 'd';
      pcVar3[6] = ' ';
      pcVar3[7] = 'I';
      pcVar3[8] = 'D';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      *(ushort *)(pcVar3 + 0xe) = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
      pcVar3[9] = param_11;
      memcpy(pcVar3 + 0x10,__src,__n);
      FUN_00020888(2,"EAP-GPSK: Data to Method ID derivation",pcVar3,__size);
      iVar4 = (*(pcVar1 + 1))(param_1,pcVar3,__size,local_38,0x10);
      if (-1 < iVar4) {
        free(pcVar3);
        FUN_00020888(2,"EAP-GPSK: Method ID",local_38,0x10);
        uVar6 = 0;
        goto LAB_0006f9ac;
      }
      free(pcVar3);
    }
  }
  else {
    if (param_4 == 2) {
      pcVar1 = FUN_0006f640;
      goto LAB_0006f930;
    }
    FUN_000204c8(2,"EAP-GPSK: Unknown cipher %d used in Session-Id derivation",param_4);
  }
  uVar6 = 0xffffffff;
LAB_0006f9ac:
  puVar7 = local_38;
  *param_12 = param_11;
  pcVar3 = param_12 + 1;
  do {
    uVar5 = *puVar7;
    uVar8 = puVar7[1];
    puVar7 = puVar7 + 2;
    *(undefined4 *)pcVar3 = uVar5;
    *(undefined4 *)(pcVar3 + 4) = uVar8;
    pcVar3 = pcVar3 + 8;
  } while (puVar7 != &uStack_28);
  *param_13 = 0x11;
  free(__src);
  return uVar6;
}
