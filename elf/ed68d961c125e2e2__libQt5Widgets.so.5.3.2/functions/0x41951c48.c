// 功能：实现 icon：处理相关业务逻辑；调用 QFileIconProvider::icon、FUN_41951976、QIcon::isNull、QFileInfo::isRoot、QFileInfo::isFile，操作全局量 LAB_41951c6a，根据条件分支处理，读写参数对象字段。
// 名称：icon
// 地址：0x41951c48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::icon(QFileInfo const&) const */

QFileIconProvider * __thiscall QFileIconProvider::icon(QFileIconProvider *this,QFileInfo *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QFileIconProvider *local_20;
  QFileInfo *pQStack_1c;

  iVar3 = *(int *)(param_1 + 4);
  local_20 = this;
  pQStack_1c = param_1;
  FUN_41951976(&local_20,iVar3);
  iVar1 = QIcon::isNull();
  if (iVar1 == 0) {
    *(QFileIconProvider **)this = local_20;
    local_20 = (QFileIconProvider *)0x0;
  }
  else {
    iVar1 = QFileInfo::isRoot();
    if (iVar1 == 0) {
      iVar1 = QFileInfo::isFile();
      if (iVar1 == 0) {
        iVar1 = QFileInfo::isDir();
        if (iVar1 == 0) {
          QIcon::QIcon((QIcon *)this);
          goto LAB_41951c6a;
        }
        iVar1 = QFileInfo::isSymLink();
        if (iVar1 == 0) {
          QFileInfo::absoluteFilePath();
          iVar1 = ::operator==((QString *)&pQStack_1c,(QString *)(iVar3 + 4));
          FUN_4186e0ca((QString *)&pQStack_1c);
          if (iVar1 == 0) {
            uVar2 = 0x26;
          }
          else {
            uVar2 = 0x38;
          }
        }
        else {
          uVar2 = 0x17;
        }
      }
      else {
        iVar1 = QFileInfo::isSymLink();
        if (iVar1 == 0) {
          uVar2 = 0x19;
        }
        else {
          uVar2 = 0x1a;
        }
      }
    }
    else {
      uVar2 = 0x11;
    }
    FUN_41951618(this,iVar3,uVar2);
  }
LAB_41951c6a:
  QIcon::~QIcon((QIcon *)&local_20);
  return this;
}
