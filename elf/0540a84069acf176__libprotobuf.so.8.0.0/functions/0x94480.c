// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::GzipInputStream::Next、inflateEnd、inflateInit2_、Inflate、DoNextOutput，使用字符串 "1.2.11"，根据条件分支处理，读写参数对象字段。
// 名称：Next
// 地址：0x94480
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::Next(void const**, int*) */

undefined4 __thiscall
google::protobuf::io::GzipInputStream::Next(GzipInputStream *this,void **param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_r5;
  bool bVar4;
  bool bVar5;
  bool bVar6;

  uVar3 = *(uint *)(this + 0x44);
  bVar6 = 0xfffffffa < uVar3;
  bVar4 = uVar3 == 0xfffffffb;
  if (!bVar4) {
    bVar6 = uVar3 != 0;
  }
  bVar5 = uVar3 != 1;
  if (!bVar6 || (bVar4 || !bVar5)) {
    unaff_r5 = 1;
  }
  if (bVar6 && (!bVar4 && bVar5)) {
    unaff_r5 = 0;
  }
  if (bVar6 && (!bVar4 && bVar5)) {
    return 0;
  }
  if (*(int *)(this + 0x18) == 0) {
    return 0;
  }
  if (*(int *)(this + 0x18) == *(int *)(this + 0x4c)) {
    if (uVar3 == 1) {
      iVar1 = inflateEnd(this + 0xc);
      *(int *)(this + 0x44) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = 0x2f;
      if (*(int *)(this + 4) != 0) {
        if (*(int *)(this + 4) == 1) {
          uVar2 = 0x1f;
        }
        else {
          uVar2 = 0xf;
        }
      }
      iVar1 = inflateInit2_(this + 0xc,uVar2,"1.2.11",0x38);
      *(int *)(this + 0x44) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
    }
    uVar3 = Inflate(this,0);
    *(uint *)(this + 0x44) = uVar3;
    if (uVar3 == 1) {
      if (*(int *)(this + 0x18) == 0) {
        return 0;
      }
    }
    else if (1 < uVar3 && uVar3 != 0xfffffffb) {
      return 0;
    }
  }
  DoNextOutput(this,param_1,param_2);
  return unaff_r5;
}
