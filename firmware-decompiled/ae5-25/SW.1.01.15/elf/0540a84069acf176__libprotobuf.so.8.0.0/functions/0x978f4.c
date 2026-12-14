// 功能：实现 ByteCount：检查条件或比较数据并返回判断结果；调用 google::protobuf::io::LimitingInputStream::ByteCount，根据条件分支处理，返回处理结果。
// 名称：ByteCount
// 地址：0x978f4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::LimitingInputStream::ByteCount() const */

longlong __thiscall google::protobuf::io::LimitingInputStream::ByteCount(LimitingInputStream *this)

{
  longlong lVar1;

  if (*(int *)(this + 0xc) < 0) {
    lVar1 = (**(code **)(**(int **)(this + 4) + 0x14))();
    return lVar1 + *(longlong *)(this + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x0009790e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(**(int **)(this + 4) + 0x14))();
  return lVar1;
}
