// 功能：实现 xmlValidBuildContentModel：处理相关业务逻辑；调用 xmlNewAutomata、FUN_0004bf50、xmlAutomataGetInitState、FUN_0004bfbc、xmlAutomataSetFinalState，使用字符串 "Cannot create automata for element %s "，根据条件分支处理，读写参数对象字段。
// 名称：xmlValidBuildContentModel
// 地址：0x4d08c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidBuildContentModel(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_13a0 [5008];

  if (((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_2 + 4) != 0xf)) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x24) == 4) {
      if (*(int *)(param_2 + 0x34) == 0) {
        iVar2 = xmlNewAutomata();
        *(int *)(param_1 + 0x38) = iVar2;
        if (iVar2 == 0) {
          FUN_0004bf50(param_1,param_2,1,"Cannot create automata for element %s\n",
                       *(undefined4 *)(param_2 + 8),0,0);
          uVar1 = 0;
        }
        else {
          uVar1 = xmlAutomataGetInitState();
          uVar3 = *(undefined4 *)(param_2 + 8);
          *(undefined4 *)(param_1 + 0x3c) = uVar1;
          FUN_0004bfbc(*(undefined4 *)(param_2 + 0x28),param_1,uVar3);
          xmlAutomataSetFinalState(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
          uVar1 = xmlAutomataCompile(*(undefined4 *)(param_1 + 0x38));
          *(undefined4 *)(param_2 + 0x34) = uVar1;
          iVar2 = xmlRegexpIsDeterminist();
          if (iVar2 == 1) {
            *(undefined4 *)(param_1 + 0x3c) = 0;
            xmlFreeAutomata(*(undefined4 *)(param_1 + 0x38));
            *(undefined4 *)(param_1 + 0x38) = 0;
            uVar1 = 1;
          }
          else {
            local_13a0[0] = 0;
            xmlSnprintfElementContent(local_13a0,5000,*(undefined4 *)(param_2 + 0x28),1);
            uVar1 = 0;
            FUN_0004bf50(param_1,param_2,0x1f9,"Content model of %s is not determinist: %s\n",
                         *(undefined4 *)(param_2 + 8),local_13a0,0);
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(undefined4 *)(param_1 + 0x3c) = 0;
            xmlFreeAutomata(*(undefined4 *)(param_1 + 0x38));
            *(undefined4 *)(param_1 + 0x38) = 0;
          }
        }
        return uVar1;
      }
      iVar2 = xmlRegexpIsDeterminist(*(int *)(param_2 + 0x34));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
