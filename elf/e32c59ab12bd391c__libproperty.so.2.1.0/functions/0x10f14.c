// 功能：内部函数：作为内部辅助例程执行数据处理；调用 PropertyLogError、strlen、mxmlFindElement、PropertyLog、mxmlNewElement，使用字符串 "Property"，并访问全局量 LAB_00010f58，根据条件分支处理。
// 名称：FUN_00010f14
// 地址：0x10f14
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

int FUN_00010f14(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_30 [12];

  puVar6 = local_30;
  do {
    if ((param_1 == 0) || (param_2 == (char *)0x0)) {
      PropertyLogError("Property","parameter error");
      return 0;
    }
    sVar1 = strlen(param_2);
    for (sVar4 = 0; sVar1 != sVar4; sVar4 = sVar4 + 1) {
      if (param_2[sVar4] == '.') goto LAB_00010f58;
    }
    sVar4 = 0xffffffff;
LAB_00010f58:
    iVar3 = -(sVar4 + 8 & 0xfffffff8);
    puVar5 = puVar6 + iVar3 + 8;
    if ((int)sVar4 < 1) {
      if (sVar4 == 0xffffffff) {
        *(undefined4 *)(puVar6 + iVar3) = 0;
        *(undefined4 *)(puVar6 + 4) = 1;
        iVar3 = mxmlFindElement(param_1,param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (param_3 == 1) {
          PropertyLog("Property","create new item: %s ",param_2);
          iVar3 = mxmlNewElement(param_1,param_2);
          return iVar3;
        }
        return 0;
      }
    }
    else {
      sVar1 = 0;
      do {
        puVar5[sVar1] = param_2[sVar1];
        sVar1 = sVar1 + 1;
      } while (sVar1 != sVar4);
      puVar5[sVar4] = 0;
    }
    *(undefined4 *)(puVar6 + iVar3) = 0;
    *(undefined4 *)(puVar6 + iVar3 + 4) = 1;
    iVar2 = mxmlFindElement(param_1,param_1,puVar5);
    if (iVar2 == 0) {
      if (param_3 != 1) {
        return 0;
      }
      PropertyLog("Property","create new item: %s ",puVar5);
      param_1 = mxmlNewElement(param_1,param_2);
      param_2 = param_2 + sVar4 + 1;
      puVar6 = puVar6 + iVar3;
    }
    else {
      param_2 = param_2 + sVar4 + 1;
      param_1 = iVar2;
      puVar6 = puVar6 + iVar3;
    }
  } while( true );
}
