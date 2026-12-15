// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat、FUN_00076268、FUN_000768f6，使用字符串 "Element \'%s\':"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077eec
// 地址：0x77eec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00077eec(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_24;

  local_24 = 0;
  uVar1 = xmlStrdup("Element \'%s\': ");
  uVar1 = xmlStrcat(uVar1,param_3);
  iVar2 = xmlStrcat(uVar1,".\n");
  uVar3 = *(undefined4 *)(param_2 + 8);
  uVar1 = FUN_00076268(&local_24,
                       *(undefined4 *)
                        (**(int **)(param_1 + 0xb0) + (*(int *)(param_2 + 0xc) + 1) * 4),
                       *(undefined4 *)(**(int **)(param_1 + 0xb0) + *(int *)(param_2 + 0xc) * 4));
  FUN_000768f6(param_1,2,0x755,0,uVar3,iVar2,uVar1,param_4,param_5,0);
  if (local_24 != 0) {
    (*xmlFree)();
    local_24 = 0;
  }
  if (iVar2 != 0) {
    (*xmlFree)(iVar2);
  }
  return;
}
