// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000764dc、xmlStrcat、FUN_00076268、FUN_000795e8，使用字符串 "The attribute \'%s\' is not allowed. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007980c
// 地址：0x7980c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007980c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  int local_24 [2];

  local_28 = 0;
  local_24[0] = 0;
  FUN_000764dc(&local_28,param_1);
  iVar1 = xmlStrcat(local_28,"The attribute \'%s\' is not allowed.\n");
  uVar2 = 0;
  local_28 = iVar1;
  if (param_3 != 0) {
    uVar2 = FUN_00076268(local_24,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0xc));
  }
  FUN_000795e8(param_1,param_2,0,iVar1,uVar2,0);
  if (local_24[0] != 0) {
    (*xmlFree)();
    local_24[0] = 0;
  }
  if (local_28 != 0) {
    (*xmlFree)();
  }
  return;
}
