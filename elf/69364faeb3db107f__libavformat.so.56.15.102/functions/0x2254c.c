// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_new_stream、avio_skip、avio_rl32、FUN_0007c720、avpriv_set_pts_info，使用字符串 "C_2.7"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002254c
// 地址：0x2254c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002254c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;

  puVar8 = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar10 = avformat_new_stream(param_1,0);
  iVar1 = (int)uVar10;
  if (iVar1 == 0) {
    uVar7 = 0xfffffff4;
  }
  else {
    avio_skip(uVar7,(int)((ulonglong)uVar10 >> 0x20),0x10,0);
    uVar2 = avio_rl32(uVar7);
    FUN_0007c720(uVar7,*(undefined4 *)(iVar1 + 8),uVar2);
    iVar5 = *(int *)(iVar1 + 8);
    if (*(int *)(iVar5 + 0x19c) == 8000) {
      *(undefined4 *)(iVar5 + 0x1a0) = 1;
      *(undefined4 *)(iVar5 + 0x1a8) = 0x50;
      avpriv_set_pts_info(iVar1,0x40,1,100);
      *(char **)(*(int *)(iVar1 + 8) + 0x30) = "C_2.7";
      avio_seek(uVar7,"C_2.7",0x101,0,0);
      iVar3 = avio_rl16(uVar7);
      iVar5 = avio_r8(uVar7);
      iVar4 = avio_rl32(uVar7);
      iVar6 = *(int *)(*(int *)(iVar1 + 8) + 0x19c);
      iVar9 = *(int *)(*(int *)(iVar1 + 8) + 0x1a8) * 1000;
      iVar3 = (iVar4 * 0x3c + iVar5) * 1000 + iVar3;
      uVar10 = av_rescale(iVar3,iVar3 >> 0x1f,iVar6,iVar6 >> 0x1f,iVar9,iVar9 >> 0x1f);
      *(undefined8 *)(iVar1 + 0x38) = uVar10;
      *puVar8 = 0x200;
      avio_seek(uVar7,(int)((ulonglong)uVar10 >> 0x20),0x200,0,0);
      uVar7 = 0;
    }
    else {
      av_log(param_1,0x10,"Sample rate %d is not supported.\n");
      uVar7 = 0xbebbb1b7;
    }
  }
  return uVar7;
}
