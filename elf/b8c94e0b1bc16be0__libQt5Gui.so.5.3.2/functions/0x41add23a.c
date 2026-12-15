// 功能：构造 QPlatformOffscreenSurface 对象。
// 名称：QPlatformOffscreenSurface
// 地址：0x41add23a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformOffscreenSurface::QPlatformOffscreenSurface(QOffscreenSurface*) */

QPlatformOffscreenSurface * __thiscall
QPlatformOffscreenSurface::QPlatformOffscreenSurface
          (QPlatformOffscreenSurface *this,QOffscreenSurface *param_1)

{
  void *pvVar1;

  if (param_1 != (QOffscreenSurface *)0x0) {
    param_1 = param_1 + 8;
  }
  QPlatformSurface::QPlatformSurface((QPlatformSurface *)this,(QSurface *)param_1);
  *(undefined ***)this = &PTR__QPlatformOffscreenSurface_41bf0ea4;
  pvVar1 = operator_new(1);
  *(void **)(this + 8) = pvVar1;
  return this;
}
