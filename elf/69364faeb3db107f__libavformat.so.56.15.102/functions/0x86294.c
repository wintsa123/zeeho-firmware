// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、gethostname，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00086294
// 地址：0x86294
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 * FUN_00086294(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)av_mallocz(0x260);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = param_3;
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[0x84] = param_4;
    puVar2[0x86] = 0;
    puVar2[0x87] = 0x80000000;
    puVar2[0x8a] = 0;
    puVar2[0x8b] = 0x80000000;
    puVar2[0x77] = 0;
    puVar2[0x78] = uVar1;
    puVar2[0x79] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[0x7a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[0x7b] = 0;
    puVar2[0x7c] = uVar1;
    puVar2[0x7d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[0x7e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[0x7f] = 0;
    puVar2[0x80] = uVar1;
    *(undefined2 *)(puVar2 + 0x77) = 0;
    puVar2[0x7b] = 1;
    if (((param_2 != 0) && (iVar3 = *(int *)(param_2 + 8), *(int *)(iVar3 + 0x30) == 0x1101c)) &&
       (*(int *)(iVar3 + 0x19c) == 8000)) {
      *(undefined4 *)(iVar3 + 0x19c) = 16000;
    }
    gethostname((char *)(puVar2 + 0xd),0x100);
  }
  return puVar2;
}
