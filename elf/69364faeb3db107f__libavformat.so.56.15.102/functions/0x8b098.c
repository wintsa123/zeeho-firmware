// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free、av_freep、ffurl_close，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b098
// 地址：0x8b098
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b098(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = *(undefined4 **)(param_1 + 8);
  if (0 < (int)puVar2[4]) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      av_free(*(undefined4 *)(puVar2[6] + iVar1));
    } while (iVar3 < (int)puVar2[4]);
  }
  av_freep(puVar2 + 6);
  if (0 < (int)puVar2[5]) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      av_free(*(undefined4 *)(puVar2[7] + iVar1));
    } while (iVar3 < (int)puVar2[5]);
  }
  av_freep(puVar2 + 7);
  ffurl_close(*puVar2);
  ffurl_close(puVar2[1]);
  return 0;
}
