// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、av_index_search_timestamp、av_log、avio_rl32、header，使用字符串 "could not find index entry for frame %lld "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003059c
// 地址：0x3059c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003059c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;

  iVar4 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(iVar4 + 8);
  if ((int)uVar2 < 0) {
    iVar3 = *(int *)(iVar4 + 0x14);
    iVar5 = **(int **)(param_1 + 0x1c);
    iVar1 = *(int *)(iVar5 + 0x3c);
    bVar8 = *(uint *)(iVar4 + 0x10) < *(uint *)(iVar5 + 0x38);
    if ((int)((iVar3 - iVar1) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar8))) {
      return -0x20464f45;
    }
    iVar1 = av_index_search_timestamp(iVar5);
    if (iVar1 < 0) {
      av_log(param_1,0x10,"could not find index entry for frame %lld\n");
      return -5;
    }
    uVar2 = 0;
    iVar1 = *(int *)(iVar1 * 0x18 + *(int *)(iVar5 + 0x198) + 0x10);
    *(undefined4 *)(iVar4 + 8) = 0;
    *(int *)(iVar4 + 0x818) = iVar1 >> 2;
  }
  if (uVar2 < *(uint *)(iVar4 + 4)) {
    do {
      uVar2 = avio_rl32(uVar7);
      uVar6 = *(int *)(iVar4 + 0x818) - 4;
      if (uVar6 < uVar2) {
        av_log(param_1,0x10,"frame %lld: audio size in header (%u) > size of packet left (%u)\n",0,
               *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),uVar2,
               *(int *)(iVar4 + 0x818));
        return -5;
      }
      *(uint *)(iVar4 + 0x818) = uVar6 - uVar2;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
      if (3 < uVar2) {
        iVar1 = av_get_packet(uVar7,param_2,uVar2,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar3 = *(int *)(iVar4 + 8);
        iVar4 = iVar4 + iVar3 * 8;
        *(int *)(param_2 + 0x20) = iVar3;
        uVar2 = *(uint *)(iVar4 + 0x10);
        iVar5 = *(int *)(iVar4 + 0x14);
        if (*(int *)(param_2 + 0x1c) < 4) {
          iVar1 = 0;
        }
        *(uint *)(param_2 + 8) = uVar2;
        *(int *)(param_2 + 0xc) = iVar5;
        if (*(int *)(param_2 + 0x1c) < 4) {
          return iVar1;
        }
        uVar6 = FUN_000ad060(**(undefined4 **)(param_2 + 0x18),
                             *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar3 * 4) + 8) +
                                     0x1a0) << 1);
        *(uint *)(iVar4 + 0x10) = uVar2 + uVar6;
        *(uint *)(iVar4 + 0x14) = iVar5 + (uint)CARRY4(uVar2,uVar6);
        return 0;
      }
      avio_skip();
    } while (*(uint *)(iVar4 + 8) < *(uint *)(iVar4 + 4));
  }
  iVar1 = av_get_packet(uVar7,param_2,*(undefined4 *)(iVar4 + 0x818));
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar6 = *(uint *)(iVar4 + 0x10);
  iVar1 = *(int *)(iVar4 + 0x14);
  uVar2 = *(uint *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(uint *)(iVar4 + 0x10) = uVar6 + 1;
  *(uint *)(iVar4 + 0x14) = iVar1 + (uint)(0xfffffffe < uVar6);
  *(uint *)(param_2 + 0x24) = uVar2 | 1;
  *(uint *)(param_2 + 8) = uVar6;
  *(int *)(param_2 + 0xc) = iVar1;
  *(undefined4 *)(iVar4 + 8) = 0xffffffff;
  return 0;
}
