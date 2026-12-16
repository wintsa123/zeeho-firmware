// 功能：实现 phydm_rxsc_2_bw：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_rxsc_2_bw
// 地址：0xe8894
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_rxsc_2_bw(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_2 == 0) {
    return **(undefined1 **)(param_1 + 200);
  }
  if ((param_2 - 1U & 0xff) < 8) {
    return 0;
  }
  if ((param_2 - 9U & 0xff) < 4) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
