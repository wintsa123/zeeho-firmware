// 功能：实现 atEnd：处理相关业务逻辑；调用 QXmlStreamReader::atEnd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：atEnd
// 地址：0x415d14ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::atEnd() const */

uint __thiscall QXmlStreamReader::atEnd(QXmlStreamReader *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)this;
  uVar1 = (uint)*(byte *)(iVar3 + 0x78);
  iVar2 = *(int *)(iVar3 + 0x7c);
  if (uVar1 == 0) {
    uVar1 = (uint)(iVar2 == 1);
  }
  else {
    if (iVar2 == 1) {
      bVar4 = *(int *)(iVar3 + 0x80) == 4;
    }
    else {
      bVar4 = iVar2 == 3;
    }
    if (bVar4) {
      if (*(int **)(iVar3 + 0x68) == (int *)0x0) {
        return (uint)(*(int *)(*(int *)(iVar3 + 0x30) + 4) == 0);
      }
                    /* WARNING: Could not recover jumptable at 0x415d1508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(**(int **)(iVar3 + 0x68) + 0x48))();
      return uVar1;
    }
  }
  return uVar1;
}
