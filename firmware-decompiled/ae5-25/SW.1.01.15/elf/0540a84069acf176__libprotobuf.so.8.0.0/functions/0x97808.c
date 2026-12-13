// 功能：功能未能确认；可见对 std::istream::read 的调用。
// 名称：Read
// 地址：0x97808
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::Read(void*, int) */

int google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::Read
              (void *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  std::istream::read(*(char **)((int)param_1 + 4),param_2);
  piVar2 = *(int **)((int)param_1 + 4);
  iVar1 = piVar2[1];
  if (iVar1 == 0) {
    uVar3 = *(uint *)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 0x14);
    iVar1 = 0;
    if ((uVar3 & 5) != 0) {
      if ((uVar3 & 2) == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
