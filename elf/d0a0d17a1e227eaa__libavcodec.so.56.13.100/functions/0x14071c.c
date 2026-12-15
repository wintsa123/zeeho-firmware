// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0033fb58、av_pix_fmt_get_chroma_sub_sample、av_reduce、CARRY4、FUN_00111744，使用字符串 "Could not allocate memory "，并访问全局量 DAT_0002afd0，根据条件分支处理。
// 名称：FUN_0014071c
// 地址：0x14071c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0014071c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *local_3c;

  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x330) << 0x1e < 0) {
    iVar9 = *(int *)(iVar2 + 0x328);
  }
  else {
    iVar9 = 1;
  }
  FUN_0033fb58(iVar2,*(undefined4 *)(param_1 + 0x1450),*(undefined4 *)(param_1 + 0x1454));
  av_pix_fmt_get_chroma_sub_sample
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x8c),param_1 + 0xea8,param_1 + 0xeac);
  if (*(int *)(param_1 + 0x1470) != 0) {
    uVar4 = *(uint *)(param_1 + 0x1478);
    bVar1 = *(uint *)(param_1 + 0x66c6c) < 0x2c;
    uVar5 = uVar4;
    if (bVar1) {
      uVar5 = uVar4 * 2;
    }
    iVar2 = *(int *)(param_1 + 4);
    av_reduce(iVar2 + 900,iVar2 + 0x380,*(int *)(iVar2 + 0x70) * *(int *)(param_1 + 0x1474),0,uVar5,
              bVar1 && CARRY4(uVar4,uVar4),0x40000000,0);
  }
  if (param_2 != 0) {
    FUN_00111744(param_1,0);
  }
  *(undefined4 *)(&DAT_0002afd0 + param_1) = 0;
  *(undefined4 *)(&DAT_000894fc + param_1) = 1;
  FUN_00140430(param_1);
  iVar2 = FUN_0011196c(param_1);
  if (iVar2 < 0) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"Could not allocate memory\n");
    goto LAB_00140a6e;
  }
  iVar2 = *(int *)(param_1 + 0x66c84);
  if (iVar9 < 0x21) {
    iVar3 = iVar2;
    if (iVar2 != 0) {
      iVar3 = iVar2 - iVar9;
    }
    if (iVar3 < 0 != (iVar2 != 0 && SBORROW4(iVar2,iVar9))) {
LAB_00140ac0:
      if (0x1f < iVar2) {
        iVar2 = 0x20;
      }
      goto LAB_00140a88;
    }
  }
  else {
    if (iVar2 != 0) goto LAB_00140ac0;
    iVar2 = 0x20;
LAB_00140a88:
    av_log(*(undefined4 *)(param_1 + 4),0x18,"too many threads/slices %d, reducing to %d\n",iVar9,
           iVar2);
    iVar9 = iVar2;
  }
  *(int *)(param_1 + 0x894e0) = iVar9;
  if (*(int *)(*(int *)(param_1 + 4) + 0x330) << 0x1e < 0) {
    if (1 < iVar9) {
      iVar2 = 1;
      local_3c = (int *)(param_1 + 0x89458);
      do {
        iVar3 = av_mallocz(&DAT_00089650);
        local_3c = local_3c + 1;
        *local_3c = iVar3;
        if (iVar3 == 0) {
          iVar2 = -0xc;
          goto LAB_00140a6e;
        }
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 4);
        memcpy((void *)(iVar3 + 8),(void *)(param_1 + 8),0x204);
        uVar6 = *(undefined4 *)(param_1 + 0x210);
        *(undefined4 *)(iVar3 + 0x20c) = *(undefined4 *)(param_1 + 0x20c);
        *(undefined4 *)(iVar3 + 0x210) = uVar6;
        memcpy((void *)(iVar3 + 0x214),(void *)(param_1 + 0x214),0x88);
        memcpy((void *)(iVar3 + 700),(void *)(param_1 + 700),0x200);
        uVar6 = *(undefined4 *)(param_1 + 0x2a0);
        uVar7 = *(undefined4 *)(param_1 + 0x2a4);
        uVar8 = *(undefined4 *)(param_1 + 0x2a8);
        *(undefined4 *)(iVar3 + 0x29c) = *(undefined4 *)(param_1 + 0x29c);
        *(undefined4 *)(iVar3 + 0x2a0) = uVar6;
        *(undefined4 *)(iVar3 + 0x2a4) = uVar7;
        *(undefined4 *)(iVar3 + 0x2a8) = uVar8;
        uVar6 = *(undefined4 *)(param_1 + 0x2b0);
        uVar7 = *(undefined4 *)(param_1 + 0x2b4);
        uVar8 = *(undefined4 *)(param_1 + 0x2b8);
        *(undefined4 *)(iVar3 + 0x2ac) = *(undefined4 *)(param_1 + 0x2ac);
        *(undefined4 *)(iVar3 + 0x2b0) = uVar6;
        *(undefined4 *)(iVar3 + 0x2b4) = uVar7;
        *(undefined4 *)(iVar3 + 0x2b8) = uVar8;
        memcpy((void *)(iVar3 + 0x13ec),(void *)(param_1 + 0x13ec),0x4b4);
        memcpy((void *)(iVar3 + 0x18a0),(void *)(param_1 + 0x18a0),0x2d8);
        uVar6 = *(undefined4 *)(&DAT_000895ec + param_1);
        uVar7 = *(undefined4 *)(param_1 + 0xe98);
        *(undefined4 *)(iVar3 + 0xe88) = *(undefined4 *)(param_1 + 0xe88);
        *(undefined4 *)(&DAT_000895ec + iVar3) = uVar6;
        *(undefined4 *)(iVar3 + 0xe98) = uVar7;
        uVar8 = *(undefined4 *)(param_1 + 0xeac);
        uVar6 = *(undefined4 *)(param_1 + 0xea8);
        uVar7 = *(undefined4 *)(param_1 + 0xe9c);
        *(undefined4 *)(iVar3 + 0xea4) = *(undefined4 *)(param_1 + 0xea4);
        *(undefined4 *)(iVar3 + 0xea8) = uVar6;
        *(undefined4 *)(iVar3 + 0xe9c) = uVar7;
        uVar6 = *(undefined4 *)(param_1 + 0xeb8);
        uVar7 = *(undefined4 *)(param_1 + 0xec0);
        *(undefined4 *)(iVar3 + 0xea0) = *(undefined4 *)(param_1 + 0xea0);
        *(undefined4 *)(iVar3 + 0xeb8) = uVar6;
        *(undefined4 *)(iVar3 + 0xec0) = uVar7;
        *(undefined4 *)(iVar3 + 0xeac) = uVar8;
        uVar7 = *(undefined4 *)(param_1 + 0x66c88);
        uVar6 = *(undefined4 *)(param_1 + 0x66c90);
        *(undefined4 *)(iVar3 + 0xeb0) = *(undefined4 *)(param_1 + 0xeb0);
        *(undefined4 *)(iVar3 + 0xeb4) = *(undefined4 *)(param_1 + 0xeb4);
        *(undefined4 *)(iVar3 + 0x66c88) = uVar7;
        *(undefined4 *)(iVar3 + 0x66c84) = *(undefined4 *)(param_1 + 0x66c84);
        uVar8 = *(undefined4 *)(param_1 + 0x66c8c);
        *(undefined4 *)(iVar3 + 0x66c90) = uVar6;
        uVar7 = *(undefined4 *)(param_1 + 0xecc);
        *(undefined4 *)(iVar3 + 0x66c8c) = uVar8;
        uVar6 = *(undefined4 *)(param_1 + 0xec8);
        uVar8 = *(undefined4 *)(param_1 + 0x894e8);
        *(undefined4 *)(iVar3 + 0xecc) = uVar7;
        *(undefined4 *)(iVar3 + 0xec8) = uVar6;
        *(undefined4 *)(iVar3 + 0x894e8) = uVar8;
        FUN_00140430(iVar3);
        iVar9 = *(int *)(param_1 + 0xf38);
        iVar11 = *(int *)(param_1 + 0x66c8c) * iVar2;
        uVar7 = *(undefined4 *)(&DAT_00030708 + param_1);
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar3 + 0x10b8) = *(undefined4 *)(param_1 + 0x10b8);
        *(int *)(iVar3 + 0xf38) = iVar9 + iVar11 * 0x10;
        iVar11 = iVar11 * 0x20;
        *(undefined4 *)(&DAT_0002afb0 + iVar3) = *(undefined4 *)(&DAT_0002afb0 + param_1);
        *(undefined4 *)(iVar3 + 0x66940) = *(undefined4 *)(param_1 + 0x66940);
        *(undefined4 *)(iVar3 + 0x13d4) = *(undefined4 *)(param_1 + 0x13d4);
        *(undefined4 *)(iVar3 + 0x13d8) = *(undefined4 *)(param_1 + 0x13d8);
        uVar6 = *(undefined4 *)(param_1 + 0x66950);
        *(int *)(iVar3 + 0x66958) = *(int *)(param_1 + 0x66958) + iVar11;
        iVar9 = *(int *)(param_1 + 0x6695c);
        *(undefined4 *)(iVar3 + 0x66950) = uVar6;
        *(undefined4 *)(iVar3 + 0x66a00) = *(undefined4 *)(param_1 + 0x66a00);
        *(int *)(iVar3 + 0x6695c) = iVar9 + iVar11;
        uVar6 = *(undefined4 *)(param_1 + 0x608);
        uVar8 = *(undefined4 *)(param_1 + 0x60c);
        *(undefined4 *)(&DAT_00030708 + iVar3) = uVar7;
        *(undefined4 *)(iVar3 + 0x60c) = uVar8;
        *(undefined4 *)(iVar3 + 0x608) = uVar6;
        memcpy((void *)(iVar3 + 0x610),(void *)(param_1 + 0x610),0x878);
        uVar8 = *(undefined4 *)(param_1 + 0x13f8);
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x30);
        uVar7 = *(undefined4 *)(param_1 + 0x188c);
        *(undefined4 *)(&DAT_000895f0 + iVar3) = 0;
        *(undefined4 *)(&DAT_00089624 + iVar3) = 0;
        FUN_00035ce8(iVar3 + 0xf3c,uVar6,uVar7,uVar8);
        iVar9 = *(int *)(param_1 + 0x894e0);
        *(undefined4 *)(iVar3 + 0xec4) = 1;
      } while (iVar2 < iVar9);
    }
    if (0 < iVar9) {
      puVar10 = (undefined4 *)(param_1 + 0x89454);
      iVar9 = 0;
      do {
        puVar10 = puVar10 + 1;
        iVar9 = iVar9 + 1;
        iVar2 = FUN_00111d08(*puVar10);
        if (iVar2 < 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"context_init() failed.\n");
          goto LAB_00140a6e;
        }
      } while (iVar9 < *(int *)(param_1 + 0x894e0));
    }
  }
  else {
    iVar2 = FUN_00111d08(param_1);
    if (iVar2 < 0) {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"context_init() failed.\n");
LAB_00140a6e:
      FUN_00111744(param_1,0);
      *(undefined4 *)(param_1 + 0xec4) = 0;
      return iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0xec4) = 1;
  return 0;
}
