// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlMalloc failed ! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a83f8
// 地址：0xa83f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000a83f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 < 1) {
    *(undefined4 *)(param_1 + 100) = 10;
    iVar5 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x68) = iVar5;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"xmlMalloc failed !\n");
      return 0;
    }
    iVar3 = *(int *)(param_1 + 100);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x68);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar3 <= iVar1) {
    *(int *)(param_1 + 100) = iVar3 << 1;
    iVar5 = (*xmlRealloc)(iVar5,iVar3 << 3,iVar3 << 1,xmlRealloc,param_4);
    *(int *)(param_1 + 0x68) = iVar5;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar2,"xmlRealloc failed !\n");
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x60);
  }
  *(undefined4 *)(iVar5 + iVar1 * 4) = param_2;
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(int *)(param_1 + 0x60) = iVar1 + 1;
  return iVar1;
}
