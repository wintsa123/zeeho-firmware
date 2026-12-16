// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_index_search_timestamp、SBORROW4、avio_seek、av_read_frame、av_free_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aafbc
// 地址：0xaafbc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000aafbc(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [8];
  uint local_70;
  int iStack_6c;

  iVar7 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar2 = av_index_search_timestamp(iVar6);
  if (-1 < iVar2) {
    iVar4 = *(int *)(iVar6 + 0x19c) * 0x18 + *(int *)(iVar6 + 0x198);
    iVar8 = *(int *)(iVar4 + -0xc);
    bVar9 = *(uint *)(iVar4 + -0x10) < param_3;
    if ((int)((iVar8 - param_4) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar8,param_4) != SBORROW4(iVar8 - param_4,(uint)bVar9))) {
      puVar5 = (undefined4 *)(iVar2 * 0x18 + *(int *)(iVar6 + 0x198));
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(iVar7 + 0x58) = 1;
      avio_seek(uVar3,0,*puVar5,puVar5[1],0);
      return 0;
    }
  }
  if ((param_4 < 0) ||
     (iVar2 = *(int *)(param_1 + 0x42c), bVar9 = param_3 < *(uint *)(param_1 + 0x428),
     (int)((param_4 - iVar2) - (uint)bVar9) < 0 ==
     (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)bVar9)))) {
    iVar2 = -0x16;
  }
  else {
    uVar10 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    while (iVar2 = av_read_frame(param_1,auStack_78), iVar6 = iStack_6c, uVar1 = local_70,
          -1 < iVar2) {
      av_free_packet(auStack_78);
      if ((int)((iVar6 - param_4) - (uint)(uVar1 < param_3)) < 0 ==
          (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)(uVar1 < param_3)))) {
        return 0;
      }
    }
    avio_seek(*(undefined4 *)(param_1 + 0x10),0,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0);
  }
  return iVar2;
}
