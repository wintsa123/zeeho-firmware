// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlXPtrAdvanceNode、FUN_00063b94、xmlStrlen、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000650b8
// 地址：0x650b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000650b8(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;

  iVar4 = *param_1;
  if (iVar4 != 0) {
    iVar5 = *param_2;
    for (; -1 < param_3; param_3 = param_3 - (iVar1 - iVar7)) {
      while( true ) {
        if (iVar4 == 0) {
          *param_1 = 0;
          *param_2 = 0;
          return 0xffffffff;
        }
        uVar3 = *(uint *)(iVar4 + 4);
        if (((uVar3 & 0xfffffff7) != 1) && (uVar3 != 0xd)) break;
        if (iVar5 < 1) {
          iVar4 = xmlXPtrAdvanceNode(iVar4,0,uVar3 & 0xfffffff7,uVar3,param_4);
        }
        else {
          iVar4 = FUN_00063b94(iVar4,iVar5);
        }
        iVar5 = 0;
      }
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      if (param_3 == 0) {
        *param_1 = iVar4;
        *param_2 = iVar5;
        return 0;
      }
      iVar1 = 0;
      if (*(int *)(iVar4 + 0x28) != 0) {
        iVar1 = xmlStrlen();
      }
      iVar7 = iVar5;
      if (iVar1 < iVar5) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar2,"Internal error at %s:%d\n","xpointer.c",0x972);
        iVar7 = iVar1;
      }
      if (param_3 + iVar7 < iVar1) {
        *param_1 = iVar4;
        *param_2 = param_3 + iVar7;
        return 0;
      }
      iVar4 = xmlXPtrAdvanceNode(iVar4,0);
      iVar5 = 0;
    }
  }
  return 0xffffffff;
}
