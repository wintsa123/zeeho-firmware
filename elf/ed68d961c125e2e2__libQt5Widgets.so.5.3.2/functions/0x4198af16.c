// 功能：实现 stop：清理、释放相关资源或注销对象；调用 QScroller::stop、FUN_4198bb84、FUN_41989bcc、qIsNaN、FUN_4198ae18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stop
// 地址：0x4198af16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::stop() */

void __thiscall QScroller::stop(QScroller *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;

  iVar3 = *(int *)(this + 8);
  if (*(int *)(iVar3 + 0x48) == 0) {
    return;
  }
  uVar6 = FUN_4198bb84(iVar3 + 0x34,iVar3 + 0x24);
  fVar7 = (float)((ulonglong)uVar6 >> 0x20);
  fVar4 = (float)FUN_41989bcc(iVar3,0,1);
  fVar5 = (float)FUN_41989bcc(fVar7,iVar3,0,2);
  iVar2 = qIsNaN(fVar4);
  fVar1 = (float)uVar6;
  if (iVar2 == 0) {
    fVar1 = fVar4;
  }
  iVar2 = qIsNaN(fVar5);
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(float *)(iVar3 + 0x34) = fVar1;
  if (iVar2 == 0) {
    fVar7 = fVar5;
  }
  *(float *)(iVar3 + 0x38) = fVar7;
  FUN_4198ae18(iVar3,0);
  return;
}
