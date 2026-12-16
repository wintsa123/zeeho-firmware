// 功能：实现 _M_find_extension：查询、读取或获取所需数据；调用 std::filesystem::path::_M_find_extension、std::string::rfind，根据条件分支处理，返回处理结果。
// 名称：_M_find_extension
// 地址：0x41d363ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::_M_find_extension() const */

void std::filesystem::path::_M_find_extension(void)

{
  undefined4 *in_r0;
  int iVar1;
  string *in_r1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(in_r1 + 4);
  if ((((uint)piVar3 & 3) == 3) ||
     ((((((uint)piVar3 & 3) == 0 && ((int *)((uint)piVar3 & 0xfffffffc) != (int *)0x0)) &&
       (*(int *)((uint)piVar3 & 0xfffffffc) != 0)) &&
      (in_r1 = (string *)(piVar3 + *piVar3 * 3 + -1), (piVar3[*piVar3 * 3] & 3U) == 3)))) {
    uVar2 = *(uint *)(*(char **)in_r1 + -0xc);
    if (uVar2 != 0) {
      if (((uVar2 < 3) && (**(char **)in_r1 == '.')) ||
         (iVar1 = std::string::rfind(in_r1,'.',0xffffffff), iVar1 == 0)) {
        *in_r0 = in_r1;
        in_r0[1] = 0xffffffff;
        return;
      }
      *in_r0 = in_r1;
      in_r0[1] = iVar1;
      return;
    }
  }
  *in_r0 = 0;
  in_r0[1] = 0;
  return;
}
