// 功能：实现 atEnd：处理相关业务逻辑；调用 QFileDevice::atEnd、QIODevice::isOpen、FUN_415568ca、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：atEnd
// 地址：0x41556038
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::atEnd() const */

uint __thiscall QFileDevice::atEnd(QFileDevice *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;

  iVar4 = *(int *)(this + 4);
  if (*(int *)(iVar4 + 0x48) == 0) {
    iVar2 = QIODevice::isOpen((QIODevice *)this);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = FUN_415568ca(iVar4);
    if (iVar2 != 0) {
      iVar2 = (**(code **)(**(int **)(iVar4 + 0x80) + 0x8c))(*(int **)(iVar4 + 0x80),0);
      if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x4154e684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(**(int **)(iVar4 + 0x80) + 0x88))(*(int **)(iVar4 + 0x80),0,0);
        return uVar1;
      }
      uVar6 = (**(code **)(*(int *)this + 0x3c))(this);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      iVar3 = *(int *)(iVar4 + 0xa4);
      bVar5 = (uint)uVar6 < *(uint *)(iVar4 + 0xa0);
      if ((int)((iVar2 - iVar3) - (uint)bVar5) < 0 ==
          (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar5))) {
        lVar7 = (**(code **)(*(int *)this + 0x50))(this);
        return (uint)(lVar7 == 0);
      }
    }
  }
  return 0;
}
