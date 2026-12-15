// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::PutLiveChannelRequest::validate、LiveChannelRequest::validate、std::__cxx11::string::empty、std::__cxx11::string::size、FUN_0022aa74，使用字符串 "HLS"，根据条件分支处理，读写参数对象字段。
// 名称：validate
// 地址：0x207204
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::validate() const */

int __thiscall AlibabaCloud::OSS::PutLiveChannelRequest::validate(PutLiveChannelRequest *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;

  iVar3 = LiveChannelRequest::validate((LiveChannelRequest *)this);
  if (iVar3 == 0) {
    cVar1 = std::__cxx11::string::empty();
    if ((cVar1 == '\x01') || (uVar4 = std::__cxx11::string::size(), uVar4 < 0x81)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      iVar3 = 0x18ab9;
    }
    else if ((*(int *)(this + 0x11c) == 0) || (*(int *)(this + 0x11c) == 1)) {
      bVar2 = std::operator!=((string *)(this + 0x8c),"HLS");
      if (bVar2) {
        iVar3 = 0x18aba;
      }
      else if ((*(int *)(this + 0x124) == 0 && *(int *)(this + 0x120) == 0) ||
              (*(int *)(this + 0x124) != 0 || 100 < *(uint *)(this + 0x120))) {
        iVar3 = 0x18abb;
      }
      else if ((*(int *)(this + 300) == 0 && *(int *)(this + 0x128) == 0) ||
              (*(int *)(this + 300) != 0 || 100 < *(uint *)(this + 0x128))) {
        iVar3 = 0x18abc;
      }
      else {
        cVar1 = FUN_0022aa74(this + 0xbc);
        if (cVar1 == '\x01') {
          if (this[0x138] != (PutLiveChannelRequest)0x0) {
            iVar3 = std::__cxx11::string::empty();
            if ((((iVar3 == 0) && (iVar3 = std::__cxx11::string::empty(), iVar3 == 0)) &&
                (iVar3 = std::__cxx11::string::empty(), iVar3 == 0)) &&
               (((cVar1 = FUN_0022a95c(this + 0x44), cVar1 == '\x01' &&
                 (*(int *)(this + 0x134) != 0 || *(int *)(this + 0x130) != 0)) &&
                (*(int *)(this + 0x134) == 0 && *(uint *)(this + 0x130) < 0x65)))) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              return 0x18abe;
            }
          }
          iVar3 = 0;
        }
        else {
          iVar3 = 0x18abd;
        }
      }
    }
    else {
      iVar3 = 0x18ab6;
    }
  }
  return iVar3;
}
