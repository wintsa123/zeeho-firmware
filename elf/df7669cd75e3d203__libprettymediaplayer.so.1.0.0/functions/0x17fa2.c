// 功能：QFunnyMetaDataProvider：判断是否为 MetaDataAvailable。
// 名称：isMetaDataAvailable
// 地址：0x17fa2
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::isMetaDataAvailable() const */

bool __thiscall QFunnyMetaDataProvider::isMetaDataAvailable(QFunnyMetaDataProvider *this)

{
  return *(int *)(*(int *)(this + 0xc) + 4) != 0;
}
