// 功能：实现 unlockFace：执行同步、等待或加解锁操作；调用 QFontEngineFT::unlockFace，操作全局量 LAB_00018970，返回处理结果。
// 名称：unlockFace
// 地址：0x1bda0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::unlockFace() const */

void __thiscall QFontEngineFT::unlockFace(QFontEngineFT *this)

{
  (*(code *)&LAB_00018970)(*(int *)(this + 0x88) + 0x828);
  return;
}
