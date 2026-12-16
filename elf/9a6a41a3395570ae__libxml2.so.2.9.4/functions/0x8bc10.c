// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、FUN_0008baf0、FUN_0008a560、xmlDictReference，使用字符串 "allocating schema construction context"，根据条件分支处理，返回处理结果。
// 名称：FUN_0008bc10
// 地址：0x8bc10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008bc10(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x24);
  if (puVar2 == (undefined4 *)0x0) {
    __xmlSimpleError(0x10,2,0,0,"allocating schema construction context");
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
    iVar3 = FUN_0008baf0();
    puVar2[3] = iVar3;
    if (iVar3 == 0) {
      __xmlSimpleError(0x10,2,0,0,"allocating list of schema buckets");
      (*xmlFree)(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      iVar3 = FUN_0008baf0();
      puVar2[5] = iVar3;
      if (iVar3 == 0) {
        __xmlSimpleError(0x10,2,0,0,"allocating list of pending global components");
        FUN_0008a560(puVar2);
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2[2] = param_1;
        xmlDictReference(param_1);
      }
    }
  }
  return puVar2;
}
