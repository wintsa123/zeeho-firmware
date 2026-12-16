// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rl16、av_malloc、FUN_00099f54、avformat_new_stream，操作全局量 DAT_00056220，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a21c
// 地址：0x9a21c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009a21c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar3 = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  avio_seek(uVar4,param_2,0x100,0,0);
  puVar2 = puVar5;
  do {
    iVar1 = avio_rl16(uVar4);
    if (iVar1 == 0) break;
    puVar2[4] = 0;
    iVar3 = iVar3 + 1;
    puVar2[5] = iVar1;
    iVar1 = av_malloc();
    puVar2[6] = iVar1;
    if (iVar1 == 0) {
      return -0xc;
    }
    puVar2 = puVar2 + 3;
  } while (iVar3 != 0x1e);
  iVar1 = 100;
  puVar5[0x5e] = iVar3;
  puVar5[3] = 0;
  do {
    iVar3 = FUN_00099f54(puVar5,uVar4);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar5[2] = 0;
  puVar5[0x65] = 0;
  puVar2 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar2 != (undefined4 *)0x0) {
    avpriv_set_pts_info(puVar2,0x20,1,0x19);
    iVar3 = puVar2[2];
    puVar5[1] = *puVar2;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x78) = 0x100;
    *(undefined4 *)(iVar3 + 0x7c) = 0x80;
    *(undefined4 *)(iVar3 + 0x30) = 0x60;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    puVar2 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar2 + 0xc) = 0;
      avpriv_set_pts_info(puVar2,0x20,1,0x5622);
      iVar3 = puVar2[2];
      *puVar5 = *puVar2;
      *(undefined4 *)(iVar3 + 0x30) = 0x10001;
      *(undefined4 *)(iVar3 + 0x19c) = 0x5622;
      *(undefined4 *)(iVar3 + 0x1b0) = 2;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x1c0) = 4;
      *(undefined4 *)(iVar3 + 0x1c4) = 0;
      *(undefined4 *)(iVar3 + 0x318) = 0x10;
      *(undefined **)(iVar3 + 0x48) = &DAT_00056220;
      *(undefined4 *)(iVar3 + 8) = 1;
      *(undefined4 *)(iVar3 + 0x1a0) = 1;
      return 0;
    }
  }
  return -0xc;
}
