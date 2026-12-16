// 功能：实现 xmlParserInputBufferGrow：处理相关业务逻辑；调用 FUN_00047c90、xmlBufferResize、FUN_00047966、xmlBufferCreate、xmlBufferAdd，使用字符串 "growing input buffer"，并访问全局量 LAB_0004789c_1，根据条件分支处理。
// 名称：xmlParserInputBufferGrow
// 地址：0x48a12
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParserInputBufferGrow(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  if (param_1 == (undefined4 *)0x0) {
    return -1;
  }
  if (param_1[7] != 0) {
    return -1;
  }
  if ((param_2 < 0xfa1) && (param_2 != 4)) {
    param_2 = 4000;
  }
  iVar2 = *(int *)(param_1[4] + 4);
  uVar3 = *(uint *)(param_1[4] + 8);
  if ((int)(uVar3 - iVar2) < 1) {
    FUN_00047c90(0x60c,0);
    uVar4 = 0x60c;
  }
  else if ((uVar3 < (uint)(iVar2 + 1 + param_2)) && (iVar2 = xmlBufferResize(), iVar2 == 0)) {
    FUN_00047966("growing input buffer");
    uVar4 = 2;
  }
  else {
    pcVar5 = (code *)param_1[1];
    iVar2 = *(int *)param_1[4] + ((int *)param_1[4])[1];
    if (pcVar5 == (code *)0x0) {
      FUN_00047c90(0x60b,0);
      uVar4 = 0x60b;
    }
    else {
      iVar1 = (*pcVar5)(*param_1,iVar2,param_2,pcVar5,param_4);
      if ((iVar1 < 1) && (param_1[1] = &LAB_0004789c_1, iVar1 != 0)) {
        return -1;
      }
      if (param_1[3] == 0) {
        *(int *)(param_1[4] + 4) = *(int *)(param_1[4] + 4) + iVar1;
        *(undefined1 *)(iVar2 + iVar1) = 0;
        return iVar1;
      }
      if (param_1[5] == 0) {
        uVar4 = xmlBufferCreate();
        param_1[5] = uVar4;
      }
      iVar2 = xmlBufferAdd(param_1[5],iVar2,iVar1);
      if (iVar2 != 0) {
        return -1;
      }
      iVar1 = *(int *)(param_1[5] + 4);
      iVar2 = xmlCharEncInFunc(param_1[3],param_1[4]);
      if (-1 < iVar2) {
        param_1[8] = (iVar1 + param_1[8]) - *(int *)(param_1[5] + 4);
        return iVar2;
      }
      FUN_00047c90(0x608,0);
      uVar4 = 0x608;
    }
  }
  param_1[7] = uVar4;
  return -1;
}
