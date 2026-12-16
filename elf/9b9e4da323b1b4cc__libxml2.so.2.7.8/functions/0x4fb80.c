// 功能：实现 xmlValidatePopElement：检查条件或比较数据并返回判断结果；调用 xmlRegExecPushString、FUN_0004bf50、xmlRegFreeExecCtxt，使用字符串 "Element %s content does not follow the DTD, E…"，根据条件分支处理，读写参数对象字段。
// 名称：xmlValidatePopElement
// 地址：0x4fb80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlValidatePopElement(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;

  if (param_1 == 0) {
    uVar4 = 0;
  }
  else if ((*(int *)(param_1 + 0x2c) < 1) ||
          (piVar5 = *(int **)(param_1 + 0x28), piVar5 == (int *)0x0)) {
    uVar4 = 1;
  }
  else {
    if ((((*piVar5 == 0) || (*(int *)(*piVar5 + 0x24) != 4)) || (piVar5[2] == 0)) ||
       (iVar1 = xmlRegExecPushString(piVar5[2],0,0,4,param_1,param_2,param_3,param_4), iVar1 != 0))
    {
      uVar4 = 1;
    }
    else {
      FUN_0004bf50(param_1,piVar5[1],0x1f8,
                   "Element %s content does not follow the DTD, Expecting more child\n",
                   *(undefined4 *)(piVar5[1] + 8),0,0);
      uVar4 = 0;
    }
    if (0 < *(int *)(param_1 + 0x2c)) {
      iVar2 = *(int *)(param_1 + 0x2c) + -1;
      *(int *)(param_1 + 0x2c) = iVar2;
      iVar2 = iVar2 * 0xc;
      iVar3 = *(int *)(param_1 + 0x34);
      iVar1 = *(int *)(iVar3 + iVar2);
      *(undefined4 *)(iVar3 + iVar2) = 0;
      *(undefined4 *)(iVar3 + iVar2 + 4) = 0;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 4)) {
        xmlRegFreeExecCtxt(*(undefined4 *)(iVar3 + iVar2 + 8));
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      iVar2 = iVar1 * 0xc;
      iVar3 = *(int *)(param_1 + 0x34) + iVar2;
      if (0 < iVar1) {
        iVar2 = iVar2 + -0xc + *(int *)(param_1 + 0x34);
      }
      *(undefined4 *)(iVar3 + 8) = 0;
      if (iVar1 < 1) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      else {
        *(int *)(param_1 + 0x28) = iVar2;
      }
    }
  }
  return uVar4;
}
