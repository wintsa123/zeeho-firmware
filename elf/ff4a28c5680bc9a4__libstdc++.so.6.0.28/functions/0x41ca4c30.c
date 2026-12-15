// 功能：实现 __gcclibcxx_demangle_callback：处理相关业务逻辑；调用 FUN_41ca4820，根据条件分支处理，返回处理结果。
// 名称：__gcclibcxx_demangle_callback
// 地址：0x41ca4c30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 __gcclibcxx_demangle_callback(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 0xfffffffd;
  }
  iVar1 = FUN_41ca4820();
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
