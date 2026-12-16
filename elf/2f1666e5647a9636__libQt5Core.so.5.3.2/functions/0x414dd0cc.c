// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dd082、FUN_414dcf60、QMapDataBase::createNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414dd0cc
// 地址：0x414dd0cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMapNodeBase * FUN_414dd0cc(undefined4 *param_1,int *param_2)

{
  QMapNodeBase *pQVar1;
  QMapDataBase *this;
  bool bVar2;
  QMapNodeBase *pQVar3;
  QMapDataBase *pQVar4;
  QMapNodeBase *pQVar5;

  FUN_414dd082();
  pQVar1 = (QMapNodeBase *)FUN_414dcf60(*param_1,param_2);
  if (pQVar1 == (QMapNodeBase *)0x0) {
    FUN_414dd082(param_1);
    this = (QMapDataBase *)*param_1;
    bVar2 = true;
    pQVar5 = *(QMapNodeBase **)(this + 0xc);
    pQVar4 = this + 8;
    while (pQVar3 = pQVar5, pQVar3 != (QMapNodeBase *)0x0) {
      bVar2 = *param_2 <= *(int *)(pQVar3 + 0xc);
      if (bVar2) {
        pQVar5 = *(QMapNodeBase **)(pQVar3 + 4);
        pQVar1 = pQVar3;
      }
      else {
        pQVar5 = *(QMapNodeBase **)(pQVar3 + 8);
      }
      pQVar4 = (QMapDataBase *)pQVar3;
    }
    if ((pQVar1 == (QMapNodeBase *)0x0) || (*param_2 < *(int *)(pQVar1 + 0xc))) {
      pQVar1 = (QMapNodeBase *)QMapDataBase::createNode(this,0x18,4,(QMapNodeBase *)pQVar4,bVar2);
      *(int *)(pQVar1 + 0xc) = *param_2;
      *(undefined4 *)(pQVar1 + 0x10) = 0;
      *(undefined4 *)(pQVar1 + 0x14) = 0;
    }
    else {
      *(undefined4 *)(pQVar1 + 0x10) = 0;
      *(undefined4 *)(pQVar1 + 0x14) = 0;
    }
  }
  return pQVar1 + 0x10;
}
