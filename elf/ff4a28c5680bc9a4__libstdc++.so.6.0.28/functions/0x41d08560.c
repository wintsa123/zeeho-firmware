// 功能：实现 xsputn：处理相关业务逻辑；调用 std::streambuf::xsputn、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsputn
// 地址：0x41d08560
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::xsputn(char const*, int) */

int std::streambuf::xsputn(char *param_1,int param_2)

{
  int iVar1;
  int in_r2;
  size_t sVar2;
  int iVar3;
  size_t __n;

  if (in_r2 < 1) {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    sVar2 = *(int *)(param_1 + 0x18) - (int)*(void **)(param_1 + 0x14);
    if (sVar2 != 0) {
      __n = in_r2 - iVar3;
      if ((int)sVar2 <= in_r2 - iVar3) {
        __n = sVar2;
      }
      iVar3 = iVar3 + __n;
      memcpy(*(void **)(param_1 + 0x14),(void *)param_2,__n);
      *(size_t *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + __n;
      if (in_r2 <= iVar3) {
        return iVar3;
      }
      param_2 = param_2 + __n;
    }
    if (*(code **)(*(int *)param_1 + 0x34) == overflow) {
      return iVar3;
    }
    iVar1 = (**(code **)(*(int *)param_1 + 0x34))(param_1,*(undefined1 *)param_2);
    param_2 = param_2 + 1;
    if (iVar1 == -1) break;
    iVar3 = iVar3 + 1;
    if (in_r2 <= iVar3) {
      return iVar3;
    }
  }
  return iVar3;
}
