// 功能：构造 BuiltStyledStreamWriter 对象。
// 名称：BuiltStyledStreamWriter
// 地址：0x17d97c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter(std::__cxx11::string const&,
   Json::CommentStyle::Enum, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, bool, unsigned int) */

BuiltStyledStreamWriter * __thiscall
Json::BuiltStyledStreamWriter::BuiltStyledStreamWriter
          (BuiltStyledStreamWriter *this,int *param_1,undefined4 param_3,int *param_4,int *param_5,
          int *param_6,byte param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;

  piVar2 = param_4;
  StreamWriter::StreamWriter((StreamWriter *)this);
  *(undefined4 *)(this + 0x2c) = 0x4a;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__BuiltStyledStreamWriter_00322964;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (BuiltStyledStreamWriter)0x0;
  *(BuiltStyledStreamWriter **)(this + 0x14) = this + 0x1c;
  *(BuiltStyledStreamWriter **)(this + 0x30) = this + 0x38;
  iVar1 = *param_1;
  FUN_0017cab8(this + 0x30,iVar1,param_1[1] + iVar1,iVar1,piVar2);
  *(undefined4 *)(this + 0x48) = param_3;
  *(BuiltStyledStreamWriter **)(this + 0x4c) = this + 0x54;
  FUN_0017cab8(this + 0x4c,*param_4,param_4[1] + *param_4);
  *(BuiltStyledStreamWriter **)(this + 100) = this + 0x6c;
  FUN_0017cab8(this + 100,*param_5,param_5[1] + *param_5);
  *(BuiltStyledStreamWriter **)(this + 0x7c) = this + 0x84;
  FUN_0017cab8(this + 0x7c,*param_6,param_6[1] + *param_6);
  *(undefined4 *)(this + 0x98) = param_8;
  this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xf8 | (param_7 & 1) << 2);
  return this;
}
