// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a1fd0、FUN_003e7f94、FUN_002c32f4、FUN_001b480c、FUN_002c333c，操作全局量 LAB_001b8e68、LAB_001b8e84，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b8ca4
// 地址：0x1b8ca4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001b8ca4(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int local_34;

  iVar8 = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(param_2 + param_3 * 4);
  iVar7 = *(int *)(iVar8 + (param_4 + 2) * 4);
  uVar2 = *(uint *)(*(int *)(iVar8 + 0xb4) + 0x3318);
  iVar3 = 1 << (uVar2 & 0xff);
  uVar1 = *(undefined1 *)(iVar8 + 0x8d);
  local_34 = iVar11 * (*(int *)(*(int *)(iVar8 + 0xb4) + 0x3340) + iVar3 + -1 >> (uVar2 & 0xff)) +
             *(int *)(iVar8 + 0xd8c);
  iVar9 = *(int *)(*(int *)(*(int *)(iVar8 + 0xb8) + 0x684) + local_34 * 4);
  if (iVar11 != 0) {
    iVar12 = *(int *)(iVar7 + 0xc00);
    iVar5 = iVar11 + 0x3fffffff;
    iVar14 = *(int *)(iVar7 + 0xbfc);
    iVar10 = *(int *)(iVar7 + 0x1e0c);
    uVar2 = *(uint *)(iVar12 + iVar5 * 4);
    iVar13 = *(int *)(iVar7 + 0x88);
    iVar4 = *(int *)(iVar14 + iVar5 * 4) + iVar10;
    if ((0xfffffff < uVar2) || (uVar2 = uVar2 * 8, 0x7ffffff7 < uVar2 || iVar4 == 0)) {
      *(undefined4 *)(iVar13 + 0xcc) = 0;
      *(undefined4 *)(iVar13 + 0xd8) = 0;
      *(undefined4 *)(iVar13 + 0xd0) = 0;
      *(undefined4 *)(iVar13 + 0xd4) = 0;
      *(undefined4 *)(iVar13 + 0xdc) = 8;
      return -0x41444e49;
    }
    *(uint *)(iVar13 + 0xd8) = uVar2;
    *(uint *)(iVar13 + 0xdc) = uVar2 + 8;
    *(undefined4 *)(iVar13 + 0xd4) = 0;
    iVar14 = *(int *)(iVar14 + iVar5 * 4);
    uVar6 = *(undefined4 *)(iVar12 + iVar5 * 4);
    *(int *)(iVar13 + 0xcc) = iVar4;
    *(int *)(iVar13 + 0xd0) = iVar4 + ((int)uVar2 >> 3);
    FUN_000a1fd0(iVar13 + 0xe0,iVar10 + iVar14,uVar6);
  }
  FUN_003e7f94(iVar11,uVar1);
  iVar4 = *(int *)(iVar7 + 0xb4);
  do {
    if (*(int *)(iVar4 + 0x3350) <= iVar9) {
LAB_001b8e68:
      FUN_002c32f4(*(undefined4 *)(iVar7 + 4),iVar11,extraout_r1,2);
      return 0;
    }
    uVar15 = FUN_003e7f94(local_34,*(undefined4 *)(iVar4 + 0x3348));
    iVar10 = (int)uVar15 << (*(uint *)(iVar4 + 0x3318) & 0xff);
    iVar5 = (int)((ulonglong)uVar15 >> 0x20) << (*(uint *)(iVar4 + 0x3318) & 0xff);
    FUN_001b480c(iVar7,iVar5,iVar10,iVar9);
    FUN_002c333c(*(undefined4 *)(iVar7 + 4),iVar11,extraout_r1,2);
    DataMemoryBarrier(0x1b);
    iVar12 = iVar9 + 1;
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar8 + 0x1df0) != 0) goto LAB_001b8e68;
    FUN_001bc478(iVar7,iVar9);
    uVar2 = *(uint *)(*(int *)(iVar7 + 0xb4) + 0x3318);
    FUN_001b4d8c(iVar7,iVar5 >> (uVar2 & 0xff),iVar10 >> (uVar2 & 0xff));
    iVar9 = FUN_001b7afc(iVar7,iVar5,iVar10,*(undefined4 *)(*(int *)(iVar7 + 0xb4) + 0x3318),0);
    if (iVar9 < 0) {
      *(undefined4 *)(*(int *)(iVar7 + 0x1dc4) + local_34 * 4) = 0xffffffff;
      return iVar9;
    }
    FUN_001bc438(iVar7,iVar12);
    FUN_002c32f4(*(undefined4 *)(iVar7 + 4),iVar11,extraout_r1,1);
    FUN_001c284c(iVar7,iVar5,iVar10,iVar3);
    iVar4 = *(int *)(iVar7 + 0xb4);
    if (iVar9 == 0) {
      if (iVar3 + iVar5 < *(int *)(iVar4 + 0x3340)) {
        if (*(int *)(iVar7 + 0xc04) != iVar11) {
          DataMemoryBarrier(0x1b);
          *(int *)(iVar8 + 0x1df0) = 1;
          DataMemoryBarrier(0x1b);
          FUN_002c32f4(*(undefined4 *)(iVar7 + 4),iVar11,extraout_r1,2);
          return 0;
        }
      }
      else {
LAB_001b8e84:
        if (*(int *)(iVar4 + 0x3344) <= iVar3 + iVar10) {
          FUN_001c1698(iVar7,iVar5,iVar10,iVar3);
          FUN_002c32f4(*(undefined4 *)(iVar7 + 4),iVar11,extraout_r1,2);
          return iVar12;
        }
      }
      goto LAB_001b8e68;
    }
    if (*(int *)(iVar4 + 0x3340) <= iVar3 + iVar5) goto LAB_001b8e84;
    local_34 = *(int *)(*(int *)(*(int *)(iVar7 + 0xb8) + 0x688) + iVar12 * 4);
    iVar9 = iVar12;
  } while( true );
}
