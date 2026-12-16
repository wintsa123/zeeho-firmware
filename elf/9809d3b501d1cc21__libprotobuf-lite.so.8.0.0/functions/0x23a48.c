// 功能：实现 WriteBuffer：设置、写入或发送数据；调用 google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer、FreeBuffer、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WriteBuffer
// 地址：0x23a48
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer() */

int __thiscall
google::protobuf::io::CopyingOutputStreamAdaptor::WriteBuffer(CopyingOutputStreamAdaptor *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if (this[9] == (CopyingOutputStreamAdaptor)0x0) {
    iVar3 = 1;
    if (*(int *)(this + 0x20) != 0) {
      iVar3 = (**(code **)(**(int **)(this + 4) + 8))
                        (*(int **)(this + 4),*(undefined4 *)(this + 0x18));
      if (iVar3 == 0) {
        this[9] = (CopyingOutputStreamAdaptor)0x1;
        FreeBuffer(this);
        return 0;
      }
      uVar1 = *(uint *)(this + 0x20);
      uVar2 = *(uint *)(this + 0x10);
      *(undefined4 *)(this + 0x20) = 0;
      *(uint *)(this + 0x10) = uVar2 + uVar1;
      *(uint *)(this + 0x14) =
           *(int *)(this + 0x14) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
    }
  }
  return iVar3;
}
