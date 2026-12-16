// 功能：按当前过滤对象判断名称是否匹配：拼接字符串范围后调用通配符匹配。
// 名称：FUN_000a7220
// 地址：0xa7220
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7220(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  uVar1 = std::__cxx11::string::c_str();
  iVar2 = std::__cxx11::string::c_str();
  iVar3 = std::__cxx11::string::size();
  uVar1 = FUN_000a6ff8(uVar4,uVar1,iVar3 + iVar2,iVar3 + iVar2,param_2);
  return uVar1;
}
