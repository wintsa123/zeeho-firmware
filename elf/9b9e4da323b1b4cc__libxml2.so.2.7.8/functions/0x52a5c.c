// 功能：实现 htmlIsAutoClosed：检查条件或比较数据并返回判断结果；调用 htmlAutoCloseTag，操作全局量 LAB_00052a64，根据条件分支处理，包含循环遍历。
// 名称：htmlIsAutoClosed
// 地址：0x52a5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlIsAutoClosed(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
LAB_00052a64:
    uVar1 = 1;
  }
  else {
    for (iVar3 = *(int *)(param_2 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      iVar2 = htmlAutoCloseTag(param_1,*(undefined4 *)(param_2 + 8),iVar3);
      if (iVar2 != 0) goto LAB_00052a64;
    }
    uVar1 = 0;
  }
  return uVar1;
}
