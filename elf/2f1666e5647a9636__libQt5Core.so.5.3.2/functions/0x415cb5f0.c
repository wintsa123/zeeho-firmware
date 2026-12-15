// 功能：QMimeType：判断是否为 Valid。
// 名称：isValid
// 地址：0x415cb5f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::isValid() const */

bool __thiscall QMimeType::isValid(QMimeType *this)

{
  return *(int *)(*(int *)(*(int *)this + 4) + 4) != 0;
}
