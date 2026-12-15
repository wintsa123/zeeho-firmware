// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0019e67c、memset、FUN_0019f318、FUN_0019c0d4，操作全局量 DAT_003624ec、DAT_003624dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00196a0c
// 地址：0x196a0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00196a0c(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;

  iVar2 = (*DAT_003624ec)(1,0xf38);
  pcVar1 = DAT_003624dc;
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x8c0);
  *(int *)(iVar2 + 0x8c0) = iVar3;
  iVar3 = (*pcVar1)(iVar3 + 1);
  *(int *)(iVar2 + 0xbd0) = iVar3;
  if (iVar3 != 0) {
    iVar3 = (*DAT_003624dc)(0x100);
    *(int *)(iVar2 + 0xbc8) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 0xbcc) = 0x100;
      memcpy((void *)(iVar2 + 0x568),(void *)(param_1 + 0x568),0x510);
      puVar6 = (undefined4 *)(param_1 + 0x8fc);
      FUN_0019e67c(iVar2 + 0x668,iVar2);
      memset((void *)(iVar2 + 0x900),0,0x104);
      pvVar5 = (void *)(iVar2 + 0x900);
      do {
        puVar6 = puVar6 + 1;
        iVar3 = FUN_0019f318(pvVar5,*puVar6);
        if (iVar3 != 0) goto LAB_00196a9c;
        pvVar5 = (void *)((int)pvVar5 + 4);
      } while (puVar6 != (undefined4 *)(param_1 + 0x9f8));
      if ((*(int *)(param_1 + 0x5b0) != 0 || *(int *)(param_1 + 0x5b4) != 0) &&
         (iVar3 = *(int *)(param_1 + 0xa00), iVar3 != 0)) {
        uVar4 = FUN_0019c0d4();
        iVar3 = FUN_0019b3d8(iVar3,uVar4);
        *(int *)(iVar2 + 0xa00) = iVar3;
        if (iVar3 == 0) goto LAB_00196a9c;
        *(int *)(iVar2 + 0x5a4) = iVar3;
      }
      iVar3 = FUN_0019eb28(iVar2 + 0x668,param_1 + 0x668);
      if (*(int *)(param_1 + 0x7ec) != 0) {
        *(undefined4 *)(iVar2 + 0xa84) = *(undefined4 *)(iVar2 + 0x7ec);
      }
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0xa8c);
        *(undefined4 *)(iVar2 + 3000) = 0;
        *(undefined4 *)(iVar2 + 0xbc4) = 0;
        uVar4 = *(undefined4 *)(param_1 + 0xac4);
        *(byte *)(iVar2 + 0xbb4) = *(byte *)(iVar2 + 0xbb4) & 0xfe | *(byte *)(param_1 + 0xbb4) & 1;
        *(undefined4 *)(iVar2 + 0xac4) = uVar4;
        if (iVar3 != 0) {
          iVar3 = FUN_001a4f58(param_1,*(undefined4 *)(iVar3 + 0x400),*(undefined4 *)(iVar2 + 0xa8c)
                               ,(*(byte *)(param_1 + 0xa6c) & 0x3f) >> 5);
          *(int *)(iVar2 + 0xa8c) = iVar3;
          if (iVar3 == 0) goto LAB_00196a9c;
        }
        if (*(int *)(param_1 + 0xa80) != 0) {
          iVar3 = FUN_0019c030();
          *(int *)(iVar2 + 0xa80) = iVar3;
          uVar4 = 0;
          if (iVar3 == 0) goto LAB_00196aa0;
        }
        if (*(int *)(param_1 + 0xa78) != 0) {
          iVar3 = (*DAT_003624e8)();
          *(int *)(iVar2 + 0xa78) = iVar3;
          if (iVar3 == 0) goto LAB_00196a9c;
          *(byte *)(iVar2 + 0xa88) = *(byte *)(iVar2 + 0xa88) | 1;
        }
        if (*(int *)(param_1 + 0xa7c) != 0) {
          iVar3 = (*DAT_003624e8)();
          *(int *)(iVar2 + 0xa7c) = iVar3;
          if (iVar3 == 0) goto LAB_00196a9c;
          *(byte *)(iVar2 + 0xa88) = *(byte *)(iVar2 + 0xa88) | 2;
        }
        if ((*(int *)(iVar2 + 0x9ac) == 0) &&
           (iVar3 = FUN_0019cf80(iVar2,iVar2 + 0xc8c,*(undefined4 *)(param_1 + 0xc8c)), iVar3 == 0))
        {
          FUN_001acf78(iVar2);
          *(undefined4 *)(iVar2 + 0xf30) = 0xc0dedbad;
          return iVar2;
        }
      }
    }
  }
LAB_00196a9c:
  uVar4 = *(undefined4 *)(iVar2 + 0xa80);
LAB_00196aa0:
  FUN_0019c060(uVar4);
  *(undefined4 *)(iVar2 + 0xa80) = 0;
  (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xbd0));
  *(undefined4 *)(iVar2 + 0xbd0) = 0;
  (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xbc8));
  *(undefined4 *)(iVar2 + 0xbc8) = 0;
  (*DAT_003624e0)(*(undefined4 *)(iVar2 + 0xa78));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(iVar2 + 0xa78) = 0;
  (*pcVar1)(*(undefined4 *)(iVar2 + 0xa7c));
  *(undefined4 *)(iVar2 + 0xa7c) = 0;
  FUN_001a9e78(iVar2);
  (*DAT_003624e0)(iVar2);
  return 0;
}
