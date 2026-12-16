// 功能：实现 xmlSAX2EntityDecl：处理相关业务逻辑；调用 xmlAddDocEntity、__xmlRaiseError、Entity、FUN_000b87c0、xmlAddDtdEntity，使用字符串 "Entity(%s) already defined in the internal su…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2EntityDecl
// 地址：0xb8b40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2EntityDecl(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;

  if (param_1 != (int *)0x0) {
    iVar5 = param_5;
    if (param_1[0x36] == 1) {
      iVar1 = xmlAddDocEntity(param_1[2]);
      if (iVar1 == 0) {
        if (param_1[0x43] == 0) {
          return;
        }
        if ((param_1[0x35] == 0) || (param_1[0x2b] != -1)) {
          param_1[0x15] = 0x6b;
          __xmlRaiseError(0,0,0,param_1,0,1,0x6b,1,0,0,param_2,0,0,0,0,
                          "Entity(%s) already defined in the internal subset\n",param_2);
          return;
        }
        return;
      }
    }
    else {
      if (param_1[0x36] != 2) {
        FUN_000b87c0(param_1,0x68,"SAX.xmlSAX2EntityDecl(%s) called while not in subset\n",param_2);
        return;
      }
      iVar1 = xmlAddDtdEntity(param_1[2]);
      if (iVar1 == 0) {
        if (param_1[0x43] == 0) {
          return;
        }
        if (*param_1 == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x54);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000b8c1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (param_1[1],"Entity(%s) already defined in the external subset\n",param_2);
        return;
      }
    }
    if (*(int *)(iVar1 + 0x40) == 0 && param_5 != 0) {
      iVar4 = param_1[9];
      if ((iVar4 == 0) || (iVar3 = *(int *)(iVar4 + 4), iVar3 == 0)) {
        iVar3 = param_1[0x2d];
      }
      uVar2 = xmlBuildURI(param_5,iVar3,*(int *)(iVar1 + 0x40),iVar4,iVar5,param_6);
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
    }
  }
  return;
}
