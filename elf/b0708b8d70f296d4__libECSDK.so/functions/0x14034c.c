// 功能：析构 OTAFile 对象。
// 名称：~OTAFile
// 地址：0x14034c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::OTAFile::~OTAFile() */

OTAFile * __thiscall CarbitECSDK::OTAManager::OTAFile::~OTAFile(OTAFile *this)

{
  if (*(OTAFile **)(this + 0x54) != this + 0x5c) {
    operator_delete(*(OTAFile **)(this + 0x54));
  }
  if (*(OTAFile **)(this + 0x3c) != this + 0x44) {
    operator_delete(*(OTAFile **)(this + 0x3c));
  }
  if (*(OTAFile **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(OTAFile **)(this + 0x24));
  }
  if (*(OTAFile **)(this + 4) != this + 0xc) {
    operator_delete(*(OTAFile **)(this + 4));
  }
  return this;
}
