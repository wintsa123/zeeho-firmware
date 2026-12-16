// 功能：实现 makeLower：处理相关业务逻辑；调用 android::String16::makeLower、FUN_0001c9ee、SharedBuffer::edit、tolower，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：makeLower
// 地址：0x1ce48
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::makeLower() */

undefined4 __thiscall android::String16::makeLower(String16 *this)

{
  int iVar1;
  SharedBuffer *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint __c;

  iVar3 = *(int *)this;
  iVar4 = 0;
  iVar5 = 0;
  iVar1 = FUN_0001c9ee(iVar3);
  do {
    if (iVar4 == iVar1) {
      return 0;
    }
    __c = (uint)*(ushort *)(iVar3 + iVar4 * 2);
    if (__c - 0x41 < 0x1a) {
      if (iVar5 == 0) {
        this_00 = *(SharedBuffer **)this;
        if (this_00 != (SharedBuffer *)0x0) {
          this_00 = this_00 + -0x10;
        }
        iVar3 = SharedBuffer::edit(this_00);
        if (iVar3 == 0) {
          return 0xfffffff4;
        }
        iVar3 = iVar3 + 0x10;
        *(int *)this = iVar3;
        iVar5 = iVar3;
      }
      iVar2 = tolower(__c);
      *(short *)(iVar5 + iVar4 * 2) = (short)iVar2;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
