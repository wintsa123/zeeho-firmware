// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::UploadPartCopyRequest::validate、OssObjectRequest::validate、FUN_0022a95c、FUN_0022a994，操作全局量 LAB_00211e30，根据条件分支处理，读写参数对象字段。
// 名称：validate
// 地址：0x211d84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::validate() const */

int __thiscall AlibabaCloud::OSS::UploadPartCopyRequest::validate(UploadPartCopyRequest *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (iVar2 != 0) {
    return iVar2;
  }
  cVar1 = FUN_0022a95c(this + 0xa8);
  if (cVar1 != '\x01') {
    return 0x18a89;
  }
  cVar1 = FUN_0022a994(this + 0xc0);
  if (cVar1 != '\x01') {
    return 0x18a8a;
  }
  if (this[0xf0] == (UploadPartCopyRequest)0x0) {
LAB_00211e30:
    if ((*(int *)(this + 0xd8) == 0) || (9999 < *(uint *)(this + 0xd8))) {
      iVar2 = 0x18a9d;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    bVar5 = *(uint *)(this + 0xe4) <= *(uint *)(this + 0xec);
    if (*(uint *)(this + 0xec) == *(uint *)(this + 0xe4)) {
      bVar5 = *(uint *)(this + 0xe0) <= *(uint *)(this + 0xe8);
    }
    if (bVar5) {
      uVar3 = *(uint *)(this + 0xe8) - *(uint *)(this + 0xe0);
      uVar4 = ((*(int *)(this + 0xec) - *(int *)(this + 0xe4)) -
              (uint)(*(uint *)(this + 0xe8) < *(uint *)(this + 0xe0))) + (uint)(0xfffffffe < uVar3);
      bVar5 = uVar4 < 2;
      if (uVar4 == 1) {
        bVar5 = uVar3 + 1 < 0x40000001;
      }
      if (bVar5) goto LAB_00211e30;
    }
    iVar2 = 0x18a9c;
  }
  return iVar2;
}
