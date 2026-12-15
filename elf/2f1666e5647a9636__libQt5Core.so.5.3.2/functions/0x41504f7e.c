// 功能：QMapDataBase：创建 Node。
// 名称：createNode
// 地址：0x41504f7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::createNode(int, int, QMapNodeBase*, bool) */

QMapNodeBase * __thiscall
QMapDataBase::createNode
          (QMapDataBase *this,int param_1,int param_2,QMapNodeBase *param_3,bool param_4)

{
  QMapNodeBase *__s;
  QMapNodeBase *pQVar1;
  uint uVar2;

  uVar2 = (uint)param_4;
  if (param_2 < 9) {
    __s = malloc(param_1);
  }
  else {
    __s = (QMapNodeBase *)qMallocAligned(param_1,param_2);
  }
  if (__s == (QMapNodeBase *)0x0) {
    qBadAlloc();
  }
  memset(__s,0,param_1);
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  if (param_3 != (QMapNodeBase *)0x0) {
    if (uVar2 == 0) {
      *(QMapNodeBase **)(param_3 + 8) = __s;
    }
    else {
      pQVar1 = *(QMapNodeBase **)(this + 0x14);
      *(QMapNodeBase **)(param_3 + 4) = __s;
      if (pQVar1 == param_3) {
        *(QMapNodeBase **)(this + 0x14) = __s;
      }
    }
    *(uint *)__s = (uint)param_3 | *(uint *)__s & 3;
    rebalance(this,__s);
  }
  return __s;
}
