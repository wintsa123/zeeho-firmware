// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN_0002d894、av_aes_crypt、memmove，操作全局量 LAB_0003509e、LAB_000350ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035020
// 地址：0x35020
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t FUN_00035020(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  void *__dest;

  iVar7 = *(int *)(param_1 + 8);
  sVar2 = *(size_t *)(iVar7 + 0x12d4);
  piVar8 = (int *)(iVar7 + 0x12cc);
joined_r0x00035040:
  do {
    if (0 < (int)sVar2) {
      if ((int)sVar2 <= (int)param_3) {
        param_3 = sVar2;
      }
      memcpy(param_2,*(void **)(iVar7 + 0x12c8),param_3);
      *(size_t *)(iVar7 + 0x12c8) = *(int *)(iVar7 + 0x12c8) + param_3;
      *(size_t *)(iVar7 + 0x12d4) = *(int *)(iVar7 + 0x12d4) - param_3;
      return param_3;
    }
    iVar1 = *piVar8;
    iVar3 = *(int *)(iVar7 + 0x12d0);
    iVar5 = iVar1 - iVar3;
    if (iVar5 < 0x20) {
      do {
        iVar1 = FUN_0002d894(*(undefined4 *)(iVar7 + 4),iVar1 + iVar7 + 8,0x960 - iVar1);
        if (iVar1 < 1) {
          iVar3 = *(int *)(iVar7 + 0x12d0);
          *(undefined4 *)(iVar7 + 0x12d8) = 1;
          uVar6 = *piVar8 - iVar3;
          uVar4 = uVar6 & ~((int)uVar6 >> 0x20);
          if ((int)uVar6 < 0) {
            uVar4 = uVar6 + 0xf;
          }
          iVar5 = (int)uVar4 >> 4;
          if (iVar5 == 0) {
            return 0xdfb9b0bb;
          }
          goto LAB_0003509e;
        }
        iVar3 = *(int *)(iVar7 + 0x12d0);
        iVar1 = *piVar8 + iVar1;
        *piVar8 = iVar1;
        iVar5 = iVar1 - iVar3;
      } while (iVar5 < 0x20);
    }
    iVar5 = iVar5 >> 4;
    if (*(int *)(iVar7 + 0x12d8) == 0) {
      iVar5 = iVar5 + -1;
    }
LAB_0003509e:
    __dest = (void *)(iVar7 + 8);
    av_aes_crypt(*(undefined4 *)(iVar7 + 0x130c),iVar7 + 0x968,iVar3 + (int)__dest,iVar5,
                 *(undefined4 *)(iVar7 + 0x12f4),1);
    sVar2 = iVar5 * 0x10;
    uVar4 = *(int *)(iVar7 + 0x12d0) + sVar2;
    *(int *)(iVar7 + 0x12c8) = iVar7 + 0x968;
    *(uint *)(iVar7 + 0x12d0) = uVar4;
    *(size_t *)(iVar7 + 0x12d4) = sVar2;
    if (uVar4 < 0x4b0) goto code_r0x000350e4;
    memmove(__dest,(void *)((int)__dest + uVar4),*piVar8 - uVar4);
    sVar2 = *(size_t *)(iVar7 + 0x12d4);
    *piVar8 = *piVar8 - *(int *)(iVar7 + 0x12d0);
    *(undefined4 *)(iVar7 + 0x12d0) = 0;
  } while (*(int *)(iVar7 + 0x12d8) == 0);
  goto LAB_000350ec;
code_r0x000350e4:
  if (*(int *)(iVar7 + 0x12d8) != 0) {
LAB_000350ec:
    sVar2 = sVar2 - *(byte *)(iVar7 + sVar2 + 0x967);
    *(size_t *)(iVar7 + 0x12d4) = sVar2;
  }
  goto joined_r0x00035040;
}
