// 功能：从 std::istream 读取数据：按请求长度调用 istream::read，用 gcount 得到实际字节数并写回 buffer，遇 eof/fail 设置流状态并返回错误。
// 名称：ReadImpl
// 地址：0x3ff696
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::ReadImpl(aws_byte_buf&) */

undefined4 __thiscall
Aws::Crt::Io::StdIOStreamInputStream::ReadImpl(StdIOStreamInputStream *this,aws_byte_buf *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char local_10;
  char cStack_f;

  pcVar3 = (char *)std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x48));
  std::istream::read(pcVar3,*(int *)(param_1 + 4) + *(int *)param_1);
  std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             (this + 0x48));
  iVar4 = std::istream::gcount();
  *(int *)param_1 = *(int *)param_1 + iVar4;
  if (iVar4 < 1) {
    if (iVar4 == 0) {
      std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                 (this + 0x48));
      iVar4 = std::ios::eof();
      if (iVar4 != 0) goto LAB_003ff712;
    }
    bVar1 = false;
  }
  else {
LAB_003ff712:
    bVar1 = true;
  }
  if (bVar1) {
    uVar5 = 1;
  }
  else {
    uVar2 = (**(code **)(*(int *)this + 0x10))(this);
    cStack_f = (char)((ushort)uVar2 >> 8);
    if ((cStack_f == '\0') || (local_10 = (char)uVar2, local_10 == '\x01')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  return uVar5;
}
