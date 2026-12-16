// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::GetObjectRequest::validate、OssObjectRequest::validate、SBORROW4，根据条件分支处理，返回处理结果。
// 名称：validate
// 地址：0x1f3046
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::validate() const */

int __thiscall AlibabaCloud::OSS::GetObjectRequest::validate(GetObjectRequest *this)

{
  int iVar1;
  int iVar2;

  iVar1 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (this[0xa0] != (GetObjectRequest)0x0) {
    if ((*(int *)(this + 0x94) < 0) ||
       (iVar1 = *(int *)(this + 0x9c),
       (int)((iVar1 + 1) - (uint)(*(int *)(this + 0x98) != -1)) < 0 !=
       (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(*(int *)(this + 0x98) != -1))))) {
      return 0x18ab5;
    }
    if (-1 < *(int *)(this + 0x9c)) {
      iVar1 = *(int *)(this + 0x9c);
      iVar2 = *(int *)(this + 0x94);
      if ((int)((iVar1 - iVar2) - (uint)(*(uint *)(this + 0x98) < *(uint *)(this + 0x90))) < 0 !=
          (SBORROW4(iVar1,iVar2) !=
          SBORROW4(iVar1 - iVar2,(uint)(*(uint *)(this + 0x98) < *(uint *)(this + 0x90))))) {
        return 0x18ab5;
      }
    }
  }
  return 0;
}
