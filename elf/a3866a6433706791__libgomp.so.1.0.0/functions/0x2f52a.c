// 功能：实现 acc_is_present_array_h_：检查条件或比较数据并返回判断结果；调用 acc_is_present，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：acc_is_present_array_h_
// 地址：0x2f52a
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_is_present_array_h_(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[2];
  for (iVar2 = 0; iVar2 < *(char *)(param_1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = ((param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7] |
             (int)(param_1[iVar2 * 3 + 8] - param_1[iVar2 * 3 + 7]) >> 0x1f) + 1U) * iVar1;
  }
  iVar1 = acc_is_present(*param_1,iVar1);
  return iVar1 == 1;
}
