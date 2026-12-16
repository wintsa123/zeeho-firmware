// 功能：构造 QGuiApplicationPrivate 对象。
// 名称：QGuiApplicationPrivate
// 地址：0x41adef82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::QGuiApplicationPrivate(int&, char**, int) */

QGuiApplicationPrivate * __thiscall
QGuiApplicationPrivate::QGuiApplicationPrivate
          (QGuiApplicationPrivate *this,int *param_1,char **param_2,int param_3)

{
  QCoreApplicationPrivate::QCoreApplicationPrivate
            ((QCoreApplicationPrivate *)this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR__QGuiApplicationPrivate_41bf10b0;
  *(undefined4 **)(this + 0x60) = &QListData::shared_null;
  *(undefined4 **)(this + 100) = &QListData::shared_null;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 **)(this + 0x70) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 **)(this + 0x7c) = &QHashData::shared_null;
  *(undefined4 *)(this + 0x80) = 0xc4;
  *(undefined4 **)(this + 0x84) = &QHashData::shared_null;
  *(undefined2 *)(this + 0x78) = 0;
  self = this;
  *(undefined4 *)(this + 0x50) = 1;
  return this;
}
