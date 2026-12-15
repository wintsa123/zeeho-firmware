// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::UploadPartRequest::validate、OssObjectRequest::validate、std::ios::bad、std::ios::fail、FUN_0022c5d4，根据条件分支处理，返回处理结果。
// 名称：validate
// 地址：0x212860
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::validate() const */

int __thiscall AlibabaCloud::OSS::UploadPartRequest::validate(UploadPartRequest *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [20];
  int local_14;
  uint local_10;
  uint uStack_c;

  local_14 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (local_14 == 0) {
    bVar1 = std::operator==((shared_ptr *)(this + 0xac),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_14 = 0x18a98;
    }
    else {
      std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 (this + 0xac));
      iVar2 = std::ios::bad();
      if (iVar2 == 0) {
        std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                   (this + 0xac));
        iVar2 = std::ios::fail();
        if (iVar2 == 0) {
          if ((*(int *)(this + 0x90) < 1) || (9999 < *(int *)(this + 0x90))) {
            local_14 = 0x18a9d;
          }
          else {
            if (this[0xc0] == (UploadPartRequest)0x0) {
              uVar3 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xac));
              FUN_0022c5d4(auStack_28,uVar3);
              uVar4 = FUN_0019306e(auStack_28);
            }
            else {
              uVar4 = *(undefined8 *)(this + 0xb8);
            }
            uStack_c = (uint)((ulonglong)uVar4 >> 0x20);
            local_10 = (uint)uVar4;
            bVar1 = uStack_c < 2;
            if (uStack_c == 1) {
              bVar1 = local_10 < 0x40000001;
            }
            if (bVar1) {
              local_14 = 0;
            }
            else {
              local_14 = 0x18a9c;
            }
          }
        }
        else {
          local_14 = 0x18a99;
        }
      }
      else {
        local_14 = 0x18a9a;
      }
    }
  }
  return local_14;
}
