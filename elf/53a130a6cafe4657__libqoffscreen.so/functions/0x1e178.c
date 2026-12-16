// 功能：实现 xHeight：处理相关业务逻辑；调用 QFontEngineFT::xHeight、FT_Get_Sfnt_Table、QFontEngine::xHeight、lockFace、__aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xHeight
// 地址：0x1e178
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::xHeight() const */

undefined4 __thiscall QFontEngineFT::xHeight(QFontEngineFT *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FT_Get_Sfnt_Table(**(undefined4 **)(this + 0x88),2);
  if ((iVar1 == 0) || (*(short *)(iVar1 + 0x58) == 0)) {
    uVar2 = QFontEngine::xHeight();
    return uVar2;
  }
  lockFace(this,0);
  uVar2 = __aeabi_idiv((uint)*(ushort *)(*(int *)(**(int **)(this + 0x88) + 0x58) + 0xe) *
                       (int)*(short *)(iVar1 + 0x58) * 0x40,
                       *(undefined2 *)(**(int **)(this + 0x88) + 0x44));
  unlockFace(this);
  return uVar2;
}
