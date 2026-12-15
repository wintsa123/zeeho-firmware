// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、FUN_00077afc、FUN_0009f3a4、memcpy、avpriv_set_pts_info，使用字符串 "56"，并访问全局量 LAB_00076508，根据条件分支处理。
// 名称：FUN_00076448
// 地址：0x76448
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00076448(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;

  iVar5 = **(int **)(param_1 + 0xc) + param_2 * 400;
  iVar10 = *(int *)(**(int **)(param_1 + 0xc) + param_2 * 400);
  iVar2 = *(int *)(iVar5 + 0xc);
  puVar11 = (uint *)(iVar10 + iVar2);
  if (*(char *)(iVar10 + iVar2) == -1) {
    return 0;
  }
  iVar5 = *(int *)(iVar5 + 0x10);
  if (0x7ffffff7 < (uint)(iVar5 << 3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x765cc);
    (*pcVar1)();
  }
  uVar7 = *puVar11;
  uVar6 = iVar5 * 8 + 8;
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar7 = (uVar8 << (uint)(uVar6 != 0)) >> 0x19;
  if (uVar7 != 0x7f) {
    if (uVar7 == 4) {
      FUN_00077afc(param_1,iVar9,iVar2 + 4 + iVar10,iVar5 + -4);
      return 1;
    }
    return 1;
  }
  uVar7 = (uVar6 != 0) + 7;
  if (uVar6 <= uVar7) {
    uVar7 = uVar6;
  }
  if ((int)(uVar6 - uVar7) < 0x21) {
    uVar7 = uVar7 + (uVar6 - uVar7);
  }
  else {
    uVar7 = uVar7 + 0x20;
  }
  uVar3 = *(uint *)((int)puVar11 + (uVar7 >> 3));
  uVar4 = uVar7 + 8;
  if (uVar6 <= uVar7 + 8) {
    uVar4 = uVar6;
  }
  if (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18)
      << (uVar7 & 7)) >> 0x18 != 1) {
    return 0xffffffff;
  }
  if ((int)uVar4 < -0x18) {
    iVar5 = 0;
    uVar7 = uVar6;
  }
  else {
    if ((int)(uVar6 - uVar4) < 0x19) {
      iVar5 = uVar4 + (uVar6 - uVar4);
    }
    else {
      iVar5 = uVar4 + 0x18;
    }
    uVar7 = uVar6 - iVar5;
    if (iVar5 < -0x20) {
      uVar4 = 0x10;
      goto LAB_00076508;
    }
  }
  if ((int)uVar7 < 0x21) {
    uVar7 = iVar5 + uVar7;
  }
  else {
    uVar7 = iVar5 + 0x20;
  }
  uVar4 = uVar7 + 0x10;
  uVar8 = *(uint *)((int)puVar11 + (uVar7 >> 3));
  uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
          ) << (uVar7 & 7);
LAB_00076508:
  if (uVar4 <= uVar6) {
    uVar6 = uVar4;
  }
  uVar7 = *(uint *)((int)puVar11 + (uVar6 >> 3));
  if ((uVar8 & 0xffff0000 |
      ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18)
      << (uVar6 & 7)) >> 0x10) != 0x22) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(iVar9 + 8);
  *(undefined4 *)(iVar5 + 8) = 1;
  *(char **)(iVar5 + 0x30) = "56";
  *(undefined4 *)(iVar9 + 0xf4) = 2;
  iVar5 = FUN_0009f3a4();
  if (iVar5 < 0) {
    return 0xfffffff4;
  }
  memcpy(*(void **)(*(int *)(iVar9 + 8) + 0x60),(void *)(iVar10 + iVar2 + 0x11),
         *(size_t *)(*(int *)(iVar9 + 8) + 100));
  iVar2 = *(int *)(*(int *)(iVar9 + 8) + 0x60);
  if ((int)((uint)*(byte *)(iVar2 + 0xb) << 8 | (uint)*(byte *)(iVar2 + 10) << 0x10 |
           (uint)*(byte *)(iVar2 + 0xc)) >> 4 == 0) {
    return 0xbebbb1b7;
  }
  avpriv_set_pts_info(iVar9,0x40,1);
  return 1;
}
