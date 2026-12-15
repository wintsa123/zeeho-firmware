// 功能：实现 good：处理相关业务逻辑；调用 Json::OurReader::good，返回处理结果。
// 名称：good
// 地址：0x172f90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::good() const */

bool __thiscall Json::OurReader::good(OurReader *this)

{
  return (*(int *)(this + 0x38) - *(int *)(this + 0x30) >> 3) * -0x33333333 +
         (*(int *)(this + 0x40) - *(int *)(this + 0x44) >> 3) * -0x33333333 +
         ((*(int *)(this + 0x4c) - *(int *)(this + 0x3c) >> 2) + -1) * 0xc == 0;
}
