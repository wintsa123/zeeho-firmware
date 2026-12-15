// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f3a4
// 地址：0x9f3a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f3a4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (0x7fffffde < param_2) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    return 0xffffffea;
  }
  iVar1 = av_malloc(param_2 + 0x20);
  *(int *)(param_1 + 0x60) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 100) = 0;
    return 0xfffffff4;
  }
  puVar2 = (undefined4 *)(iVar1 + param_2);
  *(uint *)(param_1 + 100) = param_2;
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return 0;
}
