// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00073e38、xmlXPathNewString、valuePush、xmlXPathIdFunction、xmlXPathErr，使用字符串 "warning: ChildSeq not starting by /1 "，并访问全局量 LAB_00073fae，根据条件分支处理。
// 名称：FUN_00073f70
// 地址：0x73f70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00073f70(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;

  if (param_2 == 0) {
    pcVar7 = (char *)*param_1;
    if (*pcVar7 != '/') {
      return;
    }
    if (pcVar7[1] == '1') goto LAB_00073fae;
    FUN_00073e38(param_1,0x76d,"warning: ChildSeq not starting by /1\n",0);
  }
  else {
    uVar2 = xmlXPathNewString(param_2);
    valuePush(param_1,uVar2);
    (*xmlFree)(param_2);
    xmlXPathIdFunction(param_1,1);
    if (param_1[2] != 0) {
      return;
    }
  }
  pcVar7 = (char *)*param_1;
  if (*pcVar7 != '/') {
    return;
  }
LAB_00073fae:
  do {
    pbVar5 = (byte *)(pcVar7 + 1);
    *param_1 = pbVar5;
    iVar8 = 0;
    bVar1 = pcVar7[1];
    while ((bVar1 - 0x30 & 0xff) < 10) {
      pbVar5 = pbVar5 + 1;
      *param_1 = pbVar5;
      iVar8 = iVar8 * 10 + (bVar1 - 0x30);
      bVar1 = *pbVar5;
    }
    if (((int *)param_1[4] == (int *)0x0) || (*(int *)param_1[4] != 1)) {
      xmlXPathErr(param_1,0xb);
    }
    else {
      iVar3 = valuePop(param_1);
      piVar6 = *(int **)(iVar3 + 4);
      iVar4 = 0;
      if (piVar6 != (int *)0x0) {
        iVar4 = iVar8;
      }
      if (((piVar6 != (int *)0x0 && iVar8 != 0) && -1 < iVar4) && (*piVar6 == 1)) {
        piVar6 = (int *)piVar6[2];
        iVar4 = *piVar6;
        if ((iVar4 != 0) &&
           ((*(int *)(iVar4 + 4) == 0x12 || (iVar4 = FUN_00073efc(iVar4,iVar8), iVar4 != 0)))) {
          *piVar6 = iVar4;
          valuePush(param_1,iVar3);
          goto LAB_00073fe2;
        }
      }
      xmlXPathFreeObject(iVar3);
      uVar2 = xmlXPathNewNodeSet(0);
      valuePush(param_1,uVar2);
    }
LAB_00073fe2:
    pcVar7 = (char *)*param_1;
    if (*pcVar7 != '/') {
      return;
    }
  } while( true );
}
