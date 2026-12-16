// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00059b1a、xmlDictLookup，使用字符串 "adding step "，并访问全局量 LAB_00059e00，根据条件分支处理。
// 名称：FUN_00059d38
// 地址：0x59d38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00059d38(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = param_1[1];
  if (iVar3 <= *param_1) {
    param_1[1] = iVar3 * 2;
    iVar3 = (*xmlRealloc)(param_1[2],iVar3 * 0x58,xmlRealloc,iVar3 * 2,param_4);
    if (iVar3 == 0) {
      param_1[1] = param_1[1] / 2;
      FUN_00059b1a("adding step\n");
      return -1;
    }
    param_1[2] = iVar3;
  }
  iVar3 = param_1[5];
  iVar4 = *param_1 * 0x2c;
  param_1[3] = *param_1;
  iVar2 = param_1[2];
  iVar5 = iVar2 + iVar4;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  *(undefined4 *)(iVar5 + 4) = param_2;
  *(undefined4 *)(iVar5 + 8) = param_3;
  *(int *)(iVar2 + iVar4) = param_4;
  *(undefined4 *)(iVar5 + 0xc) = param_5;
  *(undefined4 *)(iVar5 + 0x10) = param_6;
  *(undefined4 *)(iVar5 + 0x14) = param_7;
  if ((iVar3 == 0) || ((1 < param_4 - 0xdU && (param_4 != 0xb)))) {
    *(int *)(iVar5 + 0x18) = param_8;
  }
  else {
    if (param_8 == 0) {
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    else {
      uVar1 = xmlDictLookup(iVar3,param_8,0xffffffff);
      *(undefined4 *)(iVar5 + 0x18) = uVar1;
      (*xmlFree)(param_8);
    }
    iVar5 = *param_1 * 0x2c + param_1[2];
    if (param_9 != 0) {
      uVar1 = xmlDictLookup(param_1[5],param_9,0xffffffff);
      *(undefined4 *)(iVar5 + 0x1c) = uVar1;
      (*xmlFree)(param_9);
      goto LAB_00059e00;
    }
  }
  *(int *)(iVar5 + 0x1c) = param_9;
LAB_00059e00:
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 * 0x2c + param_1[2] + 0x20) = 0;
  *param_1 = iVar3 + 1;
  return iVar3;
}
