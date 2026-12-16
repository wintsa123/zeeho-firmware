// 功能：实现 Read：查询、读取或获取所需数据；调用 google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::Read、std::istream::read，根据条件分支处理，读写参数对象字段，返回处理结果。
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
