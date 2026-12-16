// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::PostVodPlaylistRequest::validate、LiveChannelRequest::validate、FUN_0022aa74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：validate
// 地址：0x206994
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PostVodPlaylistRequest::validate() const */

int __thiscall AlibabaCloud::OSS::PostVodPlaylistRequest::validate(PostVodPlaylistRequest *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar2 = LiveChannelRequest::validate((LiveChannelRequest *)this);
  if (iVar2 == 0) {
    cVar1 = FUN_0022aa74(this + 0x8c);
    if (cVar1 == '\x01') {
      bVar4 = *(uint *)(this + 0xb4) <= *(uint *)(this + 0xac);
      if (*(uint *)(this + 0xac) == *(uint *)(this + 0xb4)) {
        bVar4 = *(uint *)(this + 0xb0) <= *(uint *)(this + 0xa8);
      }
      if (!bVar4) {
        uVar3 = *(int *)(this + 0xac) + (uint)(0xfffeae7f < *(uint *)(this + 0xa8));
        bVar4 = *(uint *)(this + 0xb4) <= uVar3;
        if (uVar3 == *(uint *)(this + 0xb4)) {
          bVar4 = *(uint *)(this + 0xb0) <= *(uint *)(this + 0xa8) + 0x15180;
        }
        if (bVar4) {
          return 0;
        }
      }
      iVar2 = 0x18abf;
    }
    else {
      iVar2 = 0x18abd;
    }
  }
  return iVar2;
}
