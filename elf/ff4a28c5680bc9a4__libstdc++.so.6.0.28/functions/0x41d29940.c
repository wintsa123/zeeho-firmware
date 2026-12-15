// 功能：实现 _M_find_pool：查询、读取或获取所需数据；调用 std::pmr::unsynchronized_pool_resource::_M_find_pool，使用字符串 "\b"，根据条件分支处理，包含循环遍历。
// 名称：_M_find_pool
// 地址：0x41d29940
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::_M_find_pool(unsigned int) */

int __thiscall
std::pmr::unsynchronized_pool_resource::_M_find_pool
          (unsynchronized_pool_resource *this,uint param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(this + 0x20) == 0) {
    return 0;
  }
  pcVar3 = "\b";
  iVar4 = (*(int *)(this + 0x1c) << 2) >> 2;
  do {
    iVar5 = iVar4 - (iVar4 >> 1);
    iVar2 = iVar4 >> 1;
    while( true ) {
      iVar1 = iVar2;
      if (iVar4 < 1) {
        if (*(int *)(this + 0x1c) == (int)(pcVar3 + -0x41d41b38) >> 2 || pcVar3 == "E") {
          iVar4 = 0;
        }
        else {
          iVar4 = ((int)(pcVar3 + -0x41d41b38) >> 2) * 0x14 + *(int *)(this + 0x20);
        }
        return iVar4;
      }
      iVar4 = iVar5 + -1;
      if (*(uint *)(pcVar3 + iVar1 * 4) < param_1) break;
      iVar5 = iVar1 - (iVar1 >> 1);
      iVar2 = iVar1 >> 1;
      iVar4 = iVar1;
    }
    pcVar3 = pcVar3 + iVar1 * 4 + 4;
  } while( true );
}
