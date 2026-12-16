// 功能：实现 unlockFace：执行同步、等待或加解锁操作；调用 QFontEngineFT::unlockFace，操作全局量 LAB_000198ec，返回处理结果。
// 名称：unlockFace
// 地址：0x1eb20
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::unlockFace() const */

void __thiscall QFontEngineFT::unlockFace(QFontEngineFT *this)

{
  (*(code *)&LAB_000198ec)(*(int *)(this + 0x88) + 0x828);
  return;
}
