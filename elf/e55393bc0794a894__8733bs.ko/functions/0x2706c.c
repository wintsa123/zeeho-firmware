// 功能：判断是否为 same_ess。
// 名称：is_same_ess
// 地址：0x2706c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool is_same_ess(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
    iVar1 = _rtw_memcmp(param_1 + 0x10,param_2 + 0x10,*(int *)(param_1 + 0xc),
                        *(int *)(param_2 + 0xc),param_4);
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
