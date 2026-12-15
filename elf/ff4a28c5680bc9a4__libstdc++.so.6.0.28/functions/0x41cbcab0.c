// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::string::string、std::__facet_shims::__money_put<char>，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cbcab0
// 地址：0x41cbcab0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4
FUN_41cbcab0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined4 param_6,undefined1 param_7,string *param_8)

{
  string asStack_3c [4];
  undefined4 local_38;
  code *local_24;

  local_24 = (code *)0x0;
  std::string::string(asStack_3c,param_8);
  local_38 = *(undefined4 *)(*(int *)param_8 + -0xc);
  local_24 = FUN_41cbda20 + 1;
  std::__facet_shims::__money_put<char>
            ((__facet_shims *)0x0,param_1,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,
             param_6,param_7,asStack_3c);
  if (local_24 != (code *)0x0) {
    (*local_24)(asStack_3c);
  }
  return param_1;
}
