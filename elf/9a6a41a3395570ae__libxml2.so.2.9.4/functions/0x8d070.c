// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008acc8、xmlStrcat、FUN_0008b55c、FUN_0008a730、xmlStrdup，使用字符串 "\'%s\' is not a valid value of"，并访问全局量 DAT_000d3664，根据条件分支处理。
// 名称：FUN_0008d070
// 地址：0x8d070
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  int local_28;
  int local_24;

  local_28 = 0;
  FUN_0008acc8(&local_28,param_1);
  local_28 = xmlStrcat(local_28,"\'%s\' is not a valid value of ");
  iVar1 = FUN_0008b55c(param_5);
  if (iVar1 == 0) {
    local_28 = xmlStrcat(extraout_r2,"the local ");
    iVar1 = *(int *)(param_5 + 0x30);
  }
  else {
    local_28 = xmlStrcat(extraout_r2,&DAT_000d3664);
    iVar1 = *(int *)(param_5 + 0x30);
  }
  if (iVar1 << 0x17 < 0) {
    iVar1 = xmlStrcat(local_28,"atomic type");
    local_28 = iVar1;
    iVar2 = FUN_0008b55c(param_5);
  }
  else {
    if (iVar1 << 0x19 < 0) {
      local_28 = xmlStrcat(local_28,"list type");
    }
    else if (iVar1 << 0x18 < 0) {
      local_28 = xmlStrcat(local_28,"union type");
    }
    iVar1 = local_28;
    iVar2 = FUN_0008b55c(param_5);
  }
  if (iVar2 != 0) {
    local_24 = 0;
    local_28 = xmlStrcat(iVar1," \'");
    if (*(int *)(param_5 + 0x58) == 0) {
      FUN_0008a730(&local_24,*(undefined4 *)(param_5 + 0x70),*(undefined4 *)(param_5 + 8));
      if (local_24 == 0) {
        local_24 = xmlStrdup();
      }
    }
    else {
      local_28 = xmlStrcat(local_28,"xs:");
      local_24 = xmlStrdup(*(undefined4 *)(param_5 + 8));
    }
    iVar1 = local_28;
    uVar3 = xmlEscapeFormatString(&local_24);
    local_28 = xmlStrcat(iVar1,uVar3);
    local_28 = xmlStrcat(local_28,"\'");
    iVar1 = local_28;
    if (local_24 != 0) {
      (*xmlFree)(local_24);
      iVar1 = local_28;
    }
  }
  local_28 = xmlStrcat(iVar1,".\n");
  FUN_0008aec8(param_1,2,param_2,param_3,0,local_28,param_4,0,0,0);
  if (local_28 != 0) {
    (*xmlFree)();
  }
  return;
}
