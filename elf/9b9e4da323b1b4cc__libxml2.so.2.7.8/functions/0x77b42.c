// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007679c、xmlStrEqual、xmlHashLookup、xmlHashSize、__xmlGenericError，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT_000b422f，根据条件分支处理。
// 名称：FUN_00077b42
// 地址：0x77b42
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00077b42(int param_1,int param_2,int param_3,undefined *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (param_2 == 0xe) {
    iVar1 = FUN_0007679c(param_1,param_3,param_4);
    return iVar1;
  }
  if (param_2 == 0x11) {
    if ((param_3 != 0) && (param_1 != 0)) {
      iVar1 = xmlStrEqual(param_4,*(undefined4 *)(param_1 + 4));
      if ((iVar1 != 0) &&
         (iVar1 = xmlHashLookup(*(undefined4 *)(param_1 + 0x38),param_3), iVar1 != 0)) {
        return iVar1;
      }
      iVar1 = xmlHashSize(*(undefined4 *)(param_1 + 0x30));
      if (1 < iVar1) {
        if (param_4 == (undefined *)0x0) {
          param_4 = &DAT_000b422f;
        }
        iVar1 = xmlHashLookup(*(undefined4 *)(param_1 + 0x30),param_4);
        if (iVar1 != 0) {
          iVar1 = xmlHashLookup(*(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x38),param_3);
          return iVar1;
        }
      }
    }
  }
  else {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar2,"Unimplemented block at %s:%d\n","xmlschemas.c",0x1363);
  }
  return 0;
}
