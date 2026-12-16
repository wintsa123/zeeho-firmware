// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、memset、FUN_0008bb3c、FUN_0008bd5c，使用字符串 "allocating type"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bde0
// 地址：0x8bde0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0008bde0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)0x0;
  if (param_1 != 0 && param_2 != 0) {
    puVar2 = (undefined4 *)(*xmlMalloc)(0x78);
    if (puVar2 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,0,0,"allocating type");
    }
    else {
      memset(puVar2 + 1,0,0x74);
      *puVar2 = param_3;
      puVar2[2] = param_4;
      puVar2[0x1c] = param_5;
      puVar2[9] = param_6;
      if (param_7 == 0) {
        FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x30,10,puVar2);
      }
      else {
        if (*(int *)(param_1 + 100) != 0) {
          iVar1 = FUN_0008bd5c(param_1,*(undefined4 *)(param_1 + 0x74),puVar2,param_4,param_5);
          *(int *)(param_1 + 0x78) = iVar1;
          if (iVar1 == 0) {
            (*xmlFree)(puVar2);
            return (undefined4 *)0x0;
          }
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar2);
      }
      FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar2);
    }
  }
  return puVar2;
}
