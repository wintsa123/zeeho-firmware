// 功能：实现 currentValue：处理相关业务逻辑；调用 Json::OurReader::currentValue，根据条件分支处理，返回处理结果。
// 名称：currentValue
// 地址：0x172b48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::currentValue() */

undefined4 __thiscall Json::OurReader::currentValue(OurReader *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x18);
  if (iVar1 == *(int *)(this + 0x1c)) {
    iVar1 = *(int *)(*(int *)(this + 0x24) + -4) + 0x200;
  }
  return *(undefined4 *)(iVar1 + -4);
}
