// 功能：实现 Init：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::io::GzipOutputStream::Init、operator_new、deflateInit2_，使用字符串 "1.2.11"，根据条件分支处理，读写参数对象字段。
// 名称：Init
// 地址：0x94538
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::Init(google::protobuf::io::ZeroCopyOutputStream*,
   google::protobuf::io::GzipOutputStream::Options const&) */

void __thiscall
google::protobuf::io::GzipOutputStream::Init
          (GzipOutputStream *this,ZeroCopyOutputStream *param_1,Options *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;

  uVar1 = *(uint *)(param_2 + 4);
  *(ZeroCopyOutputStream **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(uint *)(this + 0x50) = uVar1;
  pvVar2 = operator_new(uVar1);
  iVar4 = *(int *)param_2;
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  bVar5 = iVar4 != 2;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  if (bVar5) {
    iVar4 = 0x1f;
  }
  *(undefined4 *)(this + 0x24) = 0;
  if (!bVar5) {
    iVar4 = 0xf;
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(void **)(this + 0x4c) = pvVar2;
  uVar3 = deflateInit2_(this + 0x10,*(undefined4 *)(param_2 + 8),8,iVar4,8,uVar3,"1.2.11",0x38);
  *(undefined4 *)(this + 0x48) = uVar3;
  return;
}
