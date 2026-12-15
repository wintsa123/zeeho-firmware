// 功能：构造 ParseInfoTree 对象。
// 名称：ParseInfoTree
// 地址：0x8a320
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseInfoTree::ParseInfoTree() */

void __thiscall google::protobuf::TextFormat::ParseInfoTree::ParseInfoTree(ParseInfoTree *this)

{
  *(ParseInfoTree **)(this + 0xc) = this + 4;
  *(ParseInfoTree **)(this + 0x10) = this + 4;
  *(ParseInfoTree **)(this + 0x24) = this + 0x1c;
  *(ParseInfoTree **)(this + 0x28) = this + 0x1c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}
