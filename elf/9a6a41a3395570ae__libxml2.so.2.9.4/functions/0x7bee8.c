// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlGetProp、FUN_0007b6e4、xmlNodeGetBase、xmlBuildURI、__xmlGenericError，使用字符串 "%s entry lacks \'%s\' "，并访问全局量 LAB_0007bfb8，根据条件分支处理。
// 名称：FUN_0007bee8
// 地址：0x7bee8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_0007bee8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;

  if (param_4 == 0) {
    iVar2 = xmlGetProp(param_1,param_5);
    iVar1 = 0;
    if (iVar2 == 0) goto LAB_0007bfb8;
  }
  else {
    iVar1 = xmlGetProp(param_1,param_4);
    if (iVar1 == 0) {
      FUN_0007b6e4(0,param_1,0x672,"%s entry lacks \'%s\'\n",param_3,param_4,0);
      iVar1 = xmlGetProp(param_1,param_5);
      if (iVar1 != 0) {
        (*xmlFree)();
        return 0;
      }
LAB_0007bfb8:
      FUN_0007b6e4(0,param_1,0x672,"%s entry lacks \'%s\'\n",param_3,param_5,0);
      return 0;
    }
    iVar2 = xmlGetProp(param_1,param_5);
    if (iVar2 == 0) {
      FUN_0007b6e4(0,param_1,0x672,"%s entry lacks \'%s\'\n",param_3,param_5,0);
      (*xmlFree)(iVar1);
      return 0;
    }
  }
  iVar3 = xmlNodeGetBase(*(undefined4 *)(param_1 + 0x20),param_1);
  iVar4 = xmlBuildURI(iVar2,iVar3);
  if (iVar4 == 0) {
    FUN_0007b6e4(0,param_1,0x673,"%s entry \'%s\' broken ?: %s\n",param_3,param_5,iVar2);
    uVar6 = 0;
  }
  else {
    if (1 < DAT_000f72dc) {
      if (iVar1 == 0) {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar5,"Found %s: \'%s\'\n",param_3,iVar4);
      }
      else {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar5,"Found %s: \'%s\' \'%s\'\n",param_3,iVar1,iVar4);
      }
    }
    uVar6 = FUN_0007be20(param_2,iVar1,iVar2,iVar4,param_6,param_7);
  }
  if (iVar1 != 0) {
    (*xmlFree)(iVar1);
  }
  (*xmlFree)(iVar2);
  if (iVar3 != 0) {
    (*xmlFree)(iVar3);
  }
  if (iVar4 != 0) {
    (*xmlFree)(iVar4);
  }
  return uVar6;
}
