// 功能：实现 _bytesUsed：处理相关业务逻辑；调用 ClientRecordRt::_bytesUsed、AudioGetSysTimeMs、__aeabi_ldivmod、asGetBitDepth、CARRY4，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：_bytesUsed
// 地址：0x23250
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::_bytesUsed() */

uint __thiscall ClientRecordRt::_bytesUsed(ClientRecordRt *this)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  longlong lVar7;

  if (*(int *)(this + 0xd8) == 3) {
    if ((*(int *)(this + 0x5c) == 0) ||
       (iVar3 = *(int *)(this + 0xe8), *(int *)(this + 0xe8) = iVar3 + 1, iVar3 < 5)) {
      if (*(int *)(this + 0x84) == 0) {
        *(undefined4 *)(this + 0x84) = 1;
        uVar5 = AudioGetSysTimeMs();
        *(undefined8 *)(this + 0x88) = 0;
        *(undefined4 *)(this + 0x98) = uVar5;
      }
      iVar3 = AudioGetSysTimeMs();
      *(int *)(this + 0x9c) = iVar3;
      uVar4 = iVar3 - *(int *)(this + 0x98);
      *(uint *)(this + 0xa0) = uVar4;
      *(int *)(this + 0xa4) = (int)uVar4 >> 0x1f;
      if ((int)(uint)(uVar4 < 8) <= (int)uVar4 >> 0x1f) {
        lVar7 = __aeabi_ldivmod((int)((longlong)(int)uVar4 * (longlong)*(int *)(this + 8)),
                                (int)((ulonglong)
                                      ((longlong)(int)uVar4 * (longlong)*(int *)(this + 8)) >> 0x20)
                                ,1000,0);
        lVar2 = *(longlong *)(this + 0x88);
        uVar4 = asGetBitDepth(*(uint *)(this + 0xc));
        lVar1 = (ulonglong)uVar4 * (lVar7 - lVar2 & 0xffffffffU);
        uVar6 = (uint)lVar1;
        iVar3 = uVar4 * (int)((ulonglong)(lVar7 - lVar2) >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
        uVar4 = iVar3 >> 0x1f & 7;
        return uVar4 + uVar6 >> 3 | (iVar3 + (uint)CARRY4(uVar4,uVar6)) * 0x20000000;
      }
    }
    else if (*(AudioRingBuffer **)(this + 0x74) != (AudioRingBuffer *)0x0) {
      uVar4 = AudioRingBuffer::getUsedSize(*(AudioRingBuffer **)(this + 0x74));
      return uVar4;
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecordRt.cpp","_bytesUsed",0x281,
               "state is not ACTIVE\n");
  }
  return 0;
}
