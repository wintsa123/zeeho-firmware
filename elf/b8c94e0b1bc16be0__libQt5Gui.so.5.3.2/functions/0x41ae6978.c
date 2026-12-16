// 功能：实现 format：转换、编码或序列化数据；调用 QOffscreenSurface::format、QSurfaceFormat::QSurfaceFormat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：format
// 地址：0x41ae6978
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::format() const */

void QOffscreenSurface::format(void)

{
  QSurfaceFormat *in_r0;
  int in_r1;
  int iVar1;
  code *pcVar2;

  iVar1 = *(int *)(in_r1 + 4);
  if (*(int **)(iVar1 + 0x44) == (int *)0x0) {
    if (*(int **)(iVar1 + 0x48) == (int *)0x0) {
      QSurfaceFormat::QSurfaceFormat(in_r0,(QSurfaceFormat *)(iVar1 + 0x4c));
      return;
    }
    pcVar2 = *(code **)(**(int **)(iVar1 + 0x48) + 0x34);
  }
  else {
    pcVar2 = *(code **)(**(int **)(iVar1 + 0x44) + 8);
  }
  (*pcVar2)();
  return;
}
