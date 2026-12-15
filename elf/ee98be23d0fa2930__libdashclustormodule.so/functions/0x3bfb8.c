// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x3bfb8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, AdapterPressure>::operator[](QString const&) */

int __thiscall
QMap<QString,AdapterPressure>::operator[](QMap<QString,AdapterPressure> *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_28;
  int iStack_24;

  detach(this);
  iVar1 = QMapData<QString,AdapterPressure>::findNode
                    (*(QMapData<QString,AdapterPressure> **)this,param_1);
  if (iVar1 == 0) {
    local_28 = iVar1;
    iStack_24 = iVar1;
    detach(this);
    bVar5 = true;
    iVar3 = *(int *)(*(int *)this + 0xc);
    iVar2 = *(int *)this + 8;
    while (iVar4 = iVar3, iVar4 != 0) {
      iVar2 = operator<((QString *)(iVar4 + 0xc),param_1);
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar4 + 8);
      }
      else {
        iVar3 = *(int *)(iVar4 + 4);
        iVar1 = iVar4;
      }
      bVar5 = iVar2 == 0;
      iVar2 = iVar4;
    }
    if ((iVar1 == 0) || (iVar3 = operator<(param_1,(QString *)(iVar1 + 0xc)), iVar3 != 0)) {
      iVar1 = FUN_0003b74c(*(undefined4 *)this,param_1,&local_28,iVar2,bVar5);
    }
    else {
      *(int *)(iVar1 + 0x10) = local_28;
      *(int *)(iVar1 + 0x14) = iStack_24;
    }
  }
  return iVar1 + 0x10;
}
