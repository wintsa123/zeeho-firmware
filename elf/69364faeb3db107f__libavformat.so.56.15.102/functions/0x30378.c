// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_new_stream、avio_skip、avio_rl32、av_malloc、avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030378
// 地址：0x30378
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00030378(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 uVar11;

  piVar9 = *(int **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 != 0) {
    uVar11 = avformat_new_stream(param_1,0);
    iVar2 = (int)uVar11;
    if (iVar2 != 0) {
      avio_skip(uVar6,(int)((ulonglong)uVar11 >> 0x20),8,0);
      iVar3 = avio_rl32(uVar6);
      iVar4 = avio_rl32(uVar6);
      *piVar9 = iVar4;
      avio_rl32(uVar6);
      avio_rl32(uVar6);
      avio_rl32(uVar6);
      uVar11 = avio_rl32(uVar6);
      avio_skip(uVar6,(int)((ulonglong)uVar11 >> 0x20),0xc,0);
      uVar5 = avio_rl32(uVar6);
      *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar5;
      uVar5 = avio_rl32(uVar6);
      iVar4 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar4 + 0x7c) = uVar5;
      avio_skip(uVar6,iVar4,8,0);
      iVar8 = *(int *)(iVar1 + 8);
      uVar5 = av_malloc(0x300);
      iVar4 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar8 + 0x60) = uVar5;
      if (*(int *)(iVar4 + 0x60) != 0) {
        *(undefined4 *)(iVar4 + 100) = 0x300;
        avio_read(uVar6);
        uVar5 = avio_rl32(uVar6);
        *(undefined4 *)(*(int *)(iVar2 + 8) + 0x19c) = uVar5;
        avpriv_set_pts_info(iVar1,0x20,1,(int)uVar11);
        iVar4 = *(int *)(iVar2 + 8);
        iVar8 = *piVar9;
        iVar10 = *(int *)(iVar1 + 8);
        iVar7 = *(int *)(iVar4 + 0x19c);
        *(undefined4 *)(iVar10 + 0x30) = 0x76;
        *(undefined4 *)(iVar10 + 8) = 0;
        *(undefined4 *)(iVar10 + 0x8c) = 0xb;
        *(int *)(iVar1 + 0x38) = iVar8;
        *(int *)(iVar1 + 0x3c) = iVar8 >> 0x1f;
        *(int *)(iVar1 + 0x40) = iVar8;
        *(int *)(iVar1 + 0x44) = iVar8 >> 0x1f;
        *(int *)(iVar4 + 0x48) = iVar7 << 3;
        *(undefined4 *)(iVar4 + 0x30) = 0x10005;
        *(undefined4 *)(iVar4 + 0x1c0) = 4;
        *(undefined4 *)(iVar4 + 0x1c4) = 0;
        *(undefined4 *)(iVar4 + 8) = 1;
        *(undefined4 *)(iVar4 + 0x318) = 8;
        *(undefined4 *)(iVar4 + 0x1a0) = 1;
        avio_seek(uVar6,iVar4,iVar3 + -3,iVar3 + -3 >> 0x1f,0);
        avpriv_set_pts_info(iVar2,0x40,1,*(undefined4 *)(*(int *)(iVar2 + 8) + 0x19c));
        return 0;
      }
    }
  }
  return 0xfffffff4;
}
