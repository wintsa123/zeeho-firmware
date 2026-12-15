// 功能：实现 Inflate：处理相关业务逻辑；调用 google::protobuf::io::GzipInputStream::Inflate、inflateInit2_、inflate，使用字符串 "1.2.11"，根据条件分支处理，读写参数对象字段。
// 名称：Inflate
// 地址：0x943e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::Inflate(int) */

int __thiscall google::protobuf::io::GzipInputStream::Inflate(GzipInputStream *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  if (((*(int *)(this + 0x44) != 0) || (*(int *)(this + 0x1c) != 0)) && (*(int *)(this + 0x10) == 0)
     ) {
    iVar3 = *(int *)(this + 0xc);
    iVar1 = (**(code **)(**(int **)(this + 8) + 8))(*(int **)(this + 8),&local_18,&uStack_14);
    if (iVar1 == 0) {
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
      return 1;
    }
    *(undefined4 *)(this + 0xc) = local_18;
    *(undefined4 *)(this + 0x10) = uStack_14;
    if (iVar3 == 0) {
      if (*(int *)(this + 4) == 0) {
        uVar2 = 0x2f;
      }
      else if (*(int *)(this + 4) == 1) {
        uVar2 = 0x1f;
      }
      else {
        uVar2 = 0xf;
      }
      iVar1 = inflateInit2_(this + 0xc,uVar2,"1.2.11",0x38);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x50);
  iVar1 = inflate(this + 0xc,param_1);
  return iVar1;
}
