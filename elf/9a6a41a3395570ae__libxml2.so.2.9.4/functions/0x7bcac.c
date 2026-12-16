// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Free catalog entry "，并访问全局量 DAT_000f72dc，根据条件分支处理。
// 名称：FUN_0007bcac
// 地址：0x7bcac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007bcac(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f72dc != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar2 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar2)(*puVar1,"Free catalog entry\n");
      }
      else {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar2 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar2)(*puVar1,"Free catalog entry %s\n",*(undefined4 *)(param_1 + 0x14));
      }
    }
    else {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Free catalog entry %s\n",*(undefined4 *)(param_1 + 0x10));
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
