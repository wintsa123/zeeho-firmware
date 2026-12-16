// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN_0008a730、FUN_0008aec8，使用字符串 "Element \'%s\':"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d204
// 地址：0x8d204
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d204(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24 [2];

  local_24[0] = 0;
  uVar1 = xmlStrdup("Element \'%s\': ");
  uVar1 = xmlStrcat(uVar1,param_5);
  iVar2 = xmlStrcat(uVar1,".\n");
  uVar3 = *(undefined4 *)(param_3 + 8);
  uVar1 = FUN_0008a730(local_24,*(undefined4 *)
                                 (**(int **)(param_1 + 0xb4) + (*(int *)(param_3 + 0xc) + 1) * 4),
                       *(undefined4 *)(**(int **)(param_1 + 0xb4) + *(int *)(param_3 + 0xc) * 4));
  FUN_0008aec8(param_1,2,0x755,0,uVar3,iVar2,uVar1,param_6,param_7,0);
  if (local_24[0] != 0) {
    (*xmlFree)();
    local_24[0] = 0;
  }
  if (iVar2 != 0) {
    (*xmlFree)(iVar2);
  }
  return;
}
