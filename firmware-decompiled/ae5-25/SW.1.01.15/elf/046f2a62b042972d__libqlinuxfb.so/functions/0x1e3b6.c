// 功能：将调用转交给 FUN_00020cca，不传入参数。
// 名称：faceId
// 地址：0x1e3b6
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::faceId() const */

void QFontEngineFT::faceId(void)

{
  FUN_00020cca();
  return;
}
