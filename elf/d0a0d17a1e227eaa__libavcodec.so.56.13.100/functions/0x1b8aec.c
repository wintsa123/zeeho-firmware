// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_003e7f94、FUN_001b480c、FUN_001bc478、FUN_001b4d8c，使用字符串 "Impossible initial tile. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b8aec
// 地址：0x1b8aec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001b8aec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar2 = *(int *)(iVar3 + 0xb4);
  iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0xb8) + 0x684) + *(int *)(iVar3 + 0xd8c) * 4);
  iVar10 = 1 << (*(uint *)(iVar2 + 0x3318) & 0xff);
  if (iVar4 == 0) {
    if (*(char *)(iVar3 + 0x971) != '\0') {
      av_log(*(undefined4 *)(iVar3 + 4),0x10,"Impossible initial tile.\n");
      return -0x41444e49;
    }
  }
  else if ((*(char *)(iVar3 + 0x971) != '\0') &&
          (*(int *)(*(int *)(iVar3 + 0x1dc4) +
                   *(int *)(*(int *)(*(int *)(iVar3 + 0xb8) + 0x688) + (iVar4 + 0x3fffffff) * 4) * 4
                   ) != *(int *)(iVar3 + 0x964))) {
    av_log(*(undefined4 *)(iVar3 + 4),0x10,"Previous slice segment missing\n");
    return -0x41444e49;
  }
  iVar6 = 0;
  iVar7 = 0;
  do {
    iVar5 = iVar4;
    if (*(int *)(iVar2 + 0x3350) <= iVar4) break;
    uVar8 = *(uint *)(iVar2 + 0x3318);
    iVar9 = *(int *)(*(int *)(*(int *)(iVar3 + 0xb8) + 0x688) + iVar4 * 4);
    uVar12 = FUN_003e7f94(iVar9,*(int *)(iVar2 + 0x3340) + iVar10 + -1 >> (uVar8 & 0xff));
    iVar6 = (int)uVar12 << (uVar8 & 0xff);
    iVar7 = (int)((ulonglong)uVar12 >> 0x20) << (uVar8 & 0xff);
    FUN_001b480c(iVar3,iVar7,iVar6,iVar4);
    iVar5 = iVar4 + 1;
    FUN_001bc478(iVar3,iVar4);
    uVar8 = *(uint *)(*(int *)(iVar3 + 0xb4) + 0x3318);
    FUN_001b4d8c(iVar3,iVar7 >> (uVar8 & 0xff),iVar6 >> (uVar8 & 0xff));
    iVar4 = *(int *)(iVar3 + 0xd94);
    uVar11 = *(undefined4 *)(iVar3 + 0xbf0);
    *(undefined4 *)(iVar4 + iVar9 * 8) = *(undefined4 *)(iVar3 + 0xbec);
    *(undefined4 *)(iVar4 + iVar9 * 8 + 4) = uVar11;
    *(undefined1 *)(*(int *)(iVar3 + 0x1ddc) + iVar9) = *(undefined1 *)(iVar3 + 0xbd6);
    iVar1 = FUN_001b7afc(iVar3,iVar7,iVar6,*(undefined4 *)(*(int *)(iVar3 + 0xb4) + 0x3318),0);
    if (iVar1 < 0) {
      *(undefined4 *)(*(int *)(iVar3 + 0x1dc4) + iVar9 * 4) = 0xffffffff;
      return iVar1;
    }
    FUN_001bc438(iVar3,iVar5);
    FUN_001c284c(iVar3,iVar7,iVar6,iVar10);
    iVar2 = *(int *)(iVar3 + 0xb4);
    iVar4 = iVar5;
  } while (iVar1 != 0);
  if ((iVar10 + iVar7 < *(int *)(iVar2 + 0x3340)) || (iVar10 + iVar6 < *(int *)(iVar2 + 0x3344))) {
    return iVar5;
  }
  FUN_001c1698(iVar3,iVar7,iVar6,iVar10);
  return iVar5;
}
