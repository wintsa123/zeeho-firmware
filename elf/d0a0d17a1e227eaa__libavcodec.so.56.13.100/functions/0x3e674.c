// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_frame_alloc、FUN_00030044、FUN_00039910、FUN_0003a544、FUN_0003a480，使用字符串 "using external huffman table "，并访问全局量 DAT_0045d448，根据条件分支处理。
// 名称：FUN_0003e674
// 地址：0x3e674
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e674(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar6 + 0x440) == 0) {
    iVar1 = av_frame_alloc();
    *(int *)(iVar6 + 0x43c) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    *(int *)(iVar6 + 0x440) = iVar1;
  }
  *(int *)(iVar6 + 4) = param_1;
  FUN_00030044(iVar6 + 0x5a8,param_1);
  FUN_00039910(iVar6 + 0x5b8,*(undefined4 *)(param_1 + 0x58));
  FUN_0003a544(iVar6 + 0x688,param_1);
  FUN_0003a480(iVar6 + 0x6a0,iVar6 + 0x524,&DAT_0045d448);
  uVar2 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined4 *)(iVar6 + 0x2f8) = uVar2;
  *(undefined4 *)(iVar6 + 0x24) = 0;
  *(undefined4 *)(iVar6 + 0x444) = 0;
  *(undefined4 *)(iVar6 + 0x1c) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x2fc) = 1;
  *(undefined4 *)(param_1 + 0x188) = 5;
  *(undefined4 *)(param_1 + 400) = 2;
  FUN_0003e5ca(iVar6);
  if (*(int *)(iVar6 + 0x70c) != 0) {
    av_log(param_1,0x20,"using external huffman table\n");
    iVar1 = *(int *)(param_1 + 0x60);
    iVar5 = *(int *)(param_1 + 100) << 3;
    if ((0x7ffffff7 < (uint)(*(int *)(param_1 + 100) << 3)) || (iVar1 == 0)) {
      iVar5 = 0;
      iVar1 = 0;
    }
    *(int *)(iVar6 + 8) = iVar1;
    *(int *)(iVar6 + 0x14) = iVar5;
    *(int *)(iVar6 + 0xc) = iVar1 + (iVar5 >> 3);
    *(int *)(iVar6 + 0x18) = iVar5 + 8;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    iVar1 = FUN_002460ec(iVar6);
    if (iVar1 != 0) {
      av_log(param_1,0x10,"error using external huffman table, switching back to internal\n");
      FUN_0003e5ca(iVar6);
    }
  }
  if (*(int *)(param_1 + 0x198) == 3) {
    *(undefined4 *)(iVar6 + 0x6f4) = 1;
    av_log(param_1,0x30,"bottom field first\n");
  }
  else if ((*(int *)(param_1 + 0x198) == 0) && (*(int *)(param_1 + 0x34) == 0x47504a4d)) {
    *(undefined4 *)(iVar6 + 0x6f4) = 1;
  }
  iVar1 = *(int *)(param_1 + 100);
  if (((8 < iVar1) && (piVar3 = *(int **)(param_1 + 0x60), *piVar3 == 0x2c)) && (piVar3[1] == 0x18))
  {
    *(undefined4 *)(iVar6 + 0x6ec) = 1;
    if (0xe < iVar1) {
      if ((char)piVar3[3] == '\x01') {
        *(undefined4 *)(iVar6 + 0x6f4) = 1;
      }
      if ((char)piVar3[3] == '\x02') {
        *(undefined4 *)(iVar6 + 0x6f4) = 0;
      }
    }
    if (*(int *)(*(int *)(iVar6 + 4) + 0x2b0) << 0x1f < 0) {
      if (iVar1 < 0xf) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (uint)*(byte *)(piVar3 + 3);
      }
      av_log(*(int *)(iVar6 + 4),0x20,"AVID: len:%d %d\n",iVar1,uVar4);
    }
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) == 0x6c) {
    *(undefined4 *)(iVar6 + 0x700) = 1;
  }
  return 0;
}
