// 功能：计算 vector<aws_host_address> 扩容长度：比较 size 与新增 n 并检查 max_size，返回安全的新容量。
// 名称：_M_check_len
// 地址：0x3febb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >::_M_check_len(unsigned
   int, char const*) const */

uint __thiscall
std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>::_M_check_len
          (vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *this,uint param_1,
          char *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_20;
  vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>> *local_1c;
  uint local_18;
  uint local_14;

  local_20 = param_1;
  local_1c = this;
  iVar1 = max_size(this);
  iVar2 = size(local_1c);
  if ((uint)(iVar1 - iVar2) < local_20) {
    std::__throw_length_error(param_2);
  }
  iVar1 = size(local_1c);
  local_18 = size(local_1c);
  puVar3 = max<unsigned_int>(&local_18,&local_20);
  local_14 = *puVar3 + iVar1;
  uVar4 = size(local_1c);
  if ((local_14 < uVar4) || (uVar4 = max_size(local_1c), uVar4 < local_14)) {
    local_14 = max_size(local_1c);
  }
  return local_14;
}
