// 功能：实现 nl_addr_build：处理相关业务逻辑；调用 nl_addr_alloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：nl_addr_build
// 地址：0x16828
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int * nl_addr_build(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int extraout_r3;
  int iVar2;

  piVar1 = (int *)nl_addr_alloc(param_3);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    iVar2 = extraout_r3;
    if (param_1 != 0x1c) {
      iVar2 = param_3 << 3;
    }
    piVar1[2] = param_3;
    if (param_1 == 0x1c) {
      iVar2 = 0x14;
    }
    piVar1[3] = iVar2;
    if (param_3 != 0) {
      memcpy(piVar1 + 5,param_2,param_3);
      return piVar1;
    }
  }
  return piVar1;
}
