// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、avio_alloc_context、av_free，操作全局量 LAB_0002dab4_1、LAB_0002da5c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f6d8
// 地址：0x2f6d8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f6d8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = av_mallocz(0x418);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0x400;
    iVar2 = avio_alloc_context(iVar1 + 0x14,0x400,1,iVar1,0,&LAB_0002dab4_1,&LAB_0002da5c_1);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      av_free(iVar1);
      uVar3 = 0xfffffff4;
    }
    else {
      uVar3 = 0;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined1 **)(iVar2 + 0x1c) = &LAB_0002daa0_1;
    }
  }
  return uVar3;
}
