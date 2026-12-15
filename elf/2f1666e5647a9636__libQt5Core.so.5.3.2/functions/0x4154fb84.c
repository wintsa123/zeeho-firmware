// 功能：实现 skipRawData：处理相关业务逻辑；调用 QDataStream::skipRawData、QIODevice::read、CARRY4、SBORROW4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：skipRawData
// 地址：0x4154fb84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::skipRawData(int) */

uint __thiscall QDataStream::skipRawData(QDataStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;

  if (*(int **)(this + 4) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 4) + 0x30))();
    if (iVar1 != 0) {
      uVar6 = 0;
      while( true ) {
        if (param_1 < 1) {
          return uVar6;
        }
        iVar1 = param_1;
        if (0xfff < param_1) {
          iVar1 = 0x1000;
        }
        iVar2 = QIODevice::read(*(char **)(this + 4),(longlong)iVar1);
        if (iVar2 == -1) break;
        if (iVar2 == 0) {
          return uVar6;
        }
        uVar6 = uVar6 + iVar2;
        param_1 = param_1 - iVar1;
      }
      return 0xffffffff;
    }
    uVar8 = (**(code **)(**(int **)(this + 4) + 0x3c))();
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    uVar6 = (uint)uVar8;
    uVar8 = (**(code **)(**(int **)(this + 4) + 0x40))();
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    uVar3 = (uint)uVar8;
    iVar4 = iVar1 + (param_1 >> 0x1f) + (uint)CARRY4(uVar6,param_1);
    bVar7 = uVar3 < uVar6 + param_1;
    if ((int)((iVar2 - iVar4) - (uint)bVar7) < 0 !=
        (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)bVar7))) {
      param_1 = uVar3 - uVar6;
    }
    pcVar5 = *(code **)(**(int **)(this + 4) + 0x44);
    iVar1 = (*pcVar5)(*(int **)(this + 4),pcVar5,uVar6 + param_1,
                      iVar1 + (param_1 >> 0x1f) + (uint)CARRY4(uVar6,param_1));
    if (iVar1 != 0) {
      return param_1;
    }
  }
  return 0xffffffff;
}
