// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079a40、xmlValidateQName、xmlSplitQName2、FUN_00076740、xmlStrdup，使用字符串 "xmlSchemaValidateNotation"，并访问全局量 LAB_00079bd4，根据条件分支处理。
// 名称：FUN_00079b10
// 地址：0x79b10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00079b10(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_2c;
  int iStack_28;

  iVar5 = param_4;
  local_2c = param_2;
  iStack_28 = param_3;
  if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 0x14), iVar5 == 0)) {
    FUN_00079a40(param_1,"xmlSchemaValidateNotation","a schema is needed on the validation context")
    ;
    return -1;
  }
  local_2c = xmlValidateQName(param_4,1,param_3,iVar5,param_1);
  if (local_2c != 0) {
    return local_2c;
  }
  uVar1 = xmlSplitQName2(param_4,&local_2c);
  if (local_2c == 0) {
    iVar5 = FUN_00076740(param_2,param_4,0);
    if (iVar5 == 0) {
      return 1;
    }
    if (param_6 == 0) {
      return 0;
    }
    uVar1 = xmlStrdup(param_4);
    iVar5 = xmlSchemaNewNOTATIONValue(uVar1,0);
    *param_5 = iVar5;
    return -(uint)(iVar5 == 0);
  }
  if (param_1 == 0) {
    if ((param_3 == 0) ||
       (iVar5 = xmlSearchNs(*(undefined4 *)(param_3 + 0x20),param_3,local_2c), iVar5 == 0))
    goto LAB_00079bd4;
    iVar5 = *(int *)(iVar5 + 8);
  }
  else {
    iVar5 = FUN_00079a48(param_1,local_2c);
  }
  if (iVar5 != 0) {
    iVar2 = FUN_00076740(param_2,uVar1,iVar5);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
      if (param_6 != 0) {
        uVar3 = xmlStrdup(uVar1);
        uVar4 = xmlStrdup(iVar5);
        iVar5 = xmlSchemaNewNOTATIONValue(uVar3,uVar4);
        *param_5 = iVar5;
        iVar2 = -(uint)(iVar5 == 0);
      }
    }
    (*xmlFree)(local_2c);
    (*xmlFree)(uVar1);
    return iVar2;
  }
LAB_00079bd4:
  (*xmlFree)(local_2c);
  (*xmlFree)(uVar1);
  return 1;
}
