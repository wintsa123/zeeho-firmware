// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ea88、unlink、setsockopt、bind，根据条件分支处理，返回处理结果。
// 名称：FUN_0001eb98
// 地址：0x1eb98
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001eb98(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  socklen_t local_80 [2];
  sockaddr asStack_78 [7];

  iVar1 = FUN_0001ea88(param_2,param_3,asStack_78,local_80);
  if (-1 < iVar1) {
    unlink(asStack_78[0].sa_data);
    local_80[1] = 1;
    setsockopt(param_1,1,2,local_80 + 1,4);
    iVar1 = bind(param_1,asStack_78,local_80[0]);
    if (-1 < iVar1) {
      return param_1;
    }
  }
  return -1;
}
