// 功能：按日志主题编号查表：编号需小于 0x8000，按高位选择 32 个主题槽、按低 10 位索引该槽条目数组，越界或槽为空返回空指针，否则返回对应条目地址。
// 名称：FUN_00569a98
// 地址：0x569a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00569a98(uint param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 < 0x8000) {
    piVar2 = *(int **)(&DAT_00692a70 + (param_1 >> 10) * 4);
    if ((piVar2 == (int *)0x0) || ((uint)piVar2[1] <= (param_1 & 0x3ff))) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1 & 0x3ff) * 0xc + *piVar2;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
