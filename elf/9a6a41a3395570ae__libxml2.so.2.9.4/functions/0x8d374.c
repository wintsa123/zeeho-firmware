// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008acc8、xmlStrcat、FUN_0008d314、FUN_0008b55c、FUN_0008a730，使用字符串 ". "，并访问全局量 LAB_0008d3d8，根据条件分支处理。
// 名称：FUN_0008d374
// 地址：0x8d374
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d374(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined8 uVar4;
  int local_28;
  int local_24;

  local_28 = 0;
  FUN_0008acc8(&local_28,param_1,param_4);
  if (param_8 != 0) {
    local_28 = xmlStrcat(local_28,param_8);
    local_28 = xmlStrcat(local_28,".\n");
    FUN_0008d314(param_1,param_4,param_2,0,0,0,local_28,param_9,0,0,0,0);
    goto LAB_0008d3d8;
  }
  if (param_5 == 0) {
    if (*(int *)(param_4 + 4) == 2) {
      iVar1 = xmlStrcat(local_28,"The value \'%s\' is not valid.");
      local_28 = iVar1;
    }
    else {
      iVar1 = xmlStrcat(local_28,"The character content is not valid.");
      local_28 = iVar1;
    }
  }
  else {
    if (*(int *)(param_4 + 4) == 2) {
      uVar4 = xmlStrcat(local_28,"\'%s\' is not a valid value of ");
    }
    else {
      uVar4 = xmlStrcat(local_28,"The character content is not a valid value of ");
    }
    local_28 = (int)uVar4;
    iVar1 = FUN_0008b55c(param_5,(int)((ulonglong)uVar4 >> 0x20),local_28);
    if (iVar1 == 0) {
      local_28 = xmlStrcat(extraout_r2,"the local ");
      iVar1 = *(int *)(param_5 + 0x30);
      if (-1 < iVar1 << 0x17) goto LAB_0008d42a;
LAB_0008d4c2:
      uVar4 = xmlStrcat(local_28,"atomic type");
      local_28 = (int)uVar4;
      iVar2 = FUN_0008b55c(param_5,(int)((ulonglong)uVar4 >> 0x20),local_28);
      iVar1 = extraout_r2_01;
    }
    else {
      local_28 = xmlStrcat(extraout_r2,&DAT_000d3664);
      iVar1 = *(int *)(param_5 + 0x30);
      if (iVar1 << 0x17 < 0) goto LAB_0008d4c2;
LAB_0008d42a:
      uVar4 = CONCAT44(iVar1 << 0x19,local_28);
      if (iVar1 << 0x19 < 0) {
        uVar4 = xmlStrcat(local_28,"list type");
      }
      else if (iVar1 << 0x18 < 0) {
        uVar4 = xmlStrcat(local_28,"union type");
      }
      local_28 = (int)uVar4;
      iVar2 = FUN_0008b55c(param_5,(int)((ulonglong)uVar4 >> 0x20),local_28);
      iVar1 = extraout_r2_00;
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
      local_28 = xmlStrcat(local_28,&DAT_000d36c4);
      iVar1 = local_28;
      if (local_24 != 0) {
        (*xmlFree)(local_24);
        iVar1 = local_28;
      }
    }
  }
  if (param_6 == 0) {
    local_28 = xmlStrcat(iVar1,"\n");
  }
  else {
    local_28 = xmlStrcat(iVar1," Expected is \'");
    local_24 = xmlCharStrdup(param_6);
    iVar1 = local_28;
    uVar3 = xmlEscapeFormatString(&local_24);
    local_28 = xmlStrcat(iVar1,uVar3);
    if (local_24 != 0) {
      (*xmlFree)(local_24);
      local_24 = 0;
    }
    local_28 = xmlStrcat(local_28,"\'.\n");
  }
  if (*(int *)(param_4 + 4) == 2) {
    FUN_0008b0a8(param_1,param_4,param_2,local_28,param_7,0);
  }
  else {
    FUN_0008b0a8(param_1,param_4,param_2,local_28,0,0);
  }
LAB_0008d3d8:
  if (local_28 != 0) {
    (*xmlFree)();
  }
  return;
}
