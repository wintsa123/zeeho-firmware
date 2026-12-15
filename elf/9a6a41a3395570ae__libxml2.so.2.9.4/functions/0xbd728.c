// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，返回处理结果。
// 名称：FUN_000bd728
// 地址：0xbd728
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000bd728(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 < 4) {
    param_1 = 4;
  }
  puVar2 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar1 = xmlMalloc;
    puVar2[3] = 0;
    puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar3 = (*pcVar1)(param_1 << 4);
    puVar2[3] = iVar3;
    if (iVar3 == 0) {
      (*xmlFree)(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[2] = param_1;
      puVar2[1] = 0;
    }
  }
  return puVar2;
}
