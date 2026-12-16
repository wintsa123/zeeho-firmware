// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b85600、qrand、__aeabi_idivmod、QHashData::previousNode、FUN_41b85650，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b85ce8
// 地址：0x41b85ce8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b85ce8(int *param_1,undefined4 param_2,int param_3,int param_4,QGradient *param_5,
                  int param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  Node *pNVar4;
  int extraout_r1;
  int iVar5;
  Node *pNVar6;
  bool bVar7;
  int iStack_1040;
  int iStack_103c;
  int iStack_1038;
  Node *local_1034 [1024];
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;

  iStack_1040 = param_3;
  iStack_103c = param_4;
  if (*(int *)(*param_1 + 0xc) == 0x3c) {
    FUN_41b85600();
    pNVar6 = (Node *)*param_1;
    iVar5 = 0;
    do {
      pNVar4 = pNVar6;
      if (iVar5 == *(int *)(pNVar6 + 0x18)) break;
      iVar5 = iVar5 + 1;
      pNVar4 = *(Node **)(*(int *)(pNVar6 + 4) + -4 + iVar5 * 4);
    } while (pNVar6 == pNVar4);
    uVar1 = qrand();
    __aeabi_idivmod(uVar1,0x3c);
    iVar5 = extraout_r1;
    local_1034[0] = pNVar4;
    if (extraout_r1 < 1) {
      while (iVar5 = iVar5 + 1, iVar5 != 1) {
        local_1034[0] = (Node *)QHashData::previousNode(local_1034[0]);
      }
    }
    else {
      while (bVar7 = iVar5 != 0, iVar5 = iVar5 + -1, bVar7) {
        FUN_41b85650(local_1034);
      }
    }
    FUN_41b85660(param_1,local_1034[0]);
  }
  QGradient::stops();
  iVar5 = QGradient::interpolationMode(param_5);
  FUN_41b5fb14(auStack_34,&iStack_1038);
  local_30 = param_6;
  local_2c = iVar5;
  FUN_41b4ce1a(&iStack_1038);
  FUN_41b85750(param_1,param_5,local_1034,0x400,param_6);
  FUN_41b85600(param_1);
  QHashData::willGrow((QHashData *)*param_1);
  piVar2 = (int *)FUN_41b85598(param_1,&iStack_1040,&iStack_1038);
  piVar3 = (int *)QHashData::allocateNode(*param_1);
  *piVar3 = *piVar2;
  piVar3[1] = iStack_1038;
  piVar3[2] = iStack_1040;
  piVar3[3] = iStack_103c;
  memcpy(piVar3 + 4,local_1034,0x1000);
  FUN_41b5fb14(piVar3 + 0x404,auStack_34);
  piVar3[0x405] = local_30;
  piVar3[0x406] = local_2c;
  iVar5 = *param_1;
  *piVar2 = (int)piVar3;
  *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
  FUN_41b4ce1a(auStack_34);
  return piVar3 + 4;
}
