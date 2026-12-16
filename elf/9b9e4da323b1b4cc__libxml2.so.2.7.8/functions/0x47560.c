// 功能：实现 xmlListSearch：查询、读取或获取所需数据；调用 FUN_0004740e，根据条件分支处理，返回处理结果。
// 名称：xmlListSearch
// 地址：0x47560
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlListSearch(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar2 = FUN_0004740e(), iVar2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 8);
  }
  return uVar1;
}
