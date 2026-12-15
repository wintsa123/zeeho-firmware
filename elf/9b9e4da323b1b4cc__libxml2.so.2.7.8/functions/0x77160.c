// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007612c、FUN_0007707a、xmlDictReference、FUN_000760dc，使用字符串 "allocating schema construction context"，根据条件分支处理，返回处理结果。
// 名称：FUN_00077160
// 地址：0x77160
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00077160(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0007612c(0,"allocating schema construction context",0);
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar1;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[7] = 0;
    puVar2[8] = uVar1;
    iVar3 = FUN_0007707a();
    puVar2[3] = iVar3;
    if (iVar3 == 0) {
      FUN_0007612c(0,"allocating list of schema buckets",0);
      (*xmlFree)(puVar2);
    }
    else {
      iVar3 = FUN_0007707a();
      puVar2[5] = iVar3;
      if (iVar3 != 0) {
        puVar2[2] = param_1;
        xmlDictReference(param_1);
        return puVar2;
      }
      FUN_0007612c(0,"allocating list of pending global components",0);
      FUN_000760dc(puVar2);
    }
  }
  return (undefined4 *)0x0;
}
