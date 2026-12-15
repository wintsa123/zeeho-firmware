// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、memset、FUN_0008baf0，使用字符串 "allocating schema parser context"，根据条件分支处理，返回处理结果。
// 名称：FUN_0008bcc8
// 地址：0x8bcc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008bcc8(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x84);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(0x10,2,0,0,"allocating schema parser context");
  }
  else {
    memset(puVar1 + 1,0,0x80);
    *puVar1 = 1;
    iVar2 = FUN_0008baf0();
    puVar1[0x20] = iVar2;
    if (iVar2 == 0) {
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
